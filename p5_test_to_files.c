#include <stdio.h>
#include <stdlib.h>
#include "images.h"

int red_col[10] = {0, 255, 255, 255, 255, 255,   0,   0,   0, 153};
int green_col[10]  = {0, 255, 205,   0, 153, 255, 153, 153,   0,   0};
int blue_col[10] = {0, 255, 255,   0,   0,   0,   0, 153, 255, 153};

int main(int argc, char *argv[]){
	FILE * outfile;

	int test_num;

	if (argc != 2){
		fprintf(stderr, "usage: %s test_num \n", argv[0]);
	}

	test_num = atoi(argv[1]);

	switch(test_num){
		case 1: 
					outfile = fopen("stripes_square_200_5.ppm", "w");
					stripes(outfile, 200, 200, 5, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 2: 
					outfile = fopen("stripes_square_200_7.ppm", "w");
					stripes(outfile, 200, 200, 7, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 3: 
					outfile = fopen("stripes_rect_200_100_5.ppm", "w");
					stripes(outfile, 200, 100, 5, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 4: 
					outfile = fopen("stripes_rect_200_100_7.ppm", "w");
					stripes(outfile, 200, 100, 7, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 5: 
					outfile = fopen("vert_stripes_square_200_5.ppm", "w");
					vert_stripes(outfile, 200, 200, 5, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 6: 
					outfile = fopen("vert_stripes_square_200_7.ppm", "w");
					vert_stripes(outfile, 200, 200, 7, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 7: 
					outfile = fopen("vert_stripes_rect_200_100_5.ppm", "w");
					vert_stripes(outfile, 200, 100, 5, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 8: 
					outfile = fopen("vert_stripes_rect_200_100_7.ppm", "w");
					vert_stripes(outfile, 200, 100, 7, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 9: 
					outfile = fopen("four_square_200.ppm", "w");
					four_square(outfile, 200, 200, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		case 10: 
					outfile = fopen("four_square_200_100.ppm", "w");
					four_square(outfile, 200, 100, red_col, green_col, blue_col);
					fclose(outfile);
					break;
		default:
					printf("bad input \n");
	}


	return 0;
	
}


