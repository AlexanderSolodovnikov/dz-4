#include <stdio.h>
#define _USE_MATH_DEFINES 
#include <math.h>  
#include <locale.h>
void main()
{
	setlocale(LC_CTYPE, "RUS");
	int A, B, C;
	printf("Введите энергию для трех кристаллов:");
	scanf(" %d %d %d", &A, &B, &C);
	if ((A % 3 == 0) && (B % 3 == 0) && (C % 3 == 0)) {
		printf("Портал открыт");
	}
	else {
		printf("Портал закрыт");

	}

	
	

}