#include <stdio.h>
#include <stdbool.h>

bool deMorgan1(bool A, bool B) {
    return !(A || B);
}

bool deMorgan2(bool A, bool B) {
    return (!A && !B);
}

bool deMorgan3(bool A, bool B) {
    return (!A || !B);
}

bool deMorgan4(bool A, bool B) {
    return !(A && B);
}

int main() {
    bool A, B;

    printf("Digite o valor de A (0 para falso, 1 para verdadeiro): ");
    scanf("%d", &A);

    printf("Digite o valor de B (0 para falso, 1 para verdadeiro): ");
    scanf("%d", &B);

    // Demonstração da Lei de De Morgan 1
    bool result1 = deMorgan1(A, B);
    printf("!(A || B) = %d\n", result1);

    // Demonstração da Lei de De Morgan 2
    bool result2 = deMorgan2(A, B);
    printf("(!A && !B) = %d\n", result2);

    // Demonstração da Lei de De Morgan 3
    bool result3 = deMorgan3(A, B);
    printf("(!A || !B) = %d\n", result3);

    // Demonstração da Lei de De Morgan 4
    bool result4 = deMorgan4(A, B);
    printf("!(A && B) = %d\n", result4);

    return 0;
}
