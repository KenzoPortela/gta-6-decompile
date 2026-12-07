#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455db5f0.h"

uint64_t sub_1455db5f0(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    v3 = (uint128_t)as_u32(a3);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v1, v4), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v4, v1)));
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 7) == 0);
}
