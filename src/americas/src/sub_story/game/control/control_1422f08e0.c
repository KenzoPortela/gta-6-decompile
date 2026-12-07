#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f08e0.h"

void sub_1422f08e0(uint64_t a1, struct class_1461b1120 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_1461b1120;
    }
    return;
}
