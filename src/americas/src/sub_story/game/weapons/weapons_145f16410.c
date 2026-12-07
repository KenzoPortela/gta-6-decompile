#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16410.h"
#include "americas/src/sub_story/game/system/system_14034c430.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4ff40.h"

void sub_145f16410(uint64_t a1, struct class_146602ff0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146602ff0;
    }
    return;
}
