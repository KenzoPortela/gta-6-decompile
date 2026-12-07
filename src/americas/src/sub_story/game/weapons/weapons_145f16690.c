#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16690.h"
#include "americas/src/sub_story/game/network/network_1417b2200.h"
#include "americas/src/sub_story/game/peds/peds_1444293c0.h"

void sub_145f16690(uint64_t a1, struct class_1466028d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466028d0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
