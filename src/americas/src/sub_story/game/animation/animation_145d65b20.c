#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d65b20.h"
#include "americas/src/sub_story/game/peds/peds_14360db80.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

void sub_145d65b20(uint64_t a1, struct class_146479640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_146479640;
    a2->f0x8_32 = 0;
    sub_1457429e0((void *)a2 + 16);
    sub_1457429e0((void *)a2 + 28); return;
}
