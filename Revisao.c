#include <stdio.h>

int main(){

//Imprima os números de 1 a 10 usando for.

printf("Contando de 1 a 10:\n");

for (int i = 1; i <= 10; i++){
    printf("%d\n",i);
}

//Imprima uma tabela 5x5 com os valores das somas dos índices.

int tabela [5][5];

printf("  \nTABELA 5x5 \n");

for(int i = 0; i < 5; i++){
    for(int j = 0; j < 5; j++){
        printf("%d ", i+j);    
    }

    printf("\n");
  }

// Desenhe um triângulo de asteriscos:

int triangulo[5][5];

printf("\ntriângulo de asteriscos: ");

for(int i = 0; i <= 5; i++){
    for(int j = 1; j <= i; j++){
        printf(" * ");
    }
    printf("\n");
}

//Desenhe um quadrado 4x4 de #.

int quaddrado[4][4];
printf("\nQuadrado de #\n");

for(int i = 0; i <= 4; i++){
    for(int j =0; j <= 4; j++){
        printf("# ");
    }
    printf("\n");
}

//matriz 3x3 e preencha com i*j.

int matriz[3][3];
printf("\nmatriz 3x3 e preencha com i*j.\n");

for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
        matriz[i][j] = i*j;
        printf("%d ",matriz[i][j]);
    }
    printf("\n");
}

//Imprima números pares de 2 a 20.

int pares;
printf("\nnúmeros pares de 2 a 20.\n");

for(int i = 2; i <= 20; i+=2){
    printf("%d ,",i);
}
printf("\n");

//Imprima a tabuada do 7.
printf("\nImprima a tabuada do 7.\n");
int tabuada;

for(int i = 1; i <= 10; i++){
    printf("7 * %d = %d \n", i , 7*i);
}

//Preencha uma matriz 4x4 com números de 1 a 16.

int mat[4][4], cont = 1;
printf("\nmatriz 4x4 com números de 1 a 16.\n");
for(int i = 0 ; i < 4; i++){
    for(int j = 0; j <= 4; j++){
      mat[i][j] = cont++;
      printf("%d ",mat[i][j]);
       
    }
printf("\n");
}




    return 0;

}