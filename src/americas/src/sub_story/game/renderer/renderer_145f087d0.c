#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f087d0.h"
#include "americas/src/sub_story/game/task/ai_141ab9730.h"
#include "americas/src/sub_story/game/peds/peds_1442feaf0.h"

void sub_145f087d0(uint64_t a1, struct class_1465d4b40 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1465d4b40;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
