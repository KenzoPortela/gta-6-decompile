#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d8a40.h"
#include "americas/src/sub_story/game/peds/peds_1444d8230.h"

void sub_1444d8a40(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v3, v5;
    uint8_t v4;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a4 != 4) {
        v1 = a8;
        v2 = a7;
        v3 = a5;
        v4 = a9;
        v5 = a6;
        local_18 = *(uint128_u *)a3;
        v6 = *(uint128_u *)a2;
        local_28 = *(uint128_u *)a1;
        local_38 = v6;
        sub_1444d8230(&local_28, &local_38, &local_18, a4, v3, v5, v2, v1, v4, 0, 3);
    }
    return;
}
