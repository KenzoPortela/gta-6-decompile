#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408de3a0.h"

void sub_1408de3a0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1408de3b0(a2); return;
}

void *sub_1408de3b0(void *a1)
{
    *(uint128_u *)(a1 + 12) = 0;
    *(uint128_t *)a1 = 0;
    return a1;
}
