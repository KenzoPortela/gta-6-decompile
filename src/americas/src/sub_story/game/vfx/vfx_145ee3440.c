#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee3440.h"
#include "americas/src/sub_story/game/task/ai_1412fcaa0.h"
#include "americas/src/sub_story/game/stats/stats_143682230.h"

void sub_145ee3440(uint64_t a1, struct class_146484450 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146484450;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
