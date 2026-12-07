#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8f90.h"
#include "americas/src/sub_story/game/network/network_14204b9a0.h"
#include "americas/src/sub_story/game/scene/scene_142ceb4b0.h"

void sub_145ec8f90(uint64_t a1, struct class_146357700 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146357700;
    }
    return;
}
