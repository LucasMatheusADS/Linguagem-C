#include <stdio.h>

int main()
{
    printf("Ola,Mundo!\n"); // Print basico sem usar nenhuma % apenas \n nova linha
    printf("Estou aprendendo C.\n"); //Print basico tbm
    printf("Eu tenho %d anos.\n", 18); // Print usando Numero Inteiro
    printf("O valor de pi e %.2f.\n", 3.14159); // Print usando numero flutuante e usando %.2 para limitar a quantidade de numero mostrado na tela
    printf("A primeira letra do meu nome e %c.\n", 'L'); // Print Para mostrar apenas 1 letra, tem outro comando que pode mostrar varias letras

    printf("Nome: %c, Idade: %d, Altura: %.2f",'L', 18, 1.75); // Print usando tudo


}
