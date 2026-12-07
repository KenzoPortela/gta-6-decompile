#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d8400.h"

struct s_1453d8400_0 *sub_1453d8400(struct s_1453d8400_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 1;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_32 = 0;
    return a1;
}
