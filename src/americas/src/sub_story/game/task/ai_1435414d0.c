#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435414d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"

int8_t sub_1435414d0(struct s_1453110b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v15;
    uint8_t local_11c[4];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = *(uint128_t *)a2;
    local_d8 = 0;
    local_e8 = *(uint128_t *)a3;
    sub_1453110b0(a1, &local_e8, &local_d8, &local_b8, local_c8, local_11c, 0, 0xffffffff, 0, 0, 0, 0, 0, 1);
    local_108 = 0;
    local_118 = *(uint128_t *)a4;
    sub_1453110b0(a1, &local_118, &local_108, &local_f8, local_c8, local_11c, 0, 0xffffffff, 0, 0, 0, 0, 0, 1);
    v2 = local_f8;
    v3 = v_fsub32x4(v2, local_b8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v1 = v3;
    }
    v4 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v11 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v9);
    v12 = v_shuffle32x4(v11, v11, 1, 0, 7, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v12, v10), v_fadd32x4(v10, v12), 0, 4, 1, 5), v9, 2, 1, 6, 7), v_fsub32x4(*(uint128_t *)a4, v2)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    *(float_u *)a5 = v15;
    return v15 > 0.0f;
}
