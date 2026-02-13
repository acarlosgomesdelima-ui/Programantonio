#include <stdio.h>
/
 int main () {
   int idade, matricula;
   float altura;
   char nome[50];

   printf ("digite seu nome: \n");
   scanf ("%s", &nome);

   printf ("diga sua matricula: \n");
   scanf ("%d", &matricula);

   printf ("informe sua idade: \n");
   scanf ("%d", &idade);

   printf ("informe sua altura: \n");
   scanf ("%f", &altura);

   printf ("dados do aluno:\n");
   printf ("nome: %s\nmatrícula: %d\nidade: %d\naltura: %.2f", nome, matricula, idade, altura);

    
   return 0;

 }