#ifndef SORTMENU_H
#define SORTMENU_H

typedef struct {
    char *name = "";
} sortType;

typedef struct{
    sortType types[];
} sortMenuRegistry;

#endif // SORTMENU_H //