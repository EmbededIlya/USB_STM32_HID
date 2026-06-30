#ifndef OLED_H
#define OLED_H

#include "stm32f4xx_hal.h"
#include <string.h>
// Константы дисплея
#define SSD1315_WIDTH           128
#define SSD1315_HEIGHT          64
#define SSD1315_I2C_ADDR        0x78 // Адрес может быть 0x7A, если пин SA0 подтянут к VCC

// Публичные функции
uint8_t SSD1315_Init(I2C_HandleTypeDef *hi2c);
void    SSD1315_Fill(uint8_t color);
void    SSD1315_UpdateScreen(void);
void    SSD1315_DrawPixel(uint8_t x, uint8_t y, uint8_t color);
void    SSD1315_DrawChar(uint8_t x, uint8_t y, char c, uint8_t color);
void    SSD1315_DrawString(uint8_t x, uint8_t y, char *str, uint8_t color);

void SSD1315_DrawChar(uint8_t x, uint8_t y, char c, uint8_t color);

void SSD1315_DrawString(uint8_t x, uint8_t y, char *str, uint8_t color);

#endif
