#include<stdio.h>

void main() {
    char nomezin;
    nomezin = 'A'; // -127 127
    unsigned char nomezinUnsigned; // 0 255
    printf("imprimir nomezin: %c", nomezin);

    short int numerozinShort;
    int numerozin;
    printf("imprimir numerozin: %i", numerozin);

    long int numerozinLong;
    printf("imprimir numerozinLong: %li", numerozinLong);

    unsigned short int numerozinUnsignedShort;
    unsigned int numerozinUnsignedInt;
    printf("imprimir numerozinUnsignedInt: %ui", numerozinUnsignedInt);

    unsigned long int numerozinUnsignedLong;
    printf("imprimir numerozinUnsignedLong: %uli", numerozinUnsignedLong);


    float numerozin2 = 3.9f;
    printf("imprimir numerozin2: %f", numerozin2);
    double numerozinDouble = 3.4;
    long double numerozinLongDouble = 3.9e-23L;
    printf("imprimir numerozinLongDouble: %e", numerozinLongDouble);

    const int NUMEROZINCONST = 10;
    printf("const int: %i\n", NUMEROZINCONST);
}