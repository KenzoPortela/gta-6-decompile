#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14040.h"
#include "americas/src/sub_story/game/animation/animation_141bc8ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e8ff0.h"

void sub_145f14040(uint64_t a1, struct class_146609b90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146609b90;
    }
    return;
}
