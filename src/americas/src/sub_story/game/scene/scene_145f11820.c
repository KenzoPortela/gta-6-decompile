#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f11820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440b150.h"

void sub_145f11820(uint64_t a1, struct class_146610910 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146610910;
    }
    return;
}
