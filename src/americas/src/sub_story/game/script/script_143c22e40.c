#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c22e40.h"
#include "americas/src/sub_story/game/network/network_143c22ee0.h"

uint64_t sub_143c22e40(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v5;
    uint8_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_u *)a2;
    return sub_143c22ee0(a1, &local_38, &local_28, &local_18, 0xffffffff, v1, v2, v3, v4, 1, v5);
}
