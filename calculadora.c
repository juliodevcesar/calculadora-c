#include <stdio.h>
#include <math.h>

float soma(float a, float b) {
    return a + b;
}

float subtracao(float a, float b) {
    return a - b;
}

float multiplicacao(float a, float b) {
    return a * b;
}

float divisao(float a, float b) {
    return a / b;
}

float potencia(float a, float b) {
    return pow(a, b);
}

float raizQuadrada(float a) {
    return sqrt(a);
}

int main() {
    int opcao;
    float num1, num2, resultado;
    char continuar;

    do {
        printf("\n==============================\n");
        printf("       CALCULADORA EM C\n");
        printf("==============================\n");
        printf("1 - Soma\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao\n");
        printf("5 - Potenciacao\n");
        printf("6 - Raiz quadrada\n");
        printf("0 - Sair\n");
        printf("==============================\n");

        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 0) {
            printf("\nPrograma encerrado.\n");
            break;
        }

        switch (opcao) {

            case 1:
                printf("Digite o primeiro numero: ");
                scanf("%f", &num1);

                printf("Digite o segundo numero: ");
                scanf("%f", &num2);

                resultado = soma(num1, num2);

                printf("Resultado: %.2f\n", resultado);
                break;

            case 2:
                printf("Digite o primeiro numero: ");
                scanf("%f", &num1);

                printf("Digite o segundo numero: ");
                scanf("%f", &num2);

                resultado = subtracao(num1, num2);

                printf("Resultado: %.2f\n", resultado);
                break;

            case 3:
                printf("Digite o primeiro numero: ");
                scanf("%f", &num1);

                printf("Digite o segundo numero: ");
                scanf("%f", &num2);

                resultado = multiplicacao(num1, num2);

                printf("Resultado: %.2f\n", resultado);
                break;

            case 4:
                printf("Digite o primeiro numero: ");
                scanf("%f", &num1);

                printf("Digite o segundo numero: ");
                scanf("%f", &num2);

                if (num2 == 0) {
                    printf("Erro: nao e possivel dividir por zero!\n");
                } else {
                    resultado = divisao(num1, num2);
                    printf("Resultado: %.2f\n", resultado);
                }
                break;

            case 5:
                printf("Digite a base: ");
                scanf("%f", &num1);

                printf("Digite o expoente: ");
                scanf("%f", &num2);

                resultado = potencia(num1, num2);

                printf("Resultado: %.2f\n", resultado);
                break;

            case 6:
                printf("Digite o numero: ");
                scanf("%f", &num1);

                if (num1 < 0) {
                    printf("Erro: nao existe raiz real de numero negativo!\n");
                } else {
                    resultado = raizQuadrada(num1);
                    printf("Resultado: %.2f\n", resultado);
                }
                break;

            default:
                printf("Opcao invalida!\n");
        }

        printf("\nDeseja realizar outro calculo? (s/n): ");
        scanf(" %c", &continuar);

    } while (continuar == 's' || continuar == 'S');

    printf("\nObrigado por usar a calculadora!\n");

    return 0;
}