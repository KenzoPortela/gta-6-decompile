#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415bc20.h"

uint128_t sub_14415bc20(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(a2 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(a2 + 24) = 0xff7fffffff7fffff;
        a1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    return a1;
}
