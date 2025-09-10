
#include <stdio.h>

int main(void) {

  int antal_motor =
      0; // variblen er en intger da motornen antal skal være et helt tal
  double parkevægt =
      0; // variablen er double da vægten godt kan være et komatal fx. 4.5 kg
  double motor_træk = 5.6; // variablen er double for at vi kan angive 5.6

  // printer en besked til brugeren. beder så brugren om et indput, og tjæker om
  // det er gyldigt input.
  printf("intast antal motor \n");
  int gyldigt_input_mængde_motor_antal = scanf("%d", &antal_motor);

  // tjeker indputet på L15 er gyldigt
  if (gyldigt_input_mængde_motor_antal == 1) {

    // printer en besked til brugeren. beder så brugren om et indput, og tjæker
    // om det er et gyldigt input.
    printf("intast parkevaegt i kg \n");
    int gyldigt_input_mængde_parkevægt = scanf("%lf", &parkevægt);

    // tjeker om er L23 er gyldigt
    if (gyldigt_input_mængde_parkevægt == 1) {

      // tjæker om vægten af parkerne over stiger trækkraften af motorende
      // og printer et svar afhængi af resultatet
      if (parkevægt < antal_motor * motor_træk) {
        printf("baandet kan godt koere parkerne \n");
      } else
        printf("baandet kan ikke koere parkerne \n");

      // eror message ved forkert indput
    } else
      printf("forkert indput \nproev igen \n");

    // eror message ved forkert indput
  } else
    printf("forkert indput \nproev igen \n");
}