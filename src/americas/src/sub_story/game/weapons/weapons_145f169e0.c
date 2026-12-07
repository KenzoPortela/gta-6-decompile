#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f169e0.h"
#include "americas/src/sub_story/game/peds/peds_1420ed4d0.h"
#include "americas/src/sub_story/game/text/text_145e50510.h"

void sub_145f169e0(uint64_t a1, struct class_146601eb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146601eb0;
    }
    return;
}
