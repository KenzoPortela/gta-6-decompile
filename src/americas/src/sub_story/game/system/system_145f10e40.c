#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10e40.h"
#include "americas/src/sub_story/game/system/system_144406bb0.h"

void sub_145f10e40(uint64_t a1, struct class_146612a10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146612a10;
    }
    return;
}
