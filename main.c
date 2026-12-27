#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

const char easter_egg[] = "SUxPVkVHSElEUkEK";
static int FUNC220(void) {
    char line[256];
    int pid = 0;
    FILE *f = fopen("/proc/self/status", "r");
    if (!f) return 0;
    while (fgets(line, sizeof line, f))
        if (sscanf(line, "TracerPid: %d", &pid) == 1)
            break;
    fclose(f);
    return pid != 0;
}

int main(){
	if (FUNC220()) return 1;
	int Var10;
	int Var3;
	char Var8[] = "dkkslkdtkvit$1|$}iw$B3hiz3rypp$6B*5sdfwAfge==";
	char Var11[] = "LAkAdsdXmqi+w$Yt%sdfwAfgDAWA==";
	char Var14[23];
	char Var12[11];
	int Var1;
	char Var9[30];
	Var10 = 2;
	Var3 =0;
	while(Var3!= 28){
		Var9[Var3] = Var8[Var3+7] - 4;
		Var3++;
	}
	Var10 = Var10+2;
	Var12[10] = '\0';
	while (system(Var9) != 0) {
    	sleep(1);
  		Var10 = Var10+2;
    }
	Var1 =0;
	Var9[30] = '\0';
	while (Var1 != 10){
		Var12[Var1] = Var11[Var1+7] - 4;
		Var1++;
	}

	printf("%s",Var12);
}
