#include <stdio.h>

int main () {
  //criando variavies para a priemira carta
  char cidade[50], codigo[50], estado[50];
  
 // variaveies da segunda carta
  char cidade2[50], codigo2[50], estado2[50];
  
  //coleta de dados da cartas(cadastro)
  printf ("==cadrasto de cartas==\n");
  printf ("primeira carta\n");

  printf ("cidade:\n");
  scanf ("%s", cidade);

  printf ("codigo ex:A01:\n");
  scanf("%s", codigo);

  printf ("estado:\n");
  scanf ("%s", estado);

  //coleta de dados da segunda carta
  printf ("\nsegunda carta\n");
  printf ("cidade:\n");
  scanf ("%s", cidade2);

  printf ("codigo ex: A01:\n");
  scanf("%s", codigo2);

  printf ("estado:\n");
  scanf ("%s", estado2);

  //resuldado das cartas
  printf ("==suas cartas cadastrasdas são:==\n");
  printf("\n=primeira carta=\n");
  printf ("cidade:%s\n", cidade);
  printf ("codigo:%s\n", codigo);
  printf ("estado:%s\n", estado);

  printf("\n=segunda carta=\n");
  printf ("cidade:%s\n", cidade2);
  printf ("codigo:%s\n", codigo2);
  printf ("estado:%s\n", estado2);

  return 0;

}