#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed88e0.h"
#include "americas/src/sub_story/game/stats/stats_141d81950.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc6d0.h"

void sub_145ed88e0(uint64_t a1, struct class_1463e3c10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e3c10;
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
