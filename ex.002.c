#include <stdio.h>

int main()
{
    int idade = 0; //Variavel com numero inteiro
    float altura = 0.0; // Variavel com numero flutuante
    char letra = 'a'; // Variavel com apenas 1 letra
    char nome[50]; // Variavel com no maximo 50 letras


    printf("Digite sua idade:\n");
    scanf("%d", &idade); //Vai pegar o que o usuario digita usa % pra definir o tipo de informacao pra guardar, e usa & pra amarenzar um novo dado na variavel

    printf("Digite sua altura:\n");
    scanf("%f", &altura);

    printf("Digite a primeira letra do seu nome:\n");
    scanf(" %c", &letra);

    printf("Digite seu nome:\n");
    scanf("%s", &nome);

    printf("Nome: %s.\n", nome);
    printf("Idade: %d.\n", idade);
    printf("Altura: %.2f.\n", altura);
    printf("Primeira letra do nome: %c",letra);


}
