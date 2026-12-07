#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed88c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141a227d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc470.h"

void sub_145ed88c0(uint64_t a1, struct class_1463e90b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e90b0;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
