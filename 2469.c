/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
       double* result ;
       result= (double *)malloc(2 * sizeof(double));

    double Kelvin ;
    double Fahrenheit;
    Kelvin = celsius + 273.15;
    Fahrenheit = celsius * 1.80 + 32.00;
    result[0]=Kelvin;
        result[1]=Fahrenheit;
        *returnSize=2;

        return result;



    
}