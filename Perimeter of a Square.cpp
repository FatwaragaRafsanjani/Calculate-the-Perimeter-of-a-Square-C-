#include<stdio.h>
#include<math.h>

float persegi() {
	float sisi, keliling;
	printf("masukan sisi : ");
	scanf("%f", &sisi);
	
	return keliling=(4*sisi);
}
int main() {
	int sisi, keliling;
	printf("keliling persegi : %f", persegi());
}
