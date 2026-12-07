#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d6470.h"
#include "americas/src/sub_story/game/peds/peds_1444d6230.h"

void sub_1444d6470(void *a1, void *a2, uint32_t a3, int32_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1;
    uint8_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_u *)a2;
    v2 = a5;
    v3 = a6;
    local_18 = *(uint128_u *)a1;
    local_28 = v1;
    sub_1444d6230(&local_18, &local_28, a3, (uint32_t)a4, v2, v3);
    return;
}
