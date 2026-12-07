#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10d60.h"
#include "americas/src/sub_story/game/system/system_1420e3ff0.h"
#include "americas/src/sub_story/game/system/system_1444067e0.h"

void sub_145f10d60(uint64_t a1, struct class_146612c50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146612c50;
        *(uint128_u *)((void *)a2 + 20) = 0;
    }
    return;
}
