#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9800.h"
#include "americas/src/sub_story/game/system/system_140329eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8580.h"

void sub_145ec9800(uint64_t a1, struct class_146355d20 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146355d20;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
