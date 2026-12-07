#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f168b0.h"
#include "americas/src/sub_story/game/control/control_1409cfa00.h"
#include "americas/src/sub_story/game/text/text_145e50450.h"

void sub_145f168b0(uint64_t a1, struct class_146602210 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146602210;
    }
    return;
}
