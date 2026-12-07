#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"

struct s_140eda650_0 *sub_140eda650(struct s_140eda650_0 *a1, void *a2, void *a3, void *a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a4;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_8 = 0;
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    a1->f0xa0_64 = 0xffffffff;
    return a1;
}
