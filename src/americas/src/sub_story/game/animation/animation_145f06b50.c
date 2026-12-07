#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f06b50.h"
#include "americas/src/sub_story/game/peds/peds_1442b6240.h"

void sub_145f06b50(uint64_t a1, struct class_1465d8990 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465d8990;
        a2->f0x10_32 = 0;
    }
    return;
}
