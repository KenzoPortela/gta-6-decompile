#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f100e0.h"
#include "americas/src/sub_story/game/network/network_1420e2c90.h"
#include "americas/src/sub_story/game/network/network_144400730.h"

void sub_145f100e0(uint64_t a1, struct class_146615d10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146615d10;
    }
    return;
}
