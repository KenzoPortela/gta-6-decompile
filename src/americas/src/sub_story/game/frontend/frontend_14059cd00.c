#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14059cd00.h"

int8_t sub_14059cd00(struct s_14059cd00_0 *a1, void *a2)
{
    bool v1;

    do {
        v1 = a1 == a2;
        if (v1) break;
        a1 = (struct s_14059cd00_0 *)a1->f0x70_64;
    } while (a1 != NULL);
    return v1;
}
