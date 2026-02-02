#include "gpio.h"
#include <stdio.h>

int main(void) {
  set_register(42);
  printf("done\n");
}
