#include <stdio.h>
#include <string.h>
#include "funciones.h"


int menu(){
    printf("Seleccione una opcion:\n");
    printf("1.Registrar producto\n");
    printf("2.Ver inventario\n");
    printf("3.Producto mas barato y mas caro\n");
    printf("4.Buscar producto\n");
    printf(">> ");
    int opc = validarIntConRango(1,4);
    return opc;
}

void registrarProducto(char nombres[][20], int *stock, int *precio, int *cont){
    printf("Ingrese el nombre del producto %d: ",*cont);
    leerCadena(nombres[*cont],20);
    printf("Ingrese el stock del producto %d: ",*cont);
    stock[*cont] = validarIntConRango(1,1000);
    printf("Ingrese el precio del producto %d: ",*cont);
    precio[*cont] = validarFloatConRango(1,10000);
    (*cont)++;
}




float validarFloatConRango(float a, float b){
    float n;
    int aux;
    do
    {
        aux = scanf("%f",&n);
        while((getchar()) != '\n');
        if (aux != 1 || n < a || n > b)
        {
            printf("Error: el dato ingresado es incorrecto\n");
            printf(">> ");
        }
    } while (aux != 1 || n < a || n > b);
    return n;
}

int validarIntConRango(float a, float b){
    int n;
    int aux;
    do
    {
        aux = scanf("%d",&n);
        while((getchar()) != '\n');
        if (aux != 1 || n < a || n > b)
        {
            printf("Error: el dato ingresado es incorrecto\n");
            printf(">> ");
        }
    } while (aux != 1 || n < a || n > b);
    return n;
}

void leerCadena(char *cadena, int n){
    int len;
    fgets(cadena,n,stdin);
    len = strlen(cadena) - 1;
    cadena[len] = '\0';
}

