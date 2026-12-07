#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee33f0.h"
#include "americas/src/sub_story/game/stats/stats_14579c140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145ee33f0(uint64_t a1, struct class_146484608 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146484608;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
    }
    return;
}
