#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011ca70.h"

void sub_14011ca70(struct s_14011ca70_0 *a1)
{
    struct s_14011ca70_32 *v1;

    v1 = (struct s_14011ca70_32 *)a1->f0x0_64;
    if (v1 != NULL && v1->f0xd48_8 == 1) {
        a1->f0x9_8 = a1->f0x9_8 | 2;
    }
    return;
}
