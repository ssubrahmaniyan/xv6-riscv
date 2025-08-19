#include "kernel/types.h"
#include "user/user.h"

// program to print the uptime(the time, in ticks, from the start of the shell)

void main(int argc, char *argv[]){
  printf("Hi\n");
  printf("Uptime=%d\n", uptime());
}
