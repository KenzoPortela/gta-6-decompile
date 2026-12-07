#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321cdc0.h"

uint64_t sub_14321cdc0(struct s_14321cdc0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v17, v32;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v24, v25,
        v26, v27, v28, v29, v30, v31;
    float v8, v19;
    bool v18;
    uint64_t v23;

    *(uint32_u *)a4 = 0xffffffff;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            if (v1 != 2) {
                return 0;
            }
            v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a3 + 48));
            v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a3), 0, 0, 1, 2, 7);
            v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(a3 + 16)), 0, 0, 1, 2, 7);
            v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(a3 + 32)), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v4, 0, 2, 4, 6), v_shuffle32x4(v5, v4, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
            v8 = a1->f0x14_f32;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
            v10 = *(uint128_t *)&a1->f0x10_32;
            if (as_f32((uint32_t)v10) >= v8) {
                v11 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v8 * 0.5f), 0, 4, 2, 3), v10, 0, 1, 6, 4);
                v12 = v_shuffle32x4(v9, (uint128_t)as_u32(v8 * 0.25f), -1, 4, -1, -1);
            } else {
                v13 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.5f), 0, 32);
                v14 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.25f), 0, 32);
                v11 = v_shuffle32x4(v_shuffle32x4(v10, v_shuffle32x4(v13, (uint128_t)as_u32(v8), 0, 4, 2, 3), 4, 5, 2, 3), v13, 0, 1, 2, 4);
                v12 = v_shuffle32x4(v14, v14, 0, -1, -1, 4);
            }
            v15 = v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v16 = v_fadd32x4(v15, v12);
            v17 = movemask32x4(v_fcmp_ole32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v9) & v_fcmp_ole32x4(v9, v_fsub32x4(v15, v12)));
            v18 = ((uint8_t)v17 & 7) == 7;
            if (!v18) {
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v12, v15), v9) & v_fcmp_ole32x4(v9, v16)) & 7) != 7) {
                    return 0;
                }
            }
            *(uint32_u *)a4 = v18;
            return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        }
        v19 = a1->f0x10_f32;
        v20 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a3 + 48));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
    } else {
        v24 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a3 + 48));
        v25 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)(a3 + 16)), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)(a3 + 32)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
        v31 = *(uint128_t *)&a1->f0x10_32;
        v32 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000)), v30) & v_fcmp_ole32x4(v30, v_fmul32x4(v31, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v23 = ((uint64_t)v32 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v32 & 7) == 0);
    }
    return v23;
}
