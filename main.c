#include <stdio.h>
#include <stdlib.h>     // rand() e srand()
#include <time.h>       // time()
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
void app_main(void)
{
    // Inicializa a semente do gerador
    srand((unsigned int) time(NULL));

    while (1)
    {
        // Intervalo desejado
        int min = 40;
        int max = 60;

        // Fórmula para intervalo personalizado
        int numero = (rand() % (max - min + 1)) + min;

       
        gpio_set_direction(2, GPIO_MODE_OUTPUT);
      printf("Número aleatório entre 0 e 100: %d\n", numero);
       gpio_set_level (2,0);
       if (numero >40) {gpio_set_level (2,1);
       vTaskDelay(pdMS_TO_TICKS(500));
       gpio_set_level (2,0);
       vTaskDelay(pdMS_TO_TICKS(500));
       gpio_set_level (2,1);
       vTaskDelay(pdMS_TO_TICKS(500));
       gpio_set_level (2,0);
         printf("LED LIGADO\n");
    }
       if (numero<40) {gpio_set_level (2,0);
       printf("LED desligado\n");
}
        
        
      vTaskDelay(pdMS_TO_TICKS(2000));
       
    }

}