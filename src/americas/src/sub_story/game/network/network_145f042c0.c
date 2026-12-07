#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f042c0.h"

uint64_t sub_145f042c0(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint32_t v4;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fcmp_ole32x4(0, a1) & v_fcmp_olt32x4(insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1)), 0, 32), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
