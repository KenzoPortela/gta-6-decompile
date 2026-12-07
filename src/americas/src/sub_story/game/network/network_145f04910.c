#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f04910.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/network/network_1441c2de0.h"

void sub_145f04910(uint64_t a1, struct class_1465b50e0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_16 = 1;
        a2->vt = (void *)&g_1465b50e0;
        a2->f0x20_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
