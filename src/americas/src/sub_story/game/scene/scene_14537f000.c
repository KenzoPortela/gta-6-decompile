#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537f000.h"

int8_t sub_14537f000(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v25, v26;
    void *v8;
    float v20;
    uint32_t v24;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
        return 0;
    }
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.0001f > as_f32((uint32_t)v6)) {
        return 0;
    }
    v7 = rsqrtps(v6);
    v8 = a1 + 48;
    v9 = *(uint128_t *)v8;
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v11 = v_fmul32x4(v10, v3);
    v12 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v11, 0, 0, 1, 6, 3));
    v13 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v11);
    v14 = v_shuffle32x4(v13, v13, 1, 0, 7, 7);
    v15 = v_fadd32x4(v12, v14);
    v16 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v14, v12), v15, 0, 4, 1, 5), v_shuffle32x4(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v15, -1, -1, 5, -1), 2, 1, 4, 6);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v9, v1)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((uint8_t)(a4 != 0 ? (uint32_t)!(0.0f > as_f32((uint32_t)v19)) : (uint32_t)!(as_f32((uint32_t)v19) > 0.0f)) == 0) {
        v20 = as_f32((uint32_t)v19 ^ 0x80000000);
        v21 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v20, as_f32((uint32_t)v19)), 0.25f) * as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)!(as_f32((uint32_t)v19) < v20), 0, 32), ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) == v20), 0, 32) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v22 = v_fmul32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        v23 = v_fsub32x4(v9, v22);
        v24 = movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        if ((~(uint8_t)v24 & 7) == 0) {
            v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                *(uint128_t *)v8 = v23;
                return 1;
            }
        }
    }
    return 0;
}
