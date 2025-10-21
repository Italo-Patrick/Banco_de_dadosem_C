#include <stdio.h>
#include <string.h>

/*a funçãoa seguir limpa o enter do fgets*/
void limparEnter(char *str) {
    str[strcspn(str, "\n")] = '\0';}

int main(){

int i = 0; //indice para os cadastros
int idade[10];
char nomes[10] [50];
char nac[10] [30];
float anos_p[10];
int opcao_w;
char opcao_repetir;
int opcao_busca;

do { //Laço principal
    printf ("Digite o numero da opcao dessejada: \n \n");
    printf ("1- Inserir dados de clientes. \n");
    printf ("2- Procurar dados de clientes \n"); 
    scanf ("%d", &opcao_w);
    getchar();

    switch (opcao_w)
    {
    case 1:
do{
    if (i >= 10)
    {
        printf("Limite de cadastros atingidos.");
        break;
    }
    
       printf ("insira o nome. \n");
       fflush(stdout);
       fgets(nomes[0], 50, stdin);
       limparEnter(nomes[0]);
       
       printf("digite a idade. \n");
       scanf("%d", &idade [0]);
       getchar();

       printf("Digite a nacionalidade.\n");
       fflush(stdout);
       fgets(nac[0], 30, stdin);
       limparEnter(nac [0]);

       printf("digite o tempo de pais dessa pessoa em anos. \n");
       scanf("%f", &anos_p [0]);
       getchar();
       
       i++;


       printf("Deseja cadastrar outra pessoa? (s) para sim ou (n) para não: \n");
       scanf("%c", &opcao_repetir); 
       getchar();
    } while (opcao_repetir == 's');

        break;
    case 2:
        do
        {
           printf ("Digite o numero da opção ue você deseja. \n \n");
           printf ("1- Bascar por nome. \n");
           printf ("2- Bascar por idade. \n");
           printf ("3- Bascar por nacionalidade. \n");
           printf ("4- Bascar por tempo de país. \n");
           scanf ("%d", &opcao_busca);
           getchar();

           switch (opcao_busca)
       {
case 1: {
    char nome_busca[50];
    int encontrou = 0;

    printf ("Digite o nome que você busca. \n");
    fgets(nome_busca, 50, stdin);
    limparEnter(nome_busca);

    for (int j = 0; j < i; j++)
    {
        if (strcmp(nome_busca, nomes[j]) == 0)
        {
            printf ("nome: %s | idade: %d | nacionalidade: %s | aons de pais: %f \n",
            nomes[j], idade[j], nac[j], anos_p[j]);
            encontrou = j;
        }
    }
        if (encontrou)
        {
            printf ("Nome não encontrado \n");
        }
    break;
}
case 2:
{
    int idade_busca;
    int encontrou = 0;

    printf ("Digite a idade a ser buscada. \n");
    scanf ("%d", &idade_busca);
    getchar();

    for ( int j = 0; j < i; j++)
    {
        if (idade_busca == idade[j])
        {
            printf (" Nome %s | idade %d | Nacionalidade %s | Anos de pais %f. \n",
            nomes[j], idade[j], nac[j], anos_p[j]);
            encontrou = j;
        }
    }
    if (encontrou)
    {
        printf ("Idade não encontrada. \n");
    }
    break;
}

    case 3:
    {
        char nac_busca [50];
        int encontrou = 0;

        printf ("Digite a nacionalidade a ser buscada. \n");
        fgets (nac_busca, 50, stdin);
        limparEnter (nac_busca);

        for (int j = 0; j < i; j++)
        {
            if (strcmp(nac_busca, nac [j]) == 0)
            {
               printf ("Nome %s | idade %d | NAcionalidade %s | Anos de pais %f.  \n",
               nomes[j], idade[j], nac[j], anos_p[j]);
               encontrou =j;
            }    
        }
        if (encontrou)
        {
            printf ("Nacionalidade não encontrada. \n");
        }
        break;
    }

    case 4: 
    {
        float busca_anos_p;
        int encontrou = 0;

        printf("Digite o tempo de pais da pessoa a ser procurada \n");
        scanf ("%f", &busca_anos_p);
        getchar();
        for (int j = 0; j < i; j++)
        {
            if (busca_anos_p == anos_p[j])
            {
                printf ("Nomw %s | idade %d | nacionalidade %s | anos de pais %f.\n",
                nomes[j], idade[j], nac[j], anos_p[j]);
                encontrou =j;
            }
            
            if (encontrou)
            {
                printf ("Anos de paios não encontrado. \n");
            }
            break;;
        }
    }
default:
    break;
}
            printf("Deseja procurar outra pessoa? (s) para sim ou (n) para não: \n");
       scanf("%c", &opcao_repetir); 
       getchar();
        } while (opcao_repetir == 's');
        
        break;
        
    default:
    printf("Opção invalida. Tente novamente.\n\n");
        break;
    }
} while (opcao_w !=0);
    return 0;
}