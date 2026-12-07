#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f7e0.h"
#include "americas/src/sub_story/game/animation/animation_1413650a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa160.h"

void sub_145f0f7e0(uint64_t a1, struct class_146618130 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146618130;
    }
    return;
}
