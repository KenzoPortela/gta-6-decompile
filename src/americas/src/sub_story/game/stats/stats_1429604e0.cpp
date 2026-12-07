#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1429604e0.h"
#include "americas/src/sub_story/game/network/network_141909c90.h"
#include "americas/src/sub_story/game/network/network_141909cd0.h"

void sub_1429604e0(uint64_t a1, struct class_1463064a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)a2))->ctor();
        a2->vt = ((struct class_1463064a0_vtbl *)((void *)&g_1463064a0));
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}
