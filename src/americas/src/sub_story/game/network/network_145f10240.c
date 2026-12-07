#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f10240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e30c0.h"
#include "americas/src/sub_story/game/peds/peds_1444015e0.h"

void sub_145f10240(uint64_t a1, struct class_1466155f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466155f0;
    }
    return;
}
