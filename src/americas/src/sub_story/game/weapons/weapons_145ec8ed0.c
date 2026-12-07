#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8ed0.h"
#include "americas/src/sub_story/game/scene/scene_142ceb260.h"

void sub_145ec8ed0(uint64_t a1, struct class_146357880 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146357880;
        a2->f0x10_8 = 0;
    }
    return;
}
