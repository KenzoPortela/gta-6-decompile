#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14b40.h"
#include "americas/src/sub_story/game/network/network_1420e9ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441f0e0.h"

void sub_145f14b40(uint64_t a1, struct class_146607c10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607c10;
    }
    return;
}
