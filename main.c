#include <stdio.h> 
#include "ventas.h"


int main ()
{
    float ventas[MAX_VENTAS];
    int n;
 do {
    printf("Cuantas ventas desea registrar (1 - 30): ");
    if(scanf("%d", &n) != 1 || n < 1 || n > MAX_VENTAS)
    {
        printf("Valor invalido. Debe ser entre 1 y 30.\n");
        while(getchar() != '\n'); 
        n = -1;
    }
} while(n < 1 || n > MAX_VENTAS);
  leerVentas (ventas,n);

  float total = calcularTotal (ventas,n);
  float promedio = calcularPromedio (ventas,n);
  float maxima = calcularMaxima (ventas,n);

  printf ("\n RESULTADOS \n");
  printf ("Total de ventas: %.2f\n",total);
  printf ("Promedio Ventas: %.2f\n",promedio);
  printf ("La venta maxima es: %.2f\n",maxima);

  printf("\nPresiones Enter para salir");
  getchar();
  getchar();
  return 0;

} 
