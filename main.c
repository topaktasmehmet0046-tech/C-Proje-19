#include <stdio.h>
#include <string.h>

int main()
{
	char ingiliz_alfabesi[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	printf("%d\n", strlen(ingiliz_alfabesi));
	printf("\n...\n");
	printf("%d\n", sizeof(ingiliz_alfabesi));
	printf("\n........................\n");
	
	char turk_alfabesi[] = "AEINRLİDKMUYTBSOÜŞZGÇHĞVCÖPFJ";
	printf("%d\n", strlen(turk_alfabesi));
	printf("\n...\n");
	printf("%d", sizeof(turk_alfabesi));
	
	return 0;
}