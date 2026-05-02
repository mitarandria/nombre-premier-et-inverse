#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void asehoy (int nbr,char *v);
void asehoy (int nbr,char *v)
{
  FILE *nombre1er;
  int u,i,j,n;
  nbr=2;
  n=0;
  nombre1er=fopen("nombre1er","w");
  if(nombre1er==NULL)
  {
    printf("Le fichier que vous avez écrit dans votre code n'existe pas");
    exit(0);
  }
  while(n<50)
  {
    u= 1;
    for (i=2;i<=sqrt(nbr);i++ )  
      {
        if (nbr % i== 0)
        {
          u=0;
        }
      }
      if(u==1)
      {
        fprintf(nombre1er,"%d\t",nbr);
        printf("%d\t",nbr);
        int k ;
        char inv[20];
        sprintf(inv,"%d",nbr);
        int z=0;
        while (inv[z]!= '\0')
        {
          z++;
        }
        for (k=z;k>=0;k--)
        { 
          fprintf(nombre1er,"%c",inv[k]);
          printf("%c",inv[k]);
        }
        printf("\n");
        n++;
      }
    nbr++;
  }
}
int main()
{
  int nbr;
  char *v;
  asehoy(nbr,v);
  return (0);
}
