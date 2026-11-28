#include <stdio.h>

#define MAX 2000

int main()
{
    long long cuentas[MAX];  
    double notas[MAX];        
    int total = 0;            
    int n, i, j;

    scanf_s("%d", &n);

    for (i = 0; i < n; i++)
    {
        long long cuenta;
        double calificacion;
        int encontrado = -1;

        scanf_s("%lld %lf", &cuenta, &calificacion);

        for (j = 0; j < total && encontrado == -1; j++)
        {
            if (cuentas[j] == cuenta)
            {
                encontrado = j;
            }
        }

        if (encontrado == -1)
        {
            cuentas[total] = cuenta;
            notas[total] = calificacion;
            total++;
        }
        else if (calificacion > notas[encontrado])
        {
            notas[encontrado] = calificacion;
        }
    }

    for (i = 0; i < total - 1; i++)
    {
        for (j = 0; j < total - 1 - i; j++)
        {
            if (cuentas[j] > cuentas[j + 1])
            {
                long long tempC = cuentas[j];
                cuentas[j] = cuentas[j + 1];
                cuentas[j + 1] = tempC;

                double tempN = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = tempN;
            }
        }
    }
    printf("%d", total);
    for (i = 0; i < total; i++)
        printf("\n%lld %f", cuentas[i], notas[i]);
}
