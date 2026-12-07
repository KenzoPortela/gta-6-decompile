#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aab670.h"
#include "americas/src/sub_story/game/animation/animation_1423ce130.h"
#include "americas/src/sub_story/game/network/network_143e50890.h"
#include "americas/src/sub_story/game/stats/stats_145aab6a0.h"

void sub_145aab670(uint64_t a1, struct class_14655ce10 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ce4e0 *)((struct class_1461ce4e0 *)a2))->ctor();
        a2->vt = ((struct class_14655ce10_vtbl *)((void *)&g_14655ce10));
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}
