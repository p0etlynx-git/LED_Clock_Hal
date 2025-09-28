/*
 * tm1637.h
 *
 *  Created on: 29 сент. 2019 г.
 *      Author: dima
 */

#ifndef TM1637_H_
#define TM1637_H_

#include "main.h"


#define TM1637_PORT_Clk     GPIOC
#define TM1637_PORT_Data    GPIOC
#define TM1637_PIN_Clk      GPIO_PIN_10
#define TM1637_PIN_Data     GPIO_PIN_11


#define ADDR_AUTO  0x40
#define ADDR_FIXED 0x44

#define STARTADDR  0xc0

typedef struct 
{
    uint8_t D;
    uint8_t C;
    uint8_t B;
    uint8_t A;
    uint8_t Brightness;
    uint8_t Colon;
    uint8_t bitmask[56];
} TM1637_Data;

void HAL_TM1637_Init(TM1637_Data *htm1637);


void tm1637_init(int clk, int data);
void writeByte(int8_t wr_data);//write 8bit data to tm1637
void start(void);//send start bits
void stop(void); //send stop bits
void display_mass(int8_t DispData[]);
void display(uint8_t BitAddr,int8_t DispData);
void clearDisplay(void);
void set_brightness(uint8_t brightness); //To take effect the next time it displays.
void point(uint8_t cmd); //whether to light the clock point ":".To take effect the next time it displays.
void coding_mass(int8_t DispData[]);
int8_t coding(int8_t DispData);


#endif /* TM1637_H_ */