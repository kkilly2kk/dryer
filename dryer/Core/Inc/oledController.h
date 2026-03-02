#ifndef _OLED_CONTROLLER_H
#define _OLED_CONTROLLER_H

#include "ssd1306.h"
#include "controlType.h"

void opening();
void toggleScreen();
void startToggle();
void printDefault();
void printBackground();
void printTemperNoUpdate(int temper);
void printTemper(int temper);
void printHeaterState(ON_OFF_t onOff);

#endif
