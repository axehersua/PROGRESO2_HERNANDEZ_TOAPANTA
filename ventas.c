#include <stdio.h>
#include "ventas.h"

void leerVentas (float ventas[MAX_VENTAS],int n)
{
    for (int i = 0; i < n; i++)
    {
        float monto;
        do{
        printf("Ingrese el monto de la venta %d: ",i + 1);
        if (scanf("%f", &monto) !=1 || monto < 0) {
            printf("El monto es invalido , intente de nuevo.\n");
            monto = -1;
        }    
    } while (monto < 0);
    ventas[i] = monto;
    }
}

float calcularTotal (float ventas[MAX_VENTAS],int n)
{
    float total = 0;
    for (int i = 0; i < n; i++)
        total += ventas [i];
    return total;
}

float calcularPromedio (float ventas[MAX_VENTAS], int n )
{
    return calcularTotal(ventas , n) / n;
}

float calcularMaxima(float ventas[MAX_VENTAS],int n)
{
    float max = ventas[0];
    for (int i= 1 ; i<n; i++)
        if (ventas[i] > max)
        max = ventas[i];

    return max;
}