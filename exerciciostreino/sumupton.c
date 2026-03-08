#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    int numero;
    printf("Digite um número e irei mostrar a soma de todos os números de 1 até o número digitado: ");
    scanf("%d", &numero);
    int soma = 0;
    for(int i = 1; i <= numero; i++){
        soma += i;
    }
    printf("A soma de todos os números de 1 até %d é: %d\n", numero, soma);
    return 0;
}
