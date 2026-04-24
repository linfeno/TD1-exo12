/*
*Algorithme somme de 1 à n*
VARIABLES
	var n,sum,i:entier
DEBUT
	AFFICHE("Entrez n")
	LIRE n
	sum<-1
	POUR(i<-2,i<=n,i++)
		sum<-sum+i
	FIN POUR
	AFFICHE("La somme de 1 à n est ",sum)
FIN
*/
#include<stdio.h>
#include<math.h>
int entrez(int i);
int somme(int k);

int entrez(int i)
{
	printf("Entrez n : ");
	scanf("%d",&i);
	return i;
}

int somme(int k)
{
	int sum=1,i;
	for(i=2;i<=k;i++)
	{
		sum=sum+i;
	}
	return sum;
}

int main()
{
	int n,sum;
	n=entrez(n);
	sum=somme(n);
	printf("La somme de 1 à %d est %d\n",n,sum);
	return 0;
}
