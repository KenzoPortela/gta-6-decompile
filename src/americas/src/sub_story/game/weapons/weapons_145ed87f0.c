#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed87f0.h"
#include "americas/src/sub_story/game/stats/stats_141d818c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cbfc0.h"

void sub_145ed87f0(uint64_t a1, struct class_1463e9270 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e9270;
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
