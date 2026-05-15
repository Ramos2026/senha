/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <conio.h>
int main(void)
{
    int senha;
    
    senha = 0;
    
    printf("Digite a senha:");
        scanf("%i", &senha);
        
    while(senha != 1405){ // Enquanto senha for diferente de 1405
        printf("Senha incorreta!\n");
        printf("Digite a senha:");
        scanf("%i", &senha);
        
    }// Fin do enquanto 
    printf("Senha correta!");

    
    return 0;
} // fim da funçaõ principal