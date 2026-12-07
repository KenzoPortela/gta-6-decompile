#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"

uint64_t sub_1450354d0(struct s_1450354d0_0 *a1)
{
    struct s_1450354d0_32 *v1;
    void *v2, *v6;
    uint128_t v3, v4, v5, v7, v8, v9;
    float v10, v11;

    if (__builtin_expect(!!(a1->f0x78_64 == a1->f0x80_64), 0)) {
        v1 = (struct s_1450354d0_32 *)sub_145035890(a1);
    } else {
        v1 = (struct s_1450354d0_32 *)sub_1450355c0(a1);
    }
    if (__builtin_expect(!!(a1->f0x9a_16 == 1), 0)) {
        v1 = *(ptr_u *)a1->f0x70_64;
        if (v1 != NULL) {
            a1->f0x14_32 = v1->f0x14_32;
            v2 = (void *)a1->f0x78_64;
            v3 = v1->f0x40_32;
            v4 = v1->f0x44_32;
            v5 = v1->f0x48_32;
            v6 = (void *)a1 + 64;
            *(uint128_t *)v6 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v2 + 16), v_fmuladd32x4(*(uint128_t *)v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v2 + 48)))), *(uint128_u *)v6, 0, 1, 2, 7);
            return (uint64_t)v1;
        }
    }
    v7 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)((void *)a1 + 64));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    a1->f0x14_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    return (uint64_t)v1;
}

uint64_t sub_1450355c0(struct s_1450355c0_0 *a1)
{
    uint16_t v1;
    uint128_t v2, v3, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44;
    float v4, v9;
    uint64_t v5, v12, v14;
    void *v6, *v7, *v8, *v15, *v17, *v41, *v43;
    uint8_t v10;
    struct s_1450355c0_32 *v11;

    v1 = a1->f0x9a_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0.04f;
        v5 = v1;
    } else {
        v6 = (void *)a1->f0x70_64;
        v7 = (void *)a1->f0x78_64;
        v8 = (void *)a1->f0x80_64;
        v5 = v1;
        v9 = 3.4028235e38f;
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v10 = 0;
        do {
            v5 = v5 - 1;
            for (;;) {
                v11 = *(ptr_u *)(v6 + (v5 << 3));
                if (v11 != NULL) break;
                v12 = v5 - 1;
                if (v5 == 0) {
                    if ((v10 & 1) == 0) {
                        v2 = 0;
                        v3 = 0;
                        v4 = 0.04f;
                        v5 = v12;
                        goto break_b5;
                    }
                    v4 = v9;
                    v5 = v12;
                    goto break_b5;
                }
                v5 = v12;
            }
            v13 = *(uint128_t *)((void *)v11 + 32);
            v4 = f32_min_x86(v9, v11->f0x2c_f32);
            v14 = v5 << 6;
            v15 = v8 + v14;
            v16 = *(uint128_t *)v15;
            v17 = v7 + v14;
            v18 = *(uint128_t *)(v17 + 16);
            v19 = *(uint128_t *)(v15 + 16);
            v20 = *(uint128_t *)(v17 + 32);
            v21 = *(uint128_t *)(v15 + 32);
            v22 = v_fmul32x4(v_fadd32x4(v13, *(uint128_u *)((void *)v11 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = v_fsub32x4(v13, v22);
            v24 = *(uint128_t *)v17;
            v25 = (uint32_t)v22;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
            v28 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
            v29 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
            v30 = v_fmuladd32x4(v28, v20, v_fmuladd32x4(v27, v18, v_fmuladd32x4(v26, v24, *(uint128_u *)(v17 + 48))));
            v31 = v_fmuladd32x4(v21, v28, v_fmuladd32x4(v19, v27, v_fmuladd32x4(v16, v26, *(uint128_u *)(v15 + 48))));
            v32 = (uint32_t)v23;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
            v35 = v_fmuladd32x4(v33, v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v29, v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v34, v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v36 = v_fmuladd32x4(v33, v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v29, v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v34)));
            v37 = v_fmin_x86_32x4(v_fsub32x4(v30, v36), v_fsub32x4(v31, v35));
            v38 = v_fmax_x86_32x4(v_fadd32x4(v36, v30), v_fadd32x4(v31, v35));
            v39 = v_fmul32x4(v_fsub32x4(v38, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v40 = v_fmul32x4(v_fadd32x4(v38, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v3 = v_fmin_x86_32x4(v3, v_fsub32x4(v40, v39));
            v2 = v_fmax_x86_32x4(v2, v_fadd32x4(v40, v39));
            v9 = v4;
            v10 = 1;
        } while (v5 != 0);
    }
break_b5:
    v41 = (void *)a1 + 32;
    v42 = v_shuffle32x4(v2, *(uint128_u *)v41, 0, 1, 2, 7);
    *(uint128_t *)v41 = v42;
    a1->f0x30_64 = v3;
    a1->f0x38_32 = (uint32_t)(v3 >> 64);
    v43 = (void *)a1 + 64;
    *(uint128_t *)v43 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)&a1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v43, 0, 1, 2, 7);
    v44 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v44) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v41 = v_shuffle32x4(v42, v44, 0, 1, 2, 7);
    }
    return v5;
}

uint64_t sub_145035890(struct s_145035890_0 *a1)
{
    uint16_t v1;
    uint128_t v2, v3, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v27;
    float v4, v8;
    uint64_t v5, v10, v13;
    void *v6, *v7, *v14, *v24, *v26;
    uint8_t v9;
    struct s_145035890_32 *v11;

    v1 = a1->f0x9a_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0.04f;
        v5 = v1;
    } else {
        v6 = (void *)a1->f0x70_64;
        v7 = (void *)a1->f0x78_64;
        v5 = v1;
        v8 = 3.4028235e38f;
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v9 = 0;
        do {
            v10 = v5;
            for (;;) {
                v11 = *(ptr_u *)(v6 + (v10 << 3) - 8);
                v5 = v10 - 1;
                if (v11 != NULL) break;
                if (v10 <= 1) {
                    if ((v9 & 1) == 0) {
                        v2 = 0;
                        v3 = 0;
                        v4 = 0.04f;
                        goto break_b5;
                    }
                    v4 = v8;
                    goto break_b5;
                }
                v10 = v5;
            }
            v12 = *(uint128_t *)((void *)v11 + 32);
            v4 = f32_min_x86(v8, v11->f0x2c_f32);
            v13 = v5 << 6;
            v14 = v7 + v13;
            v15 = *(uint128_t *)(v14 + 16);
            v16 = *(uint128_t *)v14;
            v17 = *(uint128_t *)(v14 + 32);
            v18 = v_fmul32x4(v_fadd32x4(v12, *(uint128_u *)((void *)v11 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = v_fsub32x4(v12, v18);
            v20 = (uint32_t)v19;
            v21 = v_fmuladd32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v22 = (uint32_t)v18;
            v23 = v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v14 + 48))));
            v3 = v_fmin_x86_32x4(v3, v_fsub32x4(v23, v21));
            v2 = v_fmax_x86_32x4(v2, v_fadd32x4(v23, v21));
            v8 = v4;
            v9 = 1;
        } while (v10 > 1);
    }
break_b5:
    v24 = (void *)a1 + 32;
    v25 = v_shuffle32x4(v2, *(uint128_u *)v24, 0, 1, 2, 7);
    *(uint128_t *)v24 = v25;
    a1->f0x30_64 = v3;
    a1->f0x38_32 = (uint32_t)(v3 >> 64);
    v26 = (void *)a1 + 64;
    *(uint128_t *)v26 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v26, 0, 1, 2, 7);
    v27 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v27) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v24 = v_shuffle32x4(v25, v27, 0, 1, 2, 7);
    }
    return v5;
}
