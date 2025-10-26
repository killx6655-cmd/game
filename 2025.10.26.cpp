#include<iostream>
#include"glfw"

using namespace std;

char map[45][45];
int tick=0;

//add tick to get random number 
void tick_add()
{
	tick++;
}

//to create and show the map ,add the "map_" befor

//to create a map's four side
void map_create(int map_create_len)
{
	for(int i_1=0;i_1<map_create_len+2;i_1++) 
	{
		map[0][i_1]='-';
		map[i_1][0]='|';
		map[map_create_len+1][i_1]='-';
		map[i_1][map_create_len+1]='|';
	}
}

//to clean the map to create again
void map_clean(int map_clean_len)
{
	for(int i_1=0;i_1<map_clean_len+1;i_1++)
	{
		for(int i_2=0;i_2<map_clean_len+1;i_2++)
		{
			map[i_1][i_2]=' ';
		}
	}
}

//create enemy
void map_enemy(bool map_enemy_random,int map_enemy_x,int map_enemy_y,bool map_enemy_see)//map_enemy_random 
{
	if(map_enemy_random)
}


int main()
{
	
}







//kill_x6655
//




