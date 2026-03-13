void refresh(){
    for(int y = 0; y < 11; y++){
        for(int x = 0; x < 50; x++){
            printf("%c", map[y][x]);
        }
            printf("\n");
    }
}