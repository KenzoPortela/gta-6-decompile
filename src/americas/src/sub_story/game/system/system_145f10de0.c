#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10de0.h"
#include "americas/src/sub_story/game/system/system_1420e4070.h"
#include "americas/src/sub_story/game/system/system_144406a40.h"

void sub_145f10de0(uint64_t a1, struct class_146612ad0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146612ad0;
    }
    return;
}
