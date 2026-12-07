#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ee0920.h"
#include "americas/src/sub_story/game/peds/peds_14363e7f0.h"

void sub_145ee0920(uint64_t a1, struct class_146484140 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146484140;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
