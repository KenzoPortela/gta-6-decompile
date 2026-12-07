#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f117f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440aee0.h"
#include "americas/src/sub_story/game/physics/physics_145e4c0b0.h"

void sub_145f117f0(uint64_t a1, struct class_146610970 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146610970;
    }
    return;
}
