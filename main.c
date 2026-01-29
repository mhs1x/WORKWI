#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() {
    while (true) {
      gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,1);
  vTaskDelay(500 / portTICK_PERIOD_MS);
  gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  vTaskDelay(200 / portTICK_PERIOD_MS);
  gpio_set_direction(5,GPIO_MODE_OUTPUT);
  gpio_set_level(5,1);
  vTaskDelay(400 / portTICK_PERIOD_MS);
   gpio_set_direction(5,GPIO_MODE_OUTPUT);
  gpio_set_level(5,0);
vTaskDelay(200 / portTICK_PERIOD_MS);
 gpio_set_direction(19,GPIO_MODE_OUTPUT);
  gpio_set_level(19,1);
  vTaskDelay(300 / portTICK_PERIOD_MS);
  gpio_set_direction(19,GPIO_MODE_OUTPUT);
  gpio_set_level(19,0);
  vTaskDelay(200 / portTICK_PERIOD_MS);
   gpio_set_direction(21,GPIO_MODE_OUTPUT);
  gpio_set_level(21,1);
  vTaskDelay(200 / portTICK_PERIOD_MS);
  gpio_set_direction(21,GPIO_MODE_OUTPUT);
  gpio_set_level(21,0);
  vTaskDelay(200 / portTICK_PERIOD_MS);
  }
}
