#include <stdio.h>

int main() {
    float massa, altura, imc;

    printf("massa (kg): ");
    scanf("%f", &massa); 
    printf("altura (m): ");
    scanf("%f", &altura);
   
    imc = massa / (altura * altura);
    if (imc < 17){
        printf("muito abaixo do peso\n");
    } else if (imc >= 17 && imc < 18.5){
        printf("abaixo do peso\n");
    } else if (imc >= 18.5 && imc < 25){
        printf("peso normal\n");
    } else if (imc >= 25 && imc < 30){
        printf("sobrepeso\n");
    } else if (imc >= 30 && imc < 35){
        printf("obesidade grau I\n");
    } else if (imc >= 35 && imc < 40){
        printf("obesidade grau II\n");
    } else { // imc >= 40{
        printf("obesidade grau III\n");
    }
        return 0;
    }
    
    
  
    
    
