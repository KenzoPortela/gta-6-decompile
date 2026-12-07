#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d8e00.h"
#include "americas/src/sub_story/game/peds/peds_1444d8230.h"

void sub_1444d8e00(void *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = a9;
    local_18 = 0;
    v6 = *(uint128_u *)a2;
    local_28 = *(uint128_u *)a1;
    local_38 = v6;
    sub_1444d8230(&local_28, &local_38, &local_18, a4, v1, v4, v2, v3, v5, a3, 3);
    return;
}
