#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0fbb0.h"
#include "americas/src/sub_story/game/network/network_1417cabd0.h"
#include "americas/src/sub_story/game/system/system_1443fe690.h"

void sub_145f0fbb0(uint64_t a1, struct class_146616fb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616fb0;
    }
    return;
}
