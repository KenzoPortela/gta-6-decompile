#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16080.h"
#include "americas/src/sub_story/game/network/network_144426f70.h"

void sub_145f16080(uint64_t a1, struct class_146603d70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146603d70;
        a2->f0x14_32 = 0;
    }
    return;
}
