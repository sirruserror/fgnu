#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
	const char* filename = "";
  	if(argc > 1){
		for(int i = 0; i < argc; i++){
			if(strcmp(argv[i], "--help") == 0 || strcmp(argv[i], "-h") == 0){
				printf("copyright sirruserror 2026, bsd-3 clause\nfgnu coreutils, version 0.0.1. cat - concatenate\n \tUSAGE: cat <filename> [-h --help]\n");
				return 0;
				
			}
		}
		filename = argv[1];
	}
	else{
		fprintf(stderr, "no filename passed\n");
		return 1;
	}
	FILE *fptr;
	fptr = fopen(filename, "r");
	char filec[100];
	while(fgets(filec, 100, fptr)) {
             printf("%s", filec);
	}

	fclose(fptr);


}
