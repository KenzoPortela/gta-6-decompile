#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f163e0.h"
#include "americas/src/sub_story/game/system/system_1444287d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4ff00.h"

void sub_145f163e0(uint64_t a1, struct class_146603050 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146603050;
    }
    return;
}
