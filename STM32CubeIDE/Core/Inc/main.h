/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define SPI2__ PSRAM__
#define SAI1__ Codec_0__
#define USART1__ TO_GUI__
#define SAI2__ Codec_1__
#define ADDR_DMABUF_NONCACHABLE__ 0x24000000
#define I2C1__ Codec_EEPROM__
#define I2S3__ HPcodec__
#define SPI6__ Codec_optional__
#define SPI1_AUDIO__ TO_GUI__
#define QUADSPI__ FLASH_PSRAM__
#define ADDR_SDRAM__ 0xC0000000
#define ADDR_D3_NONCACHABLE__ 0x38000000
#define USER_CODEC_GPIO1_Pin GPIO_PIN_13
#define USER_CODEC_GPIO1_GPIO_Port GPIOC
#define USER_CODEC_GPIO2_Pin GPIO_PIN_14
#define USER_CODEC_GPIO2_GPIO_Port GPIOC
#define USER_DBG2_Pin GPIO_PIN_11
#define USER_DBG2_GPIO_Port GPIOA
#define USER_DBG1_Pin GPIO_PIN_12
#define USER_DBG1_GPIO_Port GPIOA

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
