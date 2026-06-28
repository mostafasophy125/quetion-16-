/*
 Write a C program to input a number from 1 to 5 and display the corresponding Roman numeral using
switch.
*/

#include <stdio.h>
#include <stdlib.h>

void main()
{
     int x;
     printf("Enter your number 1 to 5 : ");
     scanf("%d",&x);
     switch(x){
     case 1:
        printf(" Roman numeral 1:  I ");
        break;
     case 2:
        printf(" Roman numeral 2:  II ");
        break;
     case 3:
        printf(" Roman numeral 3:  III ");
        break;
     case 4:
        printf(" Roman numeral 4:  IV ");
        break;
     case 5:
        printf(" Roman numeral 5:  V ");
        break;
     default:
        printf("Invalid number");
        break;
     }
}
