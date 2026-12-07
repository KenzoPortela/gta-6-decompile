#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed88a0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc430.h"

void sub_145ed88a0(uint64_t a1, struct class_1463e9160 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 1;
        a2->vt = (void *)&g_1463e9160;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
