#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145317980.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1ec0.h"
#include "americas/src/sub_story/game/task/ai_142cf1250.h"

int8_t sub_145317980(struct s_145317980_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v13, *v15, *v19, *v25, *v29;
    int32_t v2, v6, v12, v51;
    uint64_t v3, v10, v14, v16;
    uint32_t v5, v9, v11, v18, v22, v23, v24, v49;
    uint64_t v7, v8, v17, v20, v21, v33, v35, v50;
    uint128_t v26, v27, v28, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48;
    uint8_t local_198[128];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a6;
    *(uint32_u *)&local_198[96] = 0;
    *(uint64_u *)&local_198[120] = a4;
    *(uint64_u *)&local_198[64] = a2;
    *(uint128_t *)&local_198[80] = 0;
    *(uint8_t *)v1 = 0;
    v2 = a1->f0x3c00_32;
    if (v2 < 1) {
        return 1;
    }
    *(uint64_u *)&local_198[72] = 0;
    *(ptr_u *)&local_198[56] = a3;
    *(ptr_u *)&local_198[48] = a1;
    v3 = 0;
    v4 = (void *)a1 + 176;
    v5 = 1;
    v6 = v2;
    do {
        v7 = (uint32_t)v3 >> 5;
        v8 = (uint64_t)local_198 + (v7 << 2) + 80;
        v9 = *(uint32_u *)v8;
        if ((v9 >> ((uint32_t)v3 & 0x1f)) & 1) {
            v10 = v3 + 1;
            v3 = v10;
        } else {
            v11 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
            *(uint32_u *)v8 = v9 | v11;
            v12 = *(uint32_u *)a3;
            if (__builtin_expect(!!(v12 > 31), 0)) {
                if (__builtin_expect(!!((*(uint8_t *)&local_198[72] & 1) == 0), 0)) {
                    *(uint8_t *)a6 = 1;
                }
                return 0;
            }
            v13 = *(ptr_u *)&local_198[64];
            *(uint32_u *)(v13 + (int64_t)v12 * 20) = 0;
            *(uint32_u *)(v13 + (int64_t)*(int32_u *)a3 * 20 + 4) = 0;
            *(uint32_u *)(v13 + (int64_t)*(int32_u *)a3 * 20 + 8) = 0;
            *(uint32_u *)(v13 + (int64_t)*(int32_u *)a3 * 20 + 12) = 0;
            *(uint32_u *)(v13 + (int64_t)*(int32_u *)a3 * 20 + 16) = 0;
            v14 = v3 + 1;
            v15 = v13 + (((int64_t)*(int32_u *)a3 * 5 + v7) << 2);
            *(uint64_u *)&local_198[112] = v14;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v11;
            v16 = (int32_t)a1->f0x3c00_32;
            if (v14 < v16) {
                v17 = v3 * 96 + (uint64_t)a1;
                v18 = v5;
                v19 = v4;
                do {
                    v20 = v18 >> 5;
                    v21 = (uint64_t)local_198 + (v20 << 2) + 80;
                    v22 = *(uint32_u *)v21;
                    if ((v22 >> (v18 & 0x1f)) & 1 || (v23 = *(uint32_u *)(v17 + 80), v24 = *(uint32_u *)v19, ((v23 == v24) | ((v23 | v24) == 0)) != 1)) goto continue_b10;
                    v25 = *(ptr_u *)v17;
                    v26 = *(uint128_t *)(v17 + 64);
                    v27 = v_fadd32x4(v26, *(uint128_u *)(v25 + 48));
                    local_e8 = v27;
                    v28 = v_fadd32x4(v26, *(uint128_u *)(v25 + 32));
                    local_f8 = v28;
                    v29 = *(ptr_u *)(v19 - 80);
                    v30 = *(uint128_t *)(v19 - 16);
                    v31 = v_fadd32x4(v30, *(uint128_u *)(v29 + 48));
                    local_108 = v31;
                    v32 = v_fadd32x4(v30, *(uint128_u *)(v29 + 32));
                    local_118 = v32;
                    ((void (*)(FD_ANYARGS))sub_145317d90)(&local_e8, &local_f8, &local_108, &local_118, &local_a8, &local_b8,   &v33);
                    if ((uint8_t)v33 == 0) goto continue_b10;
                    v34 = v_fsub32x4(v28, v27);
                    v35 = *(uint64_u *)&local_198[120];
                    v36 = (uint32_t)v34;
                    v37 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 1, 5, 5)), v_shuffle32x4(v34, v34, 2, 2, 6, 6));
                    v38 = v_fsub32x4(v32, v31);
                    v39 = (uint32_t)v38;
                    v40 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 2, 2, 6, 6));
                    v41 = v_fsub32x4(local_b8, local_a8);
                    v42 = (uint32_t)v41;
                    v43 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 1, 1, 5, 5))), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmin_x86_32x4(v37, v40));
                    v44 = *(uint32_u *)v35;
                    *(uint64_u *)&local_198[72] = (v35 & 0xffffffffffffff00) | 1;
                    if ((v_fcmp_olt32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b10;
                    sub_1405d1ec0(&local_e8, &local_f8, &local_108, &local_118, &local_c8, &local_d8);
                    v45 = v_fsub32x4(local_d8, local_c8);
                    v46 = (uint32_t)v45;
                    v47 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 1, 1, 5, 5)), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fneg32x4(v_fadd32x4(v40, v37)));
                    v48 = *(uint32_u *)a5;
                    if ((v_fcmp_olt32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b10;
                    v49 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
                    if (as_f32((uint32_t)v43) > 1e-6f || as_f32((uint32_t)v47) > 1e-6f) {
                        v50 = *(uint64_u *)&local_198[64] + (((int64_t)*(int32_u *)*(uint64_u *)&local_198[56] * 5 + v20) << 2);
                        *(uint32_u *)v50 = *(uint32_u *)v50 | v49;
                        v16 = *(uint32_u *)(*(uint64_u *)&local_198[48] + 0x3c00);
                    }
                    *(uint32_u *)v21 = v22 | v49;
                continue_b10:
                    v51 = v18 + 1;
                    v18 = v51;
                    v19 = v19 + 96;
                } while ((int32_t)v16 > (int32_t)v18);
            }
            a3 = *(ptr_u *)&local_198[56];
            a1 = *(ptr_u *)&local_198[48];
            v10 = *(uint64_u *)&local_198[112];
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
            v6 = a1->f0x3c00_32;
            v3 = v10;
        }
        v4 = v4 + 96;
        v5 = v5 + 1;
    } while (v10 < v6);
    return 1;
}

void sub_145317d90(struct s_145317d90_0 *a1, struct s_145317d90_1 *a2, struct s_145317d90_2 *a3, struct s_145317d90_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_145317d90_32 *v2;
    float v3, v6, v8;
    uint128_t v4, v5, v7, v9;

    v1 = (void *)a6;
    v2 = (struct s_145317d90_32 *)a5;
    v3 = f32_max_x86(a1->f0x0_f32, a3->f0x0_f32);
    v4 = v_shuffle32x4((uint128_t)as_u32(v3), *(uint128_u *)v2, 0, 1, 6, 7);
    v2->f0x0_f32 = v3;
    v5 = v_shuffle32x4(v4, (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32)), 0, 4, 2, 3);
    *(uint128_t *)v2 = v5;
    *(uint128_t *)v2 = v_shuffle32x4(v5, (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32)), 0, 1, 4, 3);
    v6 = f32_min_x86(a2->f0x0_f32, a4->f0x0_f32);
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), *(uint128_u *)v1, 0, 1, 6, 7);
    *(float_u *)v1 = v6;
    v8 = f32_min_x86(a2->f0x4_f32, a4->f0x4_f32);
    v9 = v_shuffle32x4(v7, (uint128_t)as_u32(v8), 0, 4, 2, 3);
    *(uint128_t *)v1 = v9;
    *(uint128_t *)v1 = v_shuffle32x4(v9, (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32)), 0, 1, 4, 3);
    return;
}
