#include <stdio.h>

int main(){
    int A[3][4], V[3]={0,0,0}, s=0;
    
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            printf("Digite A[%d][%d]\t",i,j);
            scanf("%d", &A[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            printf("%d \t",A[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            V[i]=V[i]+A[i][j];
        }   
    }
    for(int i=0;i<3;i++){
        printf("A soma da linha %d da matriz A e:\t%d \n",i,V[i]);
    }
     for(int i=0;i<3;i++){
        s=s+V[i];
    }
    printf("A soma do vetor e :\t%d", s);
    return 0;
}
