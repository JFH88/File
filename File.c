#include <stdio.h>
#include <string.h>

struct data
{
	char sw[51];
	char lw[51];
};

int main()
{
	FILE *file = fopen("testdata.in", "r");
	
	if(file == NULL)
	{
		printf("failed to open the file\n");
		return 1;
	}
	
	int i,jumlahKata;
	fscanf(file, "%d\n", &jumlahKata);
	struct data dict[jumlahKata];
	for(i=0;i<jumlahKata;i++)
	{
		fscanf(file, "%[^#]#%s\n", dict[i].sw, dict[i].lw);
	}
	
	int jumlahKalimat;
	fscanf(file, "%d\n", &jumlahKalimat);
	for(i=0;i<jumlahKalimat;i++)
	{
		printf("Case #%d:\n", i+1);
		char TC[101];
		fscanf(file, "%[^\n]\n", TC);
		char *token = strtok(TC, " ");
		while(token != NULL)
		{
			int j, found = 0;
			for(j=0;j<jumlahKata;j++)
			{
				if( strcmp(token, dict[j].sw)==0 )
				{
					printf("%s", dict[j].lw);
					found = 1;
					break;
				}
			}
			if(found == 0)
			{
				printf("%s", token);
			}
			token = strtok(NULL, " ");
			if(token == NULL)
			{
				printf("\n");
			}
			else
			{
				printf(" ");
			}
		}
	}
	
	return 0;
}
