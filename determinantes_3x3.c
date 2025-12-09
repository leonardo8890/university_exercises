#include <stdio.h>

int main()
{
    float matriz[3][3], positivo, negativo, det;
    
    for(int i = 0;i<3;i++){
        for(int j = 0; j<3;j++){
            scanf("%f", &matriz[i][j]);
        }
    }
    
    positivo = (matriz[0][0]*matriz[1][1]*matriz[2][2]) + (matriz[0][1]*matriz[1][2]*matriz[2][0]) + (matriz[0][2]*matriz[1][0]*matriz[2][1]);
    negativo = (matriz[2][0]*matriz[1][1]*matriz[0][2]) + (matriz[2][1]*matriz[1][2]*matriz[0][0]) + (matriz[2][2]*matriz[1][0]*matriz[0][1]);
    det = positivo - negativo;
    printf("%f", det);
    
    
    return 0;
}