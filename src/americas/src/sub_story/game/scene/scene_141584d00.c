#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141584d00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/scene/scene_144e46be0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_141584d00(struct class_146516590 *a1)
{
    struct s_141584d00_32 *v1;
    uint64_t v2, v22, v24, v46;
    uint8_t v3;
    struct s_141584d00_33 *v4;
    struct s_141584d00_34 *v5;
    struct s_141584d00_35 *v6;
    void *v7, *v11, *v19, *v27, *v43;
    uint128_t v8, v9, v13, v14, v15, v16, v17, v20, v21, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v44, v45;
    struct s_141584d00_36 *v10;
    uint32_t v12, v18, v23;
    struct s_141584d00_37 *v25;
    struct s_141584d00_38 *v26;
    uint64_t local_198;
    uint32_t local_190;
    uint8_t local_18c[36];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_141584d00_32 *)a1->f0x10_64;
    v2 = class_1462e6510__vf36((struct class_1462e6510 *)v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return 0;
    }
    v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
    if (v4 == NULL) {
        return 0;
    }
    sub_1415851f0(local_18c, 0);
    v5 = (struct s_141584d00_34 *)sub_14030c4a0(v4->f0x20_64, *(uint32_u *)local_18c);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_141584d00_35 *)v5->f0x8_64;
        if (v6->f0x40_64 != 0) {
            local_198 = 0;
            sub_14505dc30(v6, &local_198, v6->f0x18_64, 0, 0);
            v7 = (void *)local_198;
            sub_144e46be0(v7, local_128);
            v8 = *(uint128_t *)&local_128[32];
            v9 = *(uint128_t *)&local_128[48];
            VCALL(v7, 2)(v7, 1);
            v10 = (struct s_141584d00_36 *)sub_1450f21c0(v1->f0x9c_32);
            if (v10 == NULL) {
                v11 = (void *)&g_14651be24;
            } else if ((uint8_t)sub_144ead4e0(v10->f0x8_64, v10->f0x28_64) != 0) {
                v11 = (void *)&g_14651be20;
            } else {
                v11 = (void *)&g_14651be24;
            }
            v12 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
            if (0.8f > as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2))) {
                return v12;
            }
            v18 = *(uint32_u *)v11;
            local_138 = v17;
            local_148 = v9;
            sub_141585210((void *)a1 + 288, 0, &local_148, &local_138, v18);
            if (__builtin_expect(!!(a1->f0x150_8 != 0), 1)) {
                return v12;
            }
            v19 = (void *)a1 + 400;
            v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v21 = v_fround_rtz32x4(v_fmul32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20)));
            v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            *(uint128_t *)&local_18c[4] = v_shuffle32x4(v_fmul32x4(v21, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v22 << 64) | v22, 0, 1, -1, 4);
            v23 = 1;
            v24 = 0;
            do {
                sub_1415851f0(&local_190, v23);
                v25 = (struct s_141584d00_37 *)sub_14030c4a0(v4->f0x20_64, local_190);
                if (__builtin_expect(!!(v25 != NULL), 0)) {
                    v26 = (struct s_141584d00_38 *)v25->f0x8_64;
                    if (v26->f0x40_64 != 0) {
                        local_198 = 0;
                        sub_14505dc30(v26, &local_198, v26->f0x18_64, 0, 0);
                        v27 = (void *)local_198;
                        sub_144e46be0(v27, local_128);
                        v28 = *(uint128_t *)&local_128[32];
                        v29 = *(uint128_t *)&local_128[48];
                        VCALL(v27, 2)(v27, 1);
                        *(uint128_t *)&local_18c[20] = v_sub16x8(v9, v29);
                        v30 = v_shuffle32x4(v_fsub32x4(v9, v29), *(uint128_u *)&local_18c[20], 0, 1, 2, 7);
                        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v32 = v_shuffle32x4(v_fmul32x4(v17, v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30)), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        if (f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34)) > 0.3f) {
                            return v12;
                        }
                        v35 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = rsqrtps(v37);
                        v39 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
                        v40 = v_shuffle32x4(v_fmul32x4(v17, v39), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        if (0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
                            return v12;
                        }
                        local_158 = v39;
                        local_168 = v29;
                        sub_141585210((void *)a1 + 288, v23, &local_168, &local_158, v18);
                        if (*(uint8_t *)(v19 + v24) == 0) goto continue_b19;
                        return v12;
                    }
                }
                v42 = *(uint128_t *)&local_18c[4];
                v43 = v19 + v24;
                *(uint32_u *)(v43 - 48) = 0;
                *(uint128_t *)(v43 - 32) = v42;
                *(uint128_t *)(v43 - 16) = 0;
                *(uint8_t *)v43 = 0;
            continue_b19:
                v23 = v23 + 1;
                v24 = v24 + 64;
            } while (v24 != 320);
            return 0;
        }
    }
    a1->f0x120_32 = 0;
    v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v45 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), 0));
    v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    *(uint128_t *)((void *)a1 + 304) = v_shuffle32x4(v_fmul32x4(v45, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v46 << 64) | v46, 0, 1, -1, 4);
    *(uint128_t *)((void *)a1 + 320) = 0;
    a1->f0x150_8 = 0;
    return 0;
}

void sub_1415851f0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14674bee8 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_141585210(void *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v7;
    uint128_t v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v5;
    float v16;

    v1 = a5;
    v2 = a1 + ((uint64_t)a2 << 6);
    if (*(uint32_u *)v2 != v1) {
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(v2 + 16) = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
        *(uint128_t *)(v2 + 32) = 0;
        v6 = 0;
    } else {
        v6 = *(uint128_t *)(v2 + 32);
    }
    *(uint32_u *)v2 = v1;
    v7 = v2 + 48;
    *(uint8_t *)v7 = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0 || (v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)a4), 0, 0, 1, 2, 7), v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), !(0.98f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))))) {
        v10 = *(uint128_t *)(v2 + 16);
        if ((v_fcmp_une32x4(v10, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v11 = *(uint128_t *)a3, v12 = v_shuffle32x4(v_fsub32x4(v10, v11), v_sub16x8(v10, v11), 0, 1, 2, 7), v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12), v6), 0, 0, 1, 2, 7), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) > 10.0f)) {
            *(uint8_t *)v7 = 1;
        }
    } else {
        *(uint8_t *)v7 = 1;
    }
    *(uint128_t *)(v2 + 16) = *(uint128_t *)a3;
    *(uint128_t *)(v2 + 32) = *(uint128_t *)a4;
    return;
}
