#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c23010.h"
#include "americas/src/sub_story/game/network/network_143c22ee0.h"

uint64_t sub_143c23010(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v5;
    uint8_t v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    local_28 = *(uint128_t *)a5;
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_u *)a2;
    return sub_143c22ee0(a1, &local_48, &local_38, &local_28, a3, v1, v2, v3, v4, 1, v5);
}
