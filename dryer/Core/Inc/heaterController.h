#ifndef SRC_HEATERCONTROLLER_H_
#define SRC_HEATERCONTROLLER_H_

#include "main.h"
#include "controlType.h"
#include "defines.h"

void initHeater();
uint8_t getHeaterState();
void heaterOnOff(uint8_t onOff);
void temper_up();
void temper_down();
void setFixedTemper();
int getFixedTemper();
void heaterControl(float temper);

#endif
