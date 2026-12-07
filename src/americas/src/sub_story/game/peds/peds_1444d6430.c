#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d6430.h"
#include "americas/src/sub_story/game/peds/peds_1444d6230.h"

void sub_1444d6430(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_u *)a1;
    local_18 = 0;
    local_28 = v1;
    sub_1444d6230(&local_18, &local_28, a2, a3, 0, 0);
    return;
}
