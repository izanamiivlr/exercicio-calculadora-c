#include <stdio.h>

int main(){
    float num1, num2;
    char op;
    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);

    printf("Digite a operacao (+, -, *, /): ");
    scanf(" %c", &op);  

    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    switch (op)
    {
    case '+':
        printf("\nResultado: %.2f\n", num1 + num2);
        break;
    case '-':
        printf("\nResultado: %.2f\n", num1 - num2);
        break;
    case '*':
        printf("\nResultado: %.2f\n", num1 * num2);
        break;
    case '/':
        if (num2 != 0){
        printf("\nResultado: %.2f\n", num1 / num2);
        
        } else {
        printf("\nErro: Divisao por zero nao e permitida.");
        }
        break;

    default:
        printf("\nErro: Operacao invalida.");
        break;
    }
    
    return 0;
}