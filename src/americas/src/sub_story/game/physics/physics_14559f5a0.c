#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559f5a0.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

void sub_14559f5a0(struct s_14559f5a0_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45;
    void *v5, *v8, *v22, *v25, *v37;
    uint64_t v6, v7, v23, v24;
    float v46, v47;
    uint128_t local_98;

    v1 = a1->f0xd4_32;
    if (a1->f0xd9_8 == 0) {
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
        } else {
            v5 = (void *)a1->f0x88_64;
            v6 = (uint64_t)(uint32_t)v1 << 4;
            v7 = 0;
            v4 = 0;
            v3 = 0;
            v2 = 0;
            do {
                v8 = v5 + v7;
                v9 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v8 + 4) << 4));
                v10 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v8 + 6) << 4));
                v7 = v7 + 16;
                v11 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v8 + 8) << 4));
                v12 = v_fsub32x4(v9, v10);
                v13 = v_fsub32x4(v11, v10);
                v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                v4 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v4);
                v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmul32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
                v3 = v_fmuladd32x4(v21, v_fmul32x4(v_fadd32x4(v11, v_fadd32x4(v10, v9)), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab)), v3);
                v2 = v_fadd32x4(v21, v2);
            } while (v6 != v7);
        }
    } else if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v22 = (void *)a1->f0x88_64;
        v23 = (uint64_t)(uint32_t)v1 << 4;
        v24 = 0;
        v3 = 0;
        v2 = 0;
        do {
            v25 = v22 + v24;
            v26 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v25 + 4) << 4));
            v27 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v25 + 6) << 4));
            v24 = v24 + 16;
            v28 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v25 + 8) << 4));
            v29 = v_fsub32x4(v26, v27);
            v30 = v_fsub32x4(v28, v27);
            v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7))), v26), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v3 = v_fmuladd32x4(v33, v_fmul32x4(v_fadd32x4(v_fadd32x4(v27, v26), v28), u128(0x3e8000003e800000, 0x3e8000003e800000)), v3);
            v2 = v_fadd32x4(v33, v2);
        } while (v23 != v24);
        v4 = v2;
    }
    v34 = rcpps(v2);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v3);
    v36 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
    v37 = (void *)a1 + 96;
    *(uint128_t *)v37 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v4), *(uint128_u *)v37, 4, 5, 6, 3);
    v38 = *(uint128_t *)((void *)a1 + 32);
    v39 = *(uint128_t *)((void *)a1 + 48);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
        v35 = v_fmul32x4(v_fadd32x4(v39, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v35, v38) & v_fcmp_ole32x4(v39, v35)) & 7) != 0) {
        v40 = v_shuffle32x4(v35, insert128(v38, as_u32((as_f32((uint32_t)v38) + as_f32((uint32_t)v39)) * 0.5f), 0, 32), 4, 1, 2, 3);
        if (as_f32((uint32_t)v35) > as_f32((uint32_t)v38)) {
            v41 = v40;
        } else {
            v41 = v35;
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v39) > as_f32((uint32_t)v35))), 1)) {
            v40 = v41;
        }
        v42 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
        v43 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
        v44 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v43, v44) | (uint32_t)v_fcmp_olt32x4(v44, v42)) & 1) != 0) {
            v40 = v_shuffle32x4(v40, insert128(v43, as_u32((as_f32((uint32_t)v43) + as_f32((uint32_t)v42)) * 0.5f), 0, 32), 0, 4, 2, 3);
        }
        v45 = v_shuffle64x2(v38, v38, 1, 2);
        v46 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
        v47 = as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2));
        if (v46 > v47 || v47 > as_f32((uint32_t)v45)) {
            v35 = v_shuffle32x4(v40, insert128(v45, as_u32((as_f32((uint32_t)v45) + v46) * 0.5f), 0, 32), 0, 1, 4, 3);
        } else {
            v35 = v40;
        }
    }
    local_98 = v35;
    sub_144ee47b0(a1, &local_98);
    return;
}
