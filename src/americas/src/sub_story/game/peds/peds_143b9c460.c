#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b9c460.h"

void sub_143b9c460(uint64_t a1, struct class_146534410 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146534410;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
