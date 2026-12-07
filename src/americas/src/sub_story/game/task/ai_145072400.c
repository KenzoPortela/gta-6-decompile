#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

struct s_145072400_0 *sub_145072400(struct s_145072400_0 *a1, struct s_145072400_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | (a2->f0x10_32 & 0x7f);
    a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | (a2->f0x14_8 & 1);
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    return a1;
}
