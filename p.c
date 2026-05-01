#include <stdio.h>
#include <stdlib.h> // Necesario para atof()

int main(int argc, char *argv[])
{
    // Verificamos que se hayan pasado exactamente 2 argumentos (+1 del nombre del programa)
    if (argc != 3)
    {
        printf("Error. Uso: %s <num1> <num2>\n", argv[0]);
        return 1;
    }

    // Convertimos los argumentos de texto a numéricos y los sumamos
    double suma = atof(argv[1]) + atof(argv[2]);

    printf("Resultado de la suma: %lf\n", suma);

    return 0;
}