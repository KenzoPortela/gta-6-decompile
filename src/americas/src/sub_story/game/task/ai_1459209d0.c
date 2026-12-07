#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459209d0.h"
#include "americas/src/sub_story/game/task/ai_1408e8fc0.h"

struct s_1459209d0_0 *sub_1459209d0(struct s_1459209d0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461647e0;
    a1->f0x20_64 = 0x41f0000042340000;
    sub_1408e8fc0((void *)a1 + 40);
    a1->f0x5c_64 = 0x3f80000042c80000;
    a1->f0x64_32 = 0x40200000;
    *(uint128_u *)((void *)a1 + 104) = 0;
    return a1;
}
