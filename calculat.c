#include <stdio.h>
double addition(double a, double b);
double soustraction(double a, double b);
double multiplication(double a, double b);
double division(double a, double b);
double addition(double a, double b) {
    return a + b;
}

double soustraction(double a, double b) {
    return a - b;
}

double multiplication(double a, double b) {
    return a * b;
}

double division(double a, double b) {
    return a / b;
}


int main() {

    char operator = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;

    printf("Entrez le premier nombre : ");
    scanf("%lf", &num1);

    printf("Entrez l'operateur (+ - * /) : ");
    scanf(" %c", &operator);

    printf("Entrez le deuxieme nombre : ");
    scanf("%lf", &num2);

    switch(operator) {

        case '+':
            result = addition(num1, num2);
            break;

        case '-':
            result = soustraction(num1, num2);
            break;

        case '*':
            result = multiplication(num1, num2);
            break;

        case '/':
            if(num2 == 0) {
                printf("Vous ne pouvez pas diviser par zero !\n");
                return 1;
            }
            else {
                result = division(num1, num2);
            }
            break;

        default:
            printf("Operateur invalide !\n");
            return 1;
    }

    printf("Resultat : %.4lf\n", result);

    return 0;
}