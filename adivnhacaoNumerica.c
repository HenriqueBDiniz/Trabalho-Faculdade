#include<stdio.h>
#include<conio.h>
#include<ctype.h>
#include<stdlib.h>
#include<math.h>                           // adiciona biblioteca para uso de logaritimos
#include<locale.h>                         // adiciona biblioteca para uso de cacentos

int main(){
    setlocale(LC_ALL, "Portuguese_Brazil"); // adição de acentos da lingua portuguesa 
    
    char respostaFinal;
 
    do {
        int numMin = 1, numMax, palpite;        // variáveis numéricas
        int tentativa = 0;
        char resposta;                          // variável de resposta 
            printf("=====================\n Advinhação Numérica\n=====================\n\n");
            getch();
            printf("Pense em uma Lista de números inteiros\n");
            getch();
            printf("e escolha um número maior que 1 e eu vou adivinha-lo!\n");
            getch();
            do{
                printf("Escolha o maior número da lista:\n");
                scanf("%d" , &numMax);                  // variável numMax recebe o número digitado                    
                while (getchar() != '\n');              // limpa o buffer pra evitar problemas com scanf       
            // Números menores ou iguais a 0 não serão permetidos       
            if (numMax <= 1){
                printf("\nNúmero invalido! \nescolha um maior que 1!\n\n");
                getch();
            }
            } while (numMax <= 1);                 // repete o loop até o número ser maior que 1
    
    //uso de Log2 (metade) para ter ideia do máximo de vezes que o número máximo da lista será dividido até acertar
    system("cls"); // Limpa a tela do terminal
    printf("Sua lista vai de 1 há %d. \nvou demorar no máximo %.0f vezes para acerta-lo!\n" , numMax , log2(numMax));
    getch();
    system("cls"); 
    //executa essa função até o numMin ser <= numMax Ou achar a resposta certa e dar fim ao programa
    
        do {
            palpite = (numMin + numMax) / 2;
            printf("Seu número é %d?\n", palpite);
            tentativa++;
            printf("digite as opições\n");
            printf("Sim   [Y] \nMaior [M] \nMenor [L]\n");
            resposta = tolower(getch());

            system("cls"); // Limpa a tela do console
                
            if (resposta == 'y') {
                    printf("Acertei! seu número era %d! acertei na %d° tentativa\n" , palpite, tentativa);
                    getch();
                    break;                       
            } else if (resposta == 'm') {
                    numMin = palpite + 1;          // O número mínimo vira o palpite mais 1                   
            } else if (resposta == 'l') {
                    numMax = palpite - 1;           // O número máximo vira o palpite - 1

            } else {
                    tentativa--;                    // Se a resposta for inválida, não conta a tentativa
                    printf("Resposta invalida! \nUse apenas [Y] [M] [L]\n");
                    getch();                       
                    break;
            }
        
        } while (numMin <= numMax && resposta != 'y');
        
    if (resposta != 'y') {
        printf("Não consegui adivinhar o seu número!\n");
    }
        printf("Gostaria de jogar novamente? \nSim   [Y]   Não[N]\n");
        respostaFinal = tolower(getch());
        system("cls"); 

} while (respostaFinal =='y');
    if (respostaFinal == 'n') {
        printf("Obrigado por jogar!\n");
        getch();
        printf("Programa feito por: Henrique dos Santos Borges Diniz");
        getch();
        return 0;
    }
}

/*
ex + : 
    numMax = 100
    palpite 50 ->
        (1 + 50) / 2
        51 / 2
        25.5 -----> a var int tira as casa decimais

ex - : 
    numMax = 100
    palpite = 50 ->
        (50 + 100) / 2
        150 / 2 = 75
*/