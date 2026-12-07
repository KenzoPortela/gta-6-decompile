#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10b10.h"
#include "americas/src/sub_story/game/network/network_144fc2960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145f10b10(uint64_t a1, struct class_1466137f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466137f0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    }
    return;
}
