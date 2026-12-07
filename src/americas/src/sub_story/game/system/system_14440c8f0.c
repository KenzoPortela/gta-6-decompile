#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440c8f0.h"
#include "americas/src/sub_story/game/animation/animation_1420e5780.h"

void sub_14440c8f0(uint64_t a1, struct class_14660fe30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0001;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660fe30;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
