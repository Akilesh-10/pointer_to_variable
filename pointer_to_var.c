/**
 * Create pointer to variable and print address/value.

 */

#include<stdio.h>
#include"stdint.h"

int main(){
    int a = 45;
    int *p = &a;
    printf("Address of the variable %d",p);
    printf("\nValue at the address: %d",*p);
}