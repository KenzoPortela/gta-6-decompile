#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f12dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_144412cb0.h"

void sub_145f12dc0(uint64_t a1, struct class_14660d550 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660d550;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}
