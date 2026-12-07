#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"

struct s_140c8c270_0 *sub_140c8c270(struct s_140c8c270_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffff0001ffff;
    *(uint64_u *)((void *)a1 + 8) = 0;
    a1->f0x10_8 = (a1->f0x10_8 & 0xfc) + 1;
    a1->f0x14_64 = 0xffffffff;
    a1->f0x1c_32 = 10;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 96) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 104) = 0;
    *(uint64_u *)((void *)a1 + 112) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 120) = 0;
    *(uint64_u *)((void *)a1 + 128) = 0;
    *(uint64_u *)((void *)a1 + 136) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 144) = 0;
    return a1;
}
