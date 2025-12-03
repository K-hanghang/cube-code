/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * File Name          : freertos.c
  * Description        : Code for freertos applications
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2024 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include <stdio.h>
#include "bsp_led.h"
#include "bsp_key_irq.h"
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN Variables */

/* USER CODE END Variables */
/* Definitions for defaultTask */
osThreadId_t defaultTaskHandle;
const osThreadAttr_t defaultTask_attributes = {
  .name = "defaultTask",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN FunctionPrototypes */

/* USER CODE END FunctionPrototypes */

void StartDefaultTask(void *argument);

void MX_FREERTOS_Init(void); /* (MISRA C 2004 rule 8.1) */

/**
  * @brief  FreeRTOS initialization
  * @param  None
  * @retval None
  */
void MX_FREERTOS_Init(void) {
  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* USER CODE BEGIN RTOS_MUTEX */
  /* add mutexes, ... */
  /* USER CODE END RTOS_MUTEX */

  /* USER CODE BEGIN RTOS_SEMAPHORES */
  /* add semaphores, ... */
  /* USER CODE END RTOS_SEMAPHORES */

  /* USER CODE BEGIN RTOS_TIMERS */
  /* start timers, add new ones, ... */
  /* USER CODE END RTOS_TIMERS */

  /* USER CODE BEGIN RTOS_QUEUES */
  /* add queues, ... */
  /* USER CODE END RTOS_QUEUES */

  /* Create the thread(s) */
  /* creation of defaultTask */
  defaultTaskHandle = osThreadNew(StartDefaultTask, NULL, &defaultTask_attributes);

  /* USER CODE BEGIN RTOS_THREADS */
  /* add threads, ... */
  key_TaskHandle = osThreadNew(key_task_func, NULL, &key_Task_attributes);
  led_TaskHandle = osThreadNew(led_task_func, NULL, &led_Task_attributes);
  /* USER CODE END RTOS_THREADS */

  /* USER CODE BEGIN RTOS_EVENTS */
  /* add events, ... */
  /* USER CODE END RTOS_EVENTS */

}

/* USER CODE BEGIN Header_StartDefaultTask */
/**
  * @brief  Function implementing the defaultTask thread.
  * @param  argument: Not used
  * @retval None
  */
/* USER CODE END Header_StartDefaultTask */
void StartDefaultTask(void *argument)
{
  /* USER CODE BEGIN 5 */
    /*********************APP Task**********************************************/    
    /**     Variables (in stack)            */
    //led_operation_t    led_ops_event =   LED_INITED_VALUE;
    /**     Variables (in stack)            */
    /* Infinite loop */   
    
    osDelay(500);
    
    
#if 0 // Unity Test #1 error fetch
    key_press_event_t key_press_event = 
    {
        .edge_type    = RASING,
        .trigger_tick = HAL_GetTick()
    };
    
    if ( NULL == inter_key_queue )
    {
        printf( "inter_key_queue not created"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }        
    if ( pdTRUE == xQueueSendToFront(   inter_key_queue,
                                        &key_press_event,
                                       0))
    {
        printf( "key_press_event send Raising_event successfully"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }
#endif // End of Test #1 
   
#if 0 // Unity Test #2 filting fetch and short press
    key_press_event_t key_press_event_1 = 
    {
        .edge_type    = FAILING,
        .trigger_tick = HAL_GetTick()
    };
    
    if ( NULL == inter_key_queue )
    {
        printf( "inter_key_queue not created"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }        
    if ( pdTRUE == xQueueSendToFront(    inter_key_queue,
                                      &key_press_event_1,
                                                      0))
    {
        printf( "key_press_event send Raising_event successfully"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }
    
    HAL_Delay(20);
    
    key_press_event_t key_press_event_2 = 
    {
        .edge_type    = RASING,
        .trigger_tick = HAL_GetTick()
    };
    
    if ( NULL == inter_key_queue )
    {
        printf( "inter_key_queue not created"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }        
    if ( pdTRUE == xQueueSendToFront(    inter_key_queue,
                                      &key_press_event_2,
                                                       0))
    {
        printf( "key_press_event send Raising_event successfully"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }
    
    
    
    
#endif // End of Test #2   

#if 0 // Unity Test #3 long press
    key_press_event_t key_press_event_1 = 
    {
        .edge_type    = FAILING,
        .trigger_tick = HAL_GetTick()
    };
    
    if ( NULL == inter_key_queue )
    {
        printf( "inter_key_queue not created"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }        
    if ( pdTRUE == xQueueSendToFront(    inter_key_queue,
                                      &key_press_event_1,
                                                      0))
    {
        printf( "key_press_event send Raising_event successfully"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }
    
    HAL_Delay(600);
    
    key_press_event_t key_press_event_2 = 
    {
        .edge_type    = RASING,
        .trigger_tick = HAL_GetTick()
    };
    
    if ( NULL == inter_key_queue )
    {
        printf( "inter_key_queue not created"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }        
    if ( pdTRUE == xQueueSendToFront(    inter_key_queue,
                                      &key_press_event_2,
                                                       0))
    {
        printf( "key_press_event send Raising_event successfully"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }
    
    
    
    
#endif // End of Test #3        

#if 0 // Unity Test #4 Blink_1_times
    led_operation_t led_value          =       LED_BLINK_1_TIMES;
    
    if ( NULL == led_queue )
    {
        printf( "led_queue not created"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }
    if ( pdTRUE == xQueueSendToFront(          led_queue,
                                          &( led_value ),
                                        ( TickType_t )0))
    {
        printf( "led_queue send led_value successfully"
                " at [%d] tick \r\n", 
                               HAL_GetTick());
    }
#endif // End of Test #3  
    
    
    key_press_status_t key_result = KEY_SHORT_PRESSED;
    for(;;)
    {
        printf("APP task is living\r\n");
        
        if ( pdTRUE == xQueueReceive(        key_queue,
                                           &key_result,
                                                    0) )
        {
            printf( "key_result receive successfully"
                    " at [%d] tick \r\n", 
                                    HAL_GetTick());
            
            //Send the message to the led
            if( KEY_SHORT_PRESSED == key_result)
            {
                led_operation_t led_value          =       LED_BLINK_1_TIMES;

                if ( NULL == led_queue )
                {
                    printf( "led_queue not created"
                            " at [%d] tick \r\n", 
                                          HAL_GetTick());
                }
                if ( pdTRUE == xQueueSendToFront(          led_queue,
                                                      &( led_value ),
                                                    ( TickType_t )0))
                {
                    printf( "led_queue send led_value successfully"
                            " at [%d] tick \r\n", 
                                          HAL_GetTick());
                }
            }
            if( KEY_LONG_PRESSED == key_result)
            {
                led_operation_t led_value          =       LED_BLINK_10_TIMES;

                if ( NULL == led_queue )
                {
                    printf( "led_queue not created"
                            " at [%d] tick \r\n", 
                                          HAL_GetTick());
                }
                if ( pdTRUE == xQueueSendToFront(          led_queue,
                                                      &( led_value ),
                                                    ( TickType_t )0))
                {
                    printf( "led_queue send led_value successfully"
                            " at [%d] tick \r\n", 
                                          HAL_GetTick());
                }
            }
        }
				
        osDelay(100);
    }
    /*********************APP Task**********************************************/    
  /* USER CODE END 5 */
}

/* Private application code --------------------------------------------------*/
/* USER CODE BEGIN Application */

/* USER CODE END Application */

