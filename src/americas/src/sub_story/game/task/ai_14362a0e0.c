#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14362a0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

struct s_14362a0e0_0 *sub_14362a0e0(struct s_14362a0e0_0 *a1)
{
    a1->f0x28_32 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    a1->f0x2f_64 = 0;
    a1->f0x34_64 = 0;
    a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x44_8 = 0;
    a1->f0x45_8 = a1->f0x45_8 & 0xfc;
    return a1;
}
