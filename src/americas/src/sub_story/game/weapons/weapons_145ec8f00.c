#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8f00.h"
#include "americas/src/sub_story/game/scene/scene_142ceb2d0.h"

void sub_145ec8f00(uint64_t a1, struct class_146357820 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146357820;
        a2->f0x10_32 = 0;
    }
    return;
}
