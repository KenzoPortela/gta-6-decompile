#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e68880.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/animation_1419c0dc0.h"
#include "americas/src/sub_story/game/network/network_1445ff9a0.h"

void sub_145e68880(uint64_t a1, struct class_146647b60 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647b40 *)((struct class_146647b40 *)a2))->ctor();
        a2->vt = ((struct class_146647b60_vtbl *)((void *)&g_146647b60));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
