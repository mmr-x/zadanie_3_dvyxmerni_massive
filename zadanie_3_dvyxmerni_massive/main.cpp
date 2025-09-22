#include <iostream>

int main( )
{
    int massive[ 3 ][ 6 ] = {
        { 1, 2, 3, 4, 5, 6 },
        { 7, 8, 9, 10, 11, 12 },
        { 13, 14, 15, 16, 17, 18 }
    };

    int min = massive[ 0 ][ 0 ];
    int max = massive[ 0 ][ 0 ];

    int min_row = 0, min_col = 0;
    int max_row = 0, max_col = 0;

    std::cout << "massive:" << std::endl;

    for ( int i = 0; i < 3; i++ )
    {
        for ( int j = 0; j < 6; j++ )
        {
            std::cout << massive[ i ][ j ] << "\t";

            if ( massive[ i ][ j ] < min )
            {
                min = massive[ i ][ j ];

                min_row = i;
                min_col = j;
            }

            if ( massive[ i ][ j ] > max )
            {
                max = massive[ i ][ j ];

                max_row = i;
                max_col = j;
            }
        }

        std::cout << std::endl;
    }

    std::cout << "min row: " << min_row << " " << min_col << std::endl;
    std::cout << "max row: " << max_row << " " << max_col << std::endl;

    return 0;
}