#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93920.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

uint128_t sub_143a93920(uint128_t a1, struct s_143a93920_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)a2 + 24) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)a2 + 32) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 40) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 48) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)a2 + 56) = 0xff7fffffff7fffff;
        a2->f0x40_32 = 0;
        a1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    return a1;
}
