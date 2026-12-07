#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16890.h"
#include "americas/src/sub_story/game/task/ai_1420ed170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144429db0.h"

void sub_145f16890(uint64_t a1, struct class_146602270 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146602270;
    }
    return;
}
