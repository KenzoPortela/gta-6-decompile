#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16c60.h"
#include "americas/src/sub_story/game/animation/animation_1418dc580.h"
#include "americas/src/sub_story/game/text/text_145e50610.h"

void sub_145f16c60(uint64_t a1, struct class_146601670 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146601670;
    }
    return;
}
