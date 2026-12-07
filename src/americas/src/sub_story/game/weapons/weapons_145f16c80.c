#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16c80.h"
#include "americas/src/sub_story/game/animation/animation_14173b060.h"
#include "americas/src/sub_story/game/animation/animation_14442af90.h"

void sub_145f16c80(uint64_t a1, struct class_146601610 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146601610;
    }
    return;
}
