#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10db0.h"
#include "americas/src/sub_story/game/system/system_141943270.h"
#include "americas/src/sub_story/game/system/system_1444069d0.h"

void sub_145f10db0(uint64_t a1, struct class_146612b30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146612b30;
    }
    return;
}
