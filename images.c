/* 
* Susannah Lyon
* Project 5: Image Files
* MSCS Ready, Module 1, Fall 2024
* 08 Oct 2024
*
* This program contains 4 functions which read that produce image files in
* the PPM format. There is a stipes function, a vertical stripes function,
* and a four quare function which will create PPM images of the described
* type.
*/


#include "images.h"

int make_rect(FILE *outfile, int cols, int rows, int red, int green,
	int blue){

	// header
	fprintf(outfile, "P6\n %d %d 255\n", cols, rows);

	// image array
	for (int i = 0; i < cols * rows; i++){
		
		fprintf(outfile, "%c%c%c", (unsigned char) red, (unsigned char) green,
			(unsigned char) blue);
	}
	return(0);

}

int stripes (FILE *outfile, int cols, int rows, int num_stripes,
	int reds[], int greens[], int blues[]){
	
	//  header
	fprintf(outfile, "P6\n %d %d 255\n", cols, rows);

	// image array
	
	int i;
	int k;

	for (int j=0; j < num_stripes ; ++j){

		for (i=0 ; i < cols*(rows/num_stripes); i++){

			fprintf(outfile, "%c%c%c",(unsigned char) reds[j], (unsigned char) greens[j],
				(unsigned char) blues[j]);
		}

	}
	
	int have = i*num_stripes;
	int need = cols*rows;
	int color = num_stripes-1;

	if (have < need){
		while (have < need){

			fprintf(outfile, "%c%c%c", (unsigned char) reds[color],
				(unsigned char) greens[color], (unsigned char) blues[color]);
			have++;

		 	}

		}

	return (0);
	}


int vert_stripes(FILE *outfile, int cols, int rows, int num_stripes,
	int reds[], int greens[], int blues[]){

	// header

	fprintf(outfile, "P6\n %d %d 255\n", cols, rows);

	// image array

	for (int r=0 ; r<rows; r++){

		for ( int s=0 ; (s<num_stripes); s++){

			for (int c=0 ; (c < (cols/num_stripes)); c++){
				fprintf(outfile, "%c%c%c", (unsigned char) reds[s], 
					(unsigned char) greens[s], (unsigned char) blues[s]);
			
			}
		}

	int have= ((cols/num_stripes)*num_stripes); 
	int need= cols;
	int color= num_stripes-1;

	if (have<need){

		while (have<need){
			fprintf(outfile, "%c%c%c", (unsigned char) reds[color],
				(unsigned char) greens[color], (unsigned char) blues[color]);
			have++;
		
			}
		
		}

	}
	return 0;

}



int four_square(FILE *outfile, int cols, int rows, int reds[], 
	int greens[], int blues[]){

	// header
	fprintf(outfile, "P6\n %d %d 255\n", cols, rows);

	// image array

	for (int r=0; r<rows/2; r++){
		
		for (int s=0; s<2; s++){

			for (int c=0; c<cols/2; c++){
				fprintf(outfile, "%c%c%c", (unsigned char) reds[s],
					(unsigned char) greens[s], (unsigned char) blues[s]);

				}
			}

		int col_have= ((cols/2)*2);
		int col_need= cols;
		int color=1;

		if (col_have < col_need){
			while(col_have < col_need){
				fprintf(outfile, "%c%c%c", (unsigned char) reds[color],
					(unsigned char) greens[color], (unsigned char) blues[color]);
				col_have++;
				}
			}
		
	}

	for (int r_bottom = (rows/2); r_bottom < rows; r_bottom++){
		
		for (int s = 2 ; s < 4; s++){
			
			for (int c_bottom = 0 ; c_bottom<cols/2; c_bottom++){
				fprintf(outfile, "%c%c%c", (unsigned char) reds[s], 
					(unsigned char) greens[s], (unsigned char) blues[s]);

				}
			
			}

		int col_have = ((cols/2)*2);
		int col_need = cols;
		int color = 3;

		if (col_have < col_need){
			while (col_have < col_need){
				fprintf(outfile, "%c%c%c", (unsigned char) reds[color], 
					(unsigned char) greens[color], (unsigned char) blues[color]);
			col_have++;

				}
			}

	}


	int rows_have = ((rows/2)*2);
	int rows_need = rows;

	if (rows_have < rows_need){
		while (rows_have < rows_need){
		
			for (int s = 2; s<4; s++){
				
				for (int c = 0; (c < (cols/2)); c++){
					fprintf(outfile, "%c%c%c", (unsigned char) reds[s], 
						(unsigned char) greens[s], (unsigned char) blues[s]);
					}

				}
			
		int col_have = ((cols/2)*2);
		int col_need = cols;
		int color = 3;

		if (col_have < col_need){
			while (col_have < col_need){
				fprintf(outfile, "%c%c%c", (unsigned char) reds[color], 
					(unsigned char) greens[color], (unsigned char) blues[color]);
				}
			}
		
		rows_have++;

		}
	}

	return 0;
}
