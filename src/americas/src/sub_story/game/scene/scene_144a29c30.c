#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a29c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_144a29c30(struct s_144a29c30_0 *a1)
{
    uint64_t rdx;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;

    a1->f0x94_32 = 0;
    v1 = *(int32_u *)(a1->f0x18_64 + 24);
    __indirect_jump(*(uint64_u *)(g_1466c85b0 + (v1 << 3)),   rdx,   rdx,   (void *)a1 + 144,   v1,   g_1466c85b0,   r10,   r11);
}

int8_t sub_144a29c60(struct s_144a29c60_0 *a1)
{
    struct s_144a29c60_32 *v1;
    uint32_t v2, v6, v9, v10;
    void *v3, *v11;
    uint64_t v4, v5, v7;
    struct s_144a29c60_33 *v8;
    struct s_144a29c60_34 *v12;
    uint8_t v13;
    struct s_144a29c60_35 *v14;

    v1 = (struct s_144a29c60_32 *)a1->f0x18_64;
    if (v1->f0x4c_8 != 1) {
        return 1;
    }
    v2 = a1->f0x94_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)a1->f0x98_64;
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v3 + v5);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) break;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) break;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
            return 0;
        }
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) {
            return 0;
        }
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) {
            return 0;
        }
        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
        v13 = *(uint8_t *)((void *)v12 + 48);
        if (__builtin_expect(!!(v13 != 2), 1)) {
            if (v13 != 3) break;
            v12 = (struct s_144a29c60_34 *)sub_144dd7510(v12->f0x9c_32);
            if (v12 == NULL) break;
        }
        v14 = (struct s_144a29c60_35 *)sub_144eb3780(v12->f0x9c_32);
        if (v14 == NULL) break;
        v1 = (struct s_144a29c60_32 *)sub_144db6280(v14->f0x8_64);
        if ((uint32_t)(uint64_t)v1 != 1) break;
        v5 = v5 + 4;
        if (v4 == v5) {
            return 1;
        }
    }
    return 0;
}

void sub_144a29d70(struct s_144a29d70_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v8, v9, v12, v13;
    uint128_t v2, v6, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v3, *v14;
    struct s_144a29d70_32 *v4;
    uint64_t v5, v7, v10;
    struct s_144a29d70_33 *v11;
    float v15;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        local_e0 = (uint64_t)a2;
        v3 = (void *)a1->f0x98_64;
        v4 = (struct s_144a29d70_32 *)a1->f0x18_64;
        v5 = (uint64_t)v1 << 2;
        v6 = *(uint128_t *)a3;
        v7 = 0;
        v2 = 0;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(v3 + v7);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) goto continue_b12;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) goto continue_b12;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b12;
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) goto continue_b12;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) goto continue_b12;
            local_b8 = *(uint128_t *)(v14 + (uint32_t)v10 * v11->f0x8_32 + 112);
            sub_144dc3790(&local_b8, &local_d8);
            v15 = v4->f0x48_f32;
            if (!(1e-6f > v15)) {
                local_c8 = v6;
                sub_144dc3790(&local_c8, &local_a8);
                v16 = local_d8;
                v17 = v_fsub32x4(local_a8, v16);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (v15 * v15 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                    v2 = v_fadd32x4(v16, v2);
                    v8 = v8 + 1;
                }
            } else {
                v20 = local_d8;
                v2 = v_fadd32x4(v20, v2);
                v8 = v8 + 1;
            }
        continue_b12:
            v7 = v7 + 4;
        } while (v5 != v7);
        if (v8 != 0) {
            v21 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v8);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = rcpps(v22);
            v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v2);
        }
        a2 = (void *)local_e0;
    }
    *(uint128_t *)a2 = v2;
    return;
}

uint64_t sub_144a29f70(struct s_144a29f70_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v6, *v7, *v8, *v18, *v20;
    uint128_t v3, v4, v5, v9, v10, v11, v12, v13, v14, v21, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v44, v45, v46, v47, v48, v49, v63, v64;
    bool v15;
    float v16, v17, v19, v22, v23, v24, v40, v41, v42, v43, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62;
    struct s_144a29f70_32 *v29;
    uint128_t local_a8;
    uint128_t local_98;

    ((void (*)(FD_ANYARGS))sub_144a29c30)(a1,   &v1);
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_144a29c60(a1) != 0) {
            v2 = a3 + 112;
            v3 = *(uint128_t *)v2;
            local_a8 = v3;
            sub_144a29d70(a1, &local_98, &local_a8);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), local_98);
            v6 = a3 + 64;
            v7 = a3 + 80;
            v8 = a3 + 96;
            v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v6), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v7), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v8), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
            v15 = (uint8_t)a2 != 0;
            if (v15) {
                v16 = 0.0f;
            } else {
                v16 = *(float_u *)(a1->f0x18_64 + 68);
            }
            v17 = *(float_u *)&g_14a958364;
            v18 = (void *)a5;
            *(uint128_t *)((void *)a1 + 96) = v14;
            a1->f0x80_f32 = v16;
            a1->f0x84_32 = 0x3f800000;
            v19 = v17 + v17;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) {
                *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a1 + 112);
            } else {
                v20 = (void *)a1 + 80;
                v21 = *(uint128_t *)v20;
                v22 = v16 * v16 * v17;
                v23 = v22 * v17;
                v24 = f32_fma(v19, v16, 1.0f);
                v25 = *(uint128_t *)((void *)a1 + 64);
                v26 = (uint128_t)as_u32(1.0f / (v23 + v24));
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                *(uint128_t *)v20 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v14, v25), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v21), v27);
                v14 = v_fmul32x4(v_fmuladd32x4(v21, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v14))), v27);
            }
            *(uint128_t *)((void *)a1 + 64) = v14;
            v28 = *(uint128_t *)v2;
            v29 = (struct s_144a29f70_32 *)a1->f0x18_64;
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = (uint32_t)v14;
            v32 = *(uint128_t *)v18;
            v33 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28))));
            v34 = v_fsub32x4(v32, v33);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v29->f0x20_64;
            v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v38 = v_fmul32x4(v36, v36);
            v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3));
            v41 = v40 - as_f32((uint32_t)v38);
            if (v41 >= 1e-6f) {
                v42 = (as_f32((uint32_t)v39) - as_f32((uint32_t)v38)) / v41;
                v43 = as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v42), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v42), 0, 32)));
            } else {
                v43 = as_f32((uint32_t)~(int32_t)-(int32_t)(v40 <= as_f32((uint32_t)v39)) & 0x3f800000);
            }
            v44 = v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)a4, v32));
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v29->f0x30_64;
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = v_fmul32x4(v46, v46);
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v50 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3));
            v51 = v50 - as_f32((uint32_t)v48);
            if (v51 >= 1e-6f) {
                v52 = (as_f32((uint32_t)v49) - as_f32((uint32_t)v48)) / v51;
                v53 = as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52)));
            } else {
                v53 = as_f32((uint32_t)-(int32_t)(v50 <= as_f32((uint32_t)v49)) & 0x3f800000);
            }
            if (v15) {
                v54 = 0.0f;
            } else {
                v54 = v29->f0x40_f32;
            }
            v55 = v53 * v43;
            a1->f0x28_f32 = v55;
            a1->f0x30_f32 = v54;
            a1->f0x34_32 = 0x3f800000;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54)) {
                a1->f0x20_f32 = v55;
                v56 = a1->f0x2c_f32;
            } else {
                v57 = a1->f0x20_f32;
                v58 = a1->f0x24_f32;
                v59 = v54 * v54 * v17;
                v60 = f32_fma(v54, v19, 1.0f);
                v61 = v59 * v17;
                v62 = 1.0f / (v61 + v60);
                a1->f0x20_f32 = f32_fma(v58, v17, f32_fma(v57, v60, v61 * v55)) * v62;
                v56 = f32_fma(v59, v55 - v57, v58) * v62;
            }
            a1->f0x24_f32 = v56;
            v63 = *(uint128_t *)v18;
            v64 = a1->f0x20_32;
            *(uint128_t *)v18 = v_fmuladd32x4(v_fsub32x4(v33, v63), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63);
            return (uint64_t)v18;
        }
    }
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_32 = a1->f0x2c_32;
    return 0;
}
