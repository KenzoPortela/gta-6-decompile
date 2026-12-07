#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcf900.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

void sub_142dcf900(uint64_t a1, struct class_146383c40 *a2)
{
    if (a2 != NULL) {
        ((struct class_146380190 *)((struct class_146380190 *)a2))->ctor();
        a2->vt = ((struct class_146383c40_vtbl *)((void *)&g_146383c40));
        *(uint128_u *)(((char *)((void *)a2)) + 112) = 0;
    }
    return;
}
