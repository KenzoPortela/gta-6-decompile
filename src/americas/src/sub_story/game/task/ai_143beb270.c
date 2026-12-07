#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beb270.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb280.h"

struct s_143beb270_0 *sub_143beb270(struct s_143beb270_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 4;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = a2;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_32 = 0;
    a1->f0x54_16 = a1->f0x54_16 | 0x7ff;
    a1->f0x56_8 = (a1->f0x56_8 & 0xe0) | 0xf;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 113) = v256(0, 0, 0, 0);
    return a1;
}
