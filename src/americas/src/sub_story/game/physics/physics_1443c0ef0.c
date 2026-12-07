#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443c0ef0.h"

int8_t sub_1443c0ef0(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_48;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 13))(a3, a1, &local_48)   == 0) {
        v1 = 0;
    } else {
        v2 = v_shuffle32x4(v_fsub32x4(local_48, *(uint128_u *)a1), 0, 0, 1, 6, 3);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)as_u128(cosf(a4)));
    }
    return v1;
}
