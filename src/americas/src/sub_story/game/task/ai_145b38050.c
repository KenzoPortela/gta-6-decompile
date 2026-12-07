#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145b38050.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"

struct s_145b38050_0 *sub_145b38050(struct s_145b38050_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    sub_145767de0((void *)a1 + 24);
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_8 = 1;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    a1->f0xe0_64 = 0;
    return a1;
}
