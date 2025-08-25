/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file stats.c 
 *
 *
 * @author Suvrat Ramasubramanian
 * @date 08/24/2025
 *
 */



#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  /* Statistics and Printing Functions Go Here */

  print_statistics(test, SIZE);
}

/* Add other Implementation File Code Here */
void print_statistics(unsigned char test[], unsigned int length){

  print_array(test, length);
  sort_array(test, length);
  printf("Median of the array : %d \n", find_median(test, length));
  printf("Mean of the array : %d \n", find_mean(test, length));
  printf("Maximum value of the array : %d \n", find_maximum(test, length));
  printf("Minimum value of the array : %d \n", find_minimum(test, length));

  return;
}

void print_array(unsigned char test[], unsigned int length){

  printf("Test data array is :\n");

  for (int i =0 ; i< length/8 ; i++){
    for (int j=0; j<8;j++)
    {
      printf("%d, ", test[8*i+j]);
    }
    printf("\n");
  }  
  printf("\n");

  return;
}

unsigned char find_mean(unsigned char test[], unsigned int length){

  unsigned int average=0;
  unsigned int i;
  
  for (i=0; i<length; i++){
    average = average + test[i];
  }
  average = average/length;

  return (unsigned char) (average);
}

unsigned char find_median(unsigned char test[], unsigned int length){

  return test[(length-1)/2];
}


unsigned char find_maximum(unsigned char test[], unsigned int length){

  return test[0];

}

unsigned char find_minimum(unsigned char test[], unsigned int length){

  return test[length-1];

}

void sort_array(unsigned char test[], unsigned int length){

  unsigned char temp;

  for (int i=0;i<length;i++){
    for (int j=i;j<length;j++){

      if (test[i] < test[j]){
        temp = test[i];
        test[i] = test[j];
        test[j] = temp;
      }
    }
  }

  return;

}