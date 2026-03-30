#include <stdio.h>

int main(){
    int num1, num2, num3;

    printf("Ingrese el primer numero:");
    scanf("%d", &num1);

    printf("Ingrese el numero final:");
    scanf("%d", &num2);

    printf("Ingrese el aumento deseado:");
    scanf("%d", &num3);

    printf("Creando secuencia...\n");

    /* Estructura para el for:

        Recordatorio que 
        %d = imprimir un valor entero
        %c = imprimir caracter
        num1 = ini, num2 = final, num3 = aumento
        ini = inicial, final=final, aume = aumento
        1. Empezamos en num1
        2. Mientras ini sea menor o igual al final, se podra continuar
        3. En cada vuelta, sumamos el aumento a ini
    */

    for(int ini = num1; ini <= num2; ini = ini + num3){
        printf("%d ", ini);
    }

    printf("\n"); // para ver los numeros de forma ordenada
    return 0; 
}