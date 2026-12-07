#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457489c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1457489c0(struct s_1457489c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0), 0)) {
        v1 = 0;
    } else {
        VCALL(a1, 138)(a1, &local_48, 0);
        VCALL(a1, 142)(a1, &local_58, 0);
        v2 = v_fsub32x4(*(uint128_t *)a2, local_48);
        v3 = v_fmul32x4(v2, v2);
        v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
            return 0;
        }
        v9 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v10 = v_fmul32x4((uint128_t)local_58, v8);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (a1->f0xfa_8 == 0) {
            v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11))), 0, 32);
        } else {
            v13 = v11;
        }
        v1 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 400.0f), 0, 32), v13, v11)) >= 0.9f;
    }
    return v1;
}
