#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0fbd0.h"
#include "americas/src/sub_story/game/task/ai_1420e1de0.h"
#include "americas/src/sub_story/game/system/system_1443fe710.h"

void sub_145f0fbd0(uint64_t a1, struct class_146616f50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616f50;
        a2->f0x20_64 = 0;
    }
    return;
}
