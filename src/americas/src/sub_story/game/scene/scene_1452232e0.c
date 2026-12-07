#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452232e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

int8_t sub_1452232e0(void *a1, void *a2, struct s_1452232e0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1452232e0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t v15;

    v1 = (struct s_1452232e0_32 *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)v1;
    v5 = v_fsub32x4(*(uint128_t *)a4, v3);
    v6 = (uint32_t)v5;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v9 = v_fsub32x4(*(uint128_t *)v2, v4);
    v10 = (uint32_t)v9;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
    v13 = v_fmuladd32x4(v12, v7, v_fneg32x4(v_fmul32x4(v11, v8)));
    v14 = v_fcmp_uge32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000);
    v15 = v14 != 0;
    if (__builtin_expect(!!(v14 != 0), 1)) {
        if (__builtin_expect(!!((v_fcmp_uge32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            if (__builtin_expect(!!((v_fcmp_uge32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                if ((v_fcmp_uge32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 0;
                }
                v16 = v_fsub32x4(v4, v3);
                v17 = rcpps(v8);
                v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_shuffle32x4(v16, v16, 1, 1, 5, 5));
                v19 = a3->f0x0_32;
                *(uint128_t *)a1 = v18;
                v20 = v1->f0x0_32;
                v21 = rcpps(v11);
                v22 = v_fmuladd32x4(v21, v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v18), v7, v_fneg32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            } else {
                v24 = v_fsub32x4(v3, v4);
                v25 = (uint128_t)as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3));
                v26 = rcpps(v13);
                v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5))));
                *(uint128_t *)a1 = v27;
                v28 = a3->f0x0_32;
                v29 = v1->f0x0_32;
                v21 = rcpps(v11);
                v22 = v_fmuladd32x4(v21, v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v23 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v27), v7, v_fneg32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            }
            v30 = v_fmul32x4(v_fmuladd32x4(v22, v21, v_fneg32x4(v21)), v23);
            *(uint128_t *)a2 = v30;
            return v15;
        }
        if ((v_fcmp_uge32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v31 = rcpps(v7);
            v32 = (uint128_t)as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3));
            v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_shuffle32x4(v32, v32, 0, 0, 0, 0));
            *(uint128_t *)a1 = v33;
            v34 = a3->f0x4_32;
            v35 = v1->f0x4_32;
            v36 = rcpps(v12);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v36, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v33), v8, v_fneg32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0)))));
            *(uint128_t *)a2 = v30;
            return v15;
        }
        return 0;
    }
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 8) = 0x7f7fffff7f7fffff;
    v30 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint128_t *)a2 = v30;
    return v15;
}
