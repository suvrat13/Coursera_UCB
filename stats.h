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
 * @file stats.h
 * @brief Function Declaration
 *
 * Function declaration for print_statistics, print_array, find_median, find_mean,
 * find_maximum, find_minimum, sort_array
 *
 * @author Suvrat Ramasubramanian
 * @date 08/24/2025
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief call print statistics function
 *
 * To print the statisical information of a given dataset
 *
 * @param data_array : contains a array of data to be processed
 * @param length : given length of the data array
 *
 * @return Does not return anything
 */
void print_statistics(unsigned char test[], unsigned int length);

/**
 * @brief call print array function
 *
 * To print a given dataset
 *
 * @param data_array : contains a array of data to be processed
 * @param length : given length of the data array
 *
 * @return Does not return anything
 */
void print_array(unsigned char test[], unsigned int length);

/**
 * @brief call find_median function
 *
 * To calculate median of a given dataset
 *
 * @param data_array : contains a array of data to be processed
 * @param length : given length of the data array
 *
 * @return median of the array set
 */
unsigned char find_median(unsigned char test[], unsigned int length);

/**
 * @brief call find_mean function
 *
 * To calculate mean of a given dataset
 *
 * @param data_array : contains a array of data to be processed
 * @param length : given length of the data array
 *
 * @return mean of the data set
 */
unsigned char find_mean(unsigned char test[], unsigned int length);

/**
 * @brief call find maximum function
 *
 * To find the maximum value from a given dataset
 *
 * @param data_array : contains a array of data to be processed
 * @param length : given length of the data array
 *
 * @return maximumn value from a data set
 */
unsigned char find_maximum(unsigned char test[], unsigned int length);

/**
 * @brief call find minimum function
 *
 * To find the minimum value from a given dataset
 *
 * @param data_array : contains a array of data to be processed
 * @param length : given length of the data array
 *
 * @return minimum value from a data set
 */
unsigned char find_minimum(unsigned char test[], unsigned int length);

/**
 * @brief call sort array function
 *
 * To sort a given dataset in descending order
 *
 * @param data_array : contains a array of data to be processed
 * @param length : given length of the data array
 *
 * @return array sorted from largest to smallest
 */
void sort_array(unsigned char test[], unsigned int length);

#endif /* __STATS_H__ */
