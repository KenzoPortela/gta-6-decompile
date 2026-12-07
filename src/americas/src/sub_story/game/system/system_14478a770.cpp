#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14478a770.h"
#include "americas/src/sub_story/game/network/network_1416e05e0.h"
#include "americas/src/sub_story/game/network/network_1416e0620.h"

void sub_14478a770(uint64_t a1, struct class_146675d00 *a2)
{
    if (a2 != NULL) {
        ((struct class_146675cc0 *)((struct class_146675cc0 *)a2))->ctor();
        a2->vt = ((struct class_146675d00_vtbl *)((void *)&g_146675d00));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
