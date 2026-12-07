#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f160a0.h"
#include "americas/src/sub_story/game/scene/scene_1420ec090.h"

void sub_145f160a0(uint64_t a1, struct class_146603d10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146603d10;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
    }
    return;
}
