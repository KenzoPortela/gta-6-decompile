#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145372a40.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/text/text_14153df70.h"
#include "americas/src/sub_story/game/peds/peds_144f76f90.h"

uint64_t class_14667c850::vf13(void *a2, uint64_t a3, struct s_14153e000_33 *a4, uint64_t a5)
{
    struct class_14667c850 *self = this;
    uint64_t v1, v2, v3, v7, v9, v10;
    struct s_145372a40_32 *v4;
    bool v5;
    struct s_145372b00_1 *v6;
    int64_t v8;

    v1 = a5;
    v2 = self->f0x38_64;
    v3 = self->f0x28_64;
    v4 = (struct s_145372a40_32 *)self->f0x8_64;
    v5 = v4 == NULL;
    if (__builtin_expect(!!(v5 || self->f0x18_16 != 0), 0)) {
        v6 = (struct s_145372b00_1 *)self->f0x10_64;
        v7 = (uint64_t)self->vt->vf4;
        if (v7 != (uint64_t)sub_144f76f90) {
            v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(self);
        } else {
            v8 = *(uint16_u *)(v5 ? (uint64_t)&self->f0x18_16 : (uint64_t)&v4->f0x8_16);
        }
    } else {
        v6 = (struct s_145372b00_1 *)v4->f0x0_64;
        v9 = (uint64_t)self->vt->vf4;
        if (v9 != (uint64_t)sub_144f76f90) {
            v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(self);
        } else {
            v8 = v4->f0x8_16;
        }
    }
    ((void (*)(FD_ANYARGS))sub_145372b00)(v8, v6, a2, a4, v1, v3, v2,   &v10);
    return v10;
}

void sub_145372b00(int32_t a1, struct s_145372b00_1 *a2, void *a3, struct s_145372b00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v22, *v24, *v26, *v29, *v39, *v40;
    float v4, v5, v10, v11, v12, v13, v14, v19, v20, v21, v28, v41, v46, v47, v48, v49;
    int32_t v6, v56;
    uint32_t v7;
    struct s_145372b00_1 *v8;
    uint64_t v9;
    uint16_t v15, v16, v17, v18;
    uint128_t v23, v25, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v45, v50, v51,
        v52, v53, v54, v55;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 >= 1) {
        v4 = a4->f0x18_f32;
        v6 = a4->f0x0_32;
        v5 = a4->f0xc_f32;
        v7 = 0;
        for (;;) {
            v8 = a2;
            v9 = 0;
            v10 = 0.0f;
            do {
                v11 = v8->f0x8_f32;
                v12 = as_f32(rsqrtss(as_u32(v11)));
                v13 = v4 * v8->f0x10_f32 / v11;
                v14 = v12 * -0.5f * f32_fma(v12, v11 * v12, -3.0f);
                if (__builtin_expect(!!(!(v13 > 1.0000009e-18f)), 0)) {
                    v13 = 1.0000009e-18f;
                }
                v15 = v8->f0x4_16;
                v16 = v8->f0x0_16;
                v17 = v8->f0x2_16;
                v18 = v8->f0x6_16;
                v19 = *(float_u *)(((char *)(a3)) + ((uint64_t)v15 << 2));
                v20 = *(float_u *)(((char *)(a3)) + ((uint64_t)v16 << 2));
                v21 = *(float_u *)(((char *)(a3)) + ((uint64_t)v17 << 2));
                v22 = ((char *)(v1)) + ((uint32_t)v15 << 4);
                v23 = *(uint128_t *)v22;
                v24 = ((char *)(v1)) + ((uint32_t)v17 << 4);
                v25 = *(uint128_t *)v24;
                v26 = ((char *)(v1)) + ((uint32_t)v16 << 4);
                v27 = *(uint128_t *)v26;
                v28 = *(float_u *)(((char *)(a3)) + ((uint64_t)v18 << 2));
                v29 = ((char *)(v1)) + ((uint32_t)v18 << 4);
                v30 = *(uint128_t *)v29;
                v31 = v_fsub32x4(v25, v23);
                v32 = v_fsub32x4(v30, v27);
                v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
                v39 = ((char *)(v3)) + (v9 << 3);
                v40 = ((char *)(v39)) + 4;
                v41 = *(float_u *)v40;
                v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v30, v_fsub32x4(v27, v_fadd32x4(v23, v25))), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = (uint128_t)as_u32(v14 * 0.5f);
                v45 = v_fmul32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0));
                v46 = v14 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) - v8->f0xc_f32);
                v47 = f32_fma(-v13, v41, *(float_u *)(((char *)(v2)) + (v9 << 2)));
                *(float_u *)v39 = v46;
                v48 = (v47 - v46) / (v13 + (v21 + v20 + (v19 + v28)) / v11);
                v49 = f32_fma(v48, v48, v10);
                v50 = (uint128_t)as_u32(v48 * v20);
                *(uint128_t *)v26 = v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v27);
                v51 = (uint128_t)as_u32(v21 * v48);
                v52 = v_fneg32x4(v45);
                *(uint128_t *)v24 = v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)v24);
                v53 = (uint128_t)as_u32(v19 * v48);
                *(uint128_t *)v22 = v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v22);
                v54 = (uint128_t)as_u32(v28 * v48);
                v55 = v_fmuladd32x4(v45, v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)v29);
                *(float_u *)v40 = v48 + v41;
                v9 = v9 + 1;
                *(uint128_t *)v29 = v55;
                v8 = ((struct s_145372b00_1 *)(((char *)((void *)v8)) + 24));
                v10 = v49;
            } while ((uint32_t)a1 != v9);
            v56 = v7 + 1;
            if (v56 >= v6 || !(v49 > v5)) {
                return;
            }
            v7 = v56;
        }
    }
    return;
}
