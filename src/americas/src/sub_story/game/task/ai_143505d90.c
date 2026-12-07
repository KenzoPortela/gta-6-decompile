#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143505d90.h"
#include "americas/src/sub_story/game/system/system_142027af0.h"

void sub_143505d90(uint64_t a1, struct class_14641a9b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = (void *)&g_14641a9b0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
