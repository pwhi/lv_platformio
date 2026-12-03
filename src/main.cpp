
#include "lvgl.h"
#include "app_hal.h"
#include <stdio.h>
#include "BasicWidget.h"

#ifdef ARDUINO
#include <Arduino.h>

void setup() {
  lv_init();
  hal_setup();
  
}

void loop() {
  hal_loop();  /* Do not use while loop in this function */
}

#else

int main(void)
{
	lv_init();

	hal_setup();
  
  draw_basic_widget();



	hal_loop();
}

#endif /*ARDUINO*/
