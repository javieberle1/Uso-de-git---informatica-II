#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        printf("Error. Uso: %s <num1> <num2>\n", argv[0]);
        return 1;
    }

    // Convertimos los argumentos de texto a numéricos y los multiplicamos
    double producto = atof(argv[1]) * atof(argv[2]);

    printf("Resultado del producto: %lf\n", producto);

    return 0;
}