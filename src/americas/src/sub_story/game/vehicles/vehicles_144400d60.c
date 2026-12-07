#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144400d60.h"
#include "americas/src/sub_story/game/stats/stats_1407e1350.h"

void sub_144400d60(uint64_t a1, struct class_146615ad0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146615ad0;
    }
    return;
}
