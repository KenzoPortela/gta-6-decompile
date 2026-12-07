#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14188ec10.h"

void sub_14188ec10(void *a1, void *a2, void *a3)
{
    if (a2 == NULL) {
        return;
    }
    if (strchr(a2, 58) == 0) {
        strcpy(a1, a3);
        strcat(a1, a2); return;
    }
    strcpy(a1, a2); return;
}
