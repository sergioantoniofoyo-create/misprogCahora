#include <stdio.h>
//#include "milib.h" //llamda a milib.h
#include <C:\Users\Sergio\Desktop\misprogC\milib.h> //ruta entera

// Declaración de la función
//int sumar(int a, int b);

int main()
{
    int num1, num2, resultado;

    // Solicitar los números al usuario
    printf("Ingrese el primer numero: ");
    scanf("%d", &num1);

    printf("Ingrese el segundo numero: ");
    scanf("%d", &num2);

    // Llamar a la función
    resultado = sumar(num1, num2);

    // Mostrar el resultado
    printf("La suma de %d + %d = %d\n", num1, num2, resultado);

    return 0;
}

/*// Definición de la función
int sumar(int a, int b)
{
    return a + b;
}*/