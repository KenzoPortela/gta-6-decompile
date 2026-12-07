#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527f7e0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"

void sub_14527f7e0(struct s_14527f7e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    uint32_t v7;
    float v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a2 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10));
    if (v12 > 0.0f) {
        if (as_f32(v7) > 0.0f) {
            v13 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
            v14 = a1->f0x88_32;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = rcpps(v13);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v1);
            v18 = v7;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = rcpps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v2);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v17), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                v24 = v_fmuladd32x4(v_fsub32x4(v21, v17), v15, v17);
            } else {
                local_58 = v17;
                local_48 = v15;
                local_68 = v21;
                sub_145180510(a2, &local_48, &local_58, &local_68);
                v24 = *(uint128_t *)a2;
            }
            v25 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v15), as_f32(v7) - v12, v12));
            v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24);
            *(uint128_t *)a2 = v26;
            return;
        }
    }
    if (!(as_f32(v7) > 0.0f)) {
        return;
    }
    v27 = a1->f0x88_32;
    v26 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint128_t *)a2 = v26;
    return;
}
