

#include <stdio.h>

int main()
{
	float qdolar, dolarcot, resconv;
	
	printf("Vamos realizar a conversão do dolar para real.\n");
	printf("Digite um valor em dolar.\n");
	scanf("%f", &qdolar);
	printf("Agora digite a cotacão do dolar de hoje.\n");
	scanf("%f", &dolarcot);
	resconv= qdolar*dolarcot;
	printf("O resultado é: =%f=\n",resconv);

	return 0;
}

