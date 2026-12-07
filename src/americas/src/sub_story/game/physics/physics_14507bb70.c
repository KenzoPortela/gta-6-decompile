#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14507bb70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/physics/physics_14507c300.h"

int32_t sub_14507bb70(struct s_14507c050_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rdi;
    float v1, v3, v5, v7, v8, v9, v13, v30, v32, v33;
    struct s_14507bb70_32 *v2;
    void *v4;
    uint32_t v6, v11, v42;
    uint128_t v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v31, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60;
    uint32_t local_ec;
    uint8_t local_e8[32];

    v1 = as_f32(a5);
    v2 = (struct s_14507bb70_32 *)a6;
    v3 = v1 - as_f32((uint32_t)a4);
    *(uint64_u *)v2 = 0;
    *(uint64_u *)((void *)v2 + 8) = 0x3f80000000000000;
    v4 = (void *)v2 + 16;
    *(uint128_t *)v4 = 0;
    if (__builtin_expect(!!(v3 == 0.0f), 1)) {
        return 0;
    }
    v5 = as_f32((uint32_t)a2) - as_f32((uint32_t)a3);
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        v6 = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a3))), 0)) {
            return v6;
        }
        v7 = v1 - v5;
        if (0.0f > v7) {
            v8 = as_f32(as_u32(v7) ^ 0x80000000);
            if (__builtin_expect(!!(v8 > v3), 0)) {
                v9 = f32_round_floor(v8 / v3);
                v10 = (uint128_t)as_u32(f32_min_x86(0.0f, f32_fma(v9, v3, v7)));
                v11 = f32_to_i32_trunc(v9);
            } else {
                v10 = (uint128_t)as_u32(v7);
                v11 = 0;
            }
            v12 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (__builtin_expect(!!((uint8_t)sub_14507c050(a1, a4, insert128(v10, as_u32(f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v12))), 0, 32), v2) == 0), 0)) {
                return 0;
            }
            if (v11 == 0) {
                v13 = as_f32((uint32_t)a3);
            } else {
                local_ec = a3;
                if ((uint8_t)sub_14507c050(a1, a4, v12, local_e8) == 0) {
                    return 0;
                }
                v14 = *(uint128_t *)local_e8;
                v15 = *(uint128_t *)&local_e8[16];
                v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                v17 = v_shuffle32x4(v16, v14, 0, 5, 2, 7);
                v18 = v_shuffle32x4(v16, v14, 4, 1, 2, 7);
                v19 = *(uint128_t *)v2;
                v20 = *(uint128_t *)v4;
                do {
                    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                    v22 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
                    v23 = v_fmuladd32x4(v22, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
                    v24 = v_fadd32x4(v23, v23);
                    v25 = (uint32_t)v19;
                    v26 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
                    v20 = v_fadd32x4(v_fmuladd32x4(v26, v24, v_fadd32x4(v20, v15)), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
                    v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v14, v16, 1, 2), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v26, v14))));
                    v11 = v11 - 1;
                } while (v11 != 0);
                v13 = as_f32(local_ec);
                *(uint128_t *)v2 = v19;
                *(uint128_t *)v4 = v20;
            }
        } else {
            v13 = as_f32((uint32_t)a3);
        }
        if ((uint8_t)sub_14507c050(a1, a2, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2) - v1, v13)), 0, 32), local_e8) == 0) {
            return 0;
        }
        v27 = *(uint128_t *)v2;
        v28 = *(uint128_t *)&local_e8[16];
        v29 = *(uint128_t *)local_e8;
    } else {
        v30 = as_f32((uint32_t)a4) - v5;
        v31 = insert128(a4, as_u32(v30), 0, 32);
        if (v30 > 0.0f) {
            if (__builtin_expect(!!(!(v30 > v3)), 0)) {
                rdi = 0;
            } else {
                v32 = f32_round_floor(v30 / v3);
                v31 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(-v32, v3, v30)));
                rdi = f32_to_i32_trunc(v32);
            }
            if ((uint8_t)sub_14507c050(a1, v1, insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), v3)), 0, 32), v2) == 0) {
                return 0;
            }
            if ((uint32_t)rdi == 0) {
                v33 = as_f32((uint32_t)a3);
            } else {
                local_ec = a3;
                if ((uint8_t)sub_14507c050(a1, v1, v3, local_e8) == 0) {
                    return 0;
                }
                v34 = *(uint128_t *)local_e8;
                v35 = *(uint128_t *)&local_e8[16];
                v36 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                v37 = v_shuffle32x4(v36, v34, 0, 5, 2, 7);
                v38 = v_shuffle32x4(v36, v34, 4, 1, 2, 7);
                v39 = *(uint128_t *)v2;
                v40 = *(uint128_t *)v4;
                for (;;) {
                    v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                    v42 = (uint32_t)rdi - 1;
                    v43 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
                    v44 = v_fmuladd32x4(v43, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
                    v45 = v_fadd32x4(v44, v44);
                    v46 = (uint32_t)v39;
                    v47 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
                    v40 = v_fadd32x4(v_fmuladd32x4(v47, v45, v_fadd32x4(v40, v35)), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v41)));
                    v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v34, v36, 1, 2), v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v47, v34))));
                    if (__builtin_expect(!!((uint32_t)rdi != 1), 0)) {
                        rdi = v42;
                    } else {
                        break;
                    }
                }
                v33 = as_f32(local_ec);
                *(uint128_t *)v2 = v39;
                *(uint128_t *)v4 = v40;
                rdi = v42;
            }
        } else {
            v33 = as_f32((uint32_t)a3);
        }
        if ((uint8_t)sub_14507c050(a1, a2, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2) - as_f32((uint32_t)a4), v33)), 0, 32), local_e8) == 0) {
            return 0;
        }
        v27 = *(uint128_t *)v2;
        v28 = *(uint128_t *)&local_e8[16];
        v29 = *(uint128_t *)local_e8;
        v6 = (rdi & 0xffffffffffffff00) | 1;
    }
    v48 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v49 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
    v50 = v_fmuladd32x4(v49, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v48, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
    v51 = v_fadd32x4(v50, v50);
    v52 = v2->f0x4_32;
    v53 = v2->f0xc_32;
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = v2->f0x8_32;
    v56 = v2->f0x0_32;
    v57 = v_fadd32x4(v_fmuladd32x4(v54, v51, v_fadd32x4(v28, *(uint128_u *)v4)), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v48)));
    v58 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_shuffle32x4(v58, v29, 0, 5, 2, 7);
    v60 = v_shuffle32x4(v58, v29, 4, 1, 2, 7);
    *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle64x2(v29, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v29, v54))));
    *(uint128_t *)v4 = v57;
    return v6;
}

int8_t sub_14507c050(struct s_14507c050_0 *a1, uint128_t a2, uint128_t a3, void *a4)
{
    uint64_t rax;
    void *v1;
    bool v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v4;
    uint8_t local_78[32];
    uint8_t local_58[32];

    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    v1 = a4 + 16;
    *(uint128_t *)v1 = 0;
    v2 = f32_lessgreater(as_f32((uint32_t)a3), 0.0f);
    if (v2 || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)a2))) {
            if (!(as_f32((uint32_t)a3) > 0.0f)) {
                a3 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2) - (float)(int32_t)((uint32_t)a1->f0x16_16 - 1), as_f32((uint32_t)a3))), 0, 32);
            }
            v3 = insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)a3)), 0, 32);
            goto L_b5;
        }
    }
    if (!v2 && !f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        return 1;
    }
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        v4 = f32_max_x86(as_f32((uint32_t)a2) - (float)(int32_t)((uint32_t)a1->f0x16_16 - 1), as_f32((uint32_t)a3));
    } else {
        v4 = f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a3));
    }
    v3 = insert128(a2, as_u32(as_f32((uint32_t)a2) - v4), 0, 32);
L_b5:
    if ((uint8_t)sub_14507c200(a1, v3, local_78, a4) != 0) {
        rax = sub_14507c200(a1, a2, local_58, __noarg);
        if ((uint8_t)rax != 0) {
            v5 = *(uint128_t *)local_78;
            v6 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)&local_78[16]);
            v7 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
            v8 = *(uint128_t *)local_58;
            v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v10 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
            v11 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v9));
            v12 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = v_fadd32x4(v11, v11);
            v14 = *(uint32_u *)&local_78[8];
            v15 = *(uint32_u *)&local_78[12];
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = v_shuffle32x4(v12, v8, 0, 5, 2, 7);
            v18 = *(uint32_u *)local_78;
            v19 = *(uint32_u *)&local_78[4];
            v20 = v_shuffle32x4(v12, v8, 4, 1, 2, 7);
            *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v8, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v8, v16))))));
            *(uint128_t *)v1 = v_fadd32x4(v_fmuladd32x4(v16, v13, v6), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v9)));
            return 1;
        }
    }
    return 0;
}

int8_t sub_14507c200(struct s_14507c200_0 *a1, uint128_t a2, void *a3, uint64_t a4)
{
    void *v1, *v9;
    uint32_t v2, v3, v8, v10;
    int64_t v4;
    float v5;
    uint8_t v6, v7, v11;

    v1 = a3 + 16;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    *(uint128_t *)v1 = 0;
    v2 = (uint32_t)a1->f0x16_16 - 2;
    v3 = f32_to_i64_trunc(as_f32((uint32_t)a2));
    v4 = v3 < v2 ? v3 : v2;
    v5 = as_f32((uint32_t)a2) - (float)v4;
    v6 = a1->f0x1f_8;
    v7 = v6 > 15;
    v8 = (uint32_t)v6 >> 4;
    v9 = (void *)a1 + a1->f0x10_32;
    sub_14507c300(a1, v1, v4, a4, v8, v9);
    v10 = (uint32_t)v6 & 0xf;
    v11 = v10 != 0;
    sub_14507c300(a1, a3, v4, __noarg, v10, v9 + (uint64_t)v8 * 6);
    return v11 | v7;
}
