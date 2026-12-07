#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c230b0.h"
#include "americas/src/sub_story/game/network/network_143c22ee0.h"

uint64_t sub_143c230b0(uint32_t a1, void *a2, void *a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint8_t v1, v2, v3;
    uint32_t v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    local_38 = 0;
    return sub_143c22ee0(a1, &local_38, &local_28, &local_18, 0xffffffff, a4, v1, v2, v3, 0, v4);
}
