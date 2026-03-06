#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() { while (true) {
  gpio_set_direction(5,GPIO_MODE_OUTPUT);

  gpio_set_level(14,1); // INICIO DO J
vTaskDelay(100 / portTICK_PERIOD_MS);
gpio_set_level(14,0);
vTaskDelay(200 / portTICK_PERIOD_MS);
gpio_set_level(14,1);
vTaskDelay(1000 / portTICK_PERIOD_MS);
gpio_set_level(14,0);
vTaskDelay(1000 / portTICK_PERIOD_MS);
gpio_set_level(14,1);
vTaskDelay(1000 / portTICK_PERIOD_MS);
gpio_set_level(14,0);
vTaskDelay(1000 / portTICK_PERIOD_MS);
gpio_set_level(14,1);
vTaskDelay(1000 / portTICK_PERIOD_MS);
gpio_set_level(14,0);
vTaskDelay(3000 / portTICK_PERIOD_MS);
 
 gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);  // INICIO DO O
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(1000/portTICK_PERIOD_MS);

  gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);  //INICIO DO A
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
 gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
 gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);

 gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);  //INICIO DO O
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(1000/portTICK_PERIOD_MS);
  }
}