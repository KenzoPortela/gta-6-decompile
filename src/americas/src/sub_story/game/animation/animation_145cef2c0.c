#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cef2c0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146336270 *sub_145cef2c0(void)
{
    struct class_146336270 *v1;

    v1 = (struct class_146336270 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146336270;
    }
    return v1;
}
