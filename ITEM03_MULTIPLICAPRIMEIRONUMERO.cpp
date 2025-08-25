//Lista de Exercícios Sequencial - item 3
#include <stdio.h>
#include <locale.h>

main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	int numeroUm, numeroDois, soma = 0, resultado = 0;
	//comandos de Input
	printf("\n Digite um nº: ");
	scanf("%d", & numeroUm);
	printf("\n Digite outro nº: ");
	scanf("%d", & numeroDois);
	//operadores
	soma = numeroUm + numeroDois;
	resultado = soma * numeroUm;
	//comandos de Output
	printf("\n A soma dos números é: %d", soma);
	printf("\n O resultado, multiplicado pelo primeiro número, é: %d", resultado);

}
