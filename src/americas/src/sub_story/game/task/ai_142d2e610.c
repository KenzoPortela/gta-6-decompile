#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2e610.h"

int8_t sub_142d2e610(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
