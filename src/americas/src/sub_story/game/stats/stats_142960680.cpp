#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960680.h"
#include "americas/src/sub_story/game/network/network_141909c90.h"
#include "americas/src/sub_story/game/network/network_141909cd0.h"

void sub_142960680(uint64_t a1, struct class_146306420 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)a2))->ctor();
        a2->vt = ((struct class_146306420_vtbl *)((void *)&g_146306420));
        a2->f0x28_32 = 0;
    }
    return;
}
