#include <stdio.h>
int main()
{
	int n, i, j;
	int non_duplicati=0;
	printf("Inserisci la dimensione del vettore: ");
	scanf("%d", &n);
	int vet[n];
	for (i=0;i<n;i++)
	{
		printf("Inserisci elemento %d:", i+1);
		scanf("%d", &vet[i]);
	}
	printf("Gli elementi del vettore sono \n");
	for (i=0;i<n;i++)
	{
		printf("V[%d]=%d\n", i, vet[i]);
	}
	printf("Gli elementi non ripetenti \n");
	for (i=0;i<n;i++)
	{
		if(vet[i]!=vet[j])
		{
			printf("V[%d]=%d\n", i, vet[i]);
		}
	}
}
