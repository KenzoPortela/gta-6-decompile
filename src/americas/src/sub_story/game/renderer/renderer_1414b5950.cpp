#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b5950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/renderer/renderer_14204ea90.h"
#include "americas/src/sub_story/game/audio/audio_144f29850.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146500770::vf2(struct s_1414b5950_1 *a2)
{
    void *v1, *v5;
    uint32_t v2;
    v256_t v3;
    struct s_1414b5a50_1 *v4;
    uint8_t local_78[20];
    uint8_t local_58[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    v2 = *(uint32_u *)v1;
    if (v2 - this->f0x34_32 >= 3) {
        v3 = *(v256_u *)(((char *)((void *)a2)) + 96);
        *(v256_u *)local_58 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&local_58[32] = v3;
        v4 = ((struct s_1414b5a50_1 *)(*(ptr_u *)(a2->f0x28_64 + 8)));
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[16] = 0;
        sub_1414b5a50(((struct s_140004220_32 *)(local_78)), v4, local_58);
        v5 = ((char *)((void *)this)) + 32;
        if (__builtin_expect(!!((((uint128_t)this->f0x30_32 ^ (uint128_t)*(uint32_u *)&local_78[16]) | (*(uint128_u *)v5 ^ *(uint128_u *)local_78)) != 0), 0)) {
            this->f0x30_32 = *(uint32_u *)&local_78[16];
            *(uint128_u *)v5 = *(uint128_t *)local_78;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
            this->f0x34_32 = v2;
        }
    }
    return;
}

void sub_1414b5a50(struct s_1414b5a50_0 *a1, struct s_1414b5a50_1 *a2, void *a3)
{
    struct s_1414b5a50_32 *v1;
    int32_t v2, v3;
    struct s_1414b5e80_0 *v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v19, v21, v22, v23, v24, v25, v26, v27;
    float v14, v15, v16, v17, v18, v20, v28;
    uint128_t local_e8;
    uint8_t local_d8[28];

    v1 = (struct s_1414b5a50_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140431c80(((void *)(v1->f0x10_64)), v1->f0x18_16, 0x875b39ca) != 0) {
            v2 = *(uint32_u *)&g_148fcfd60;
            v3 = *(uint32_u *)&g_148fcfd64;
            v4 = ((struct s_1401cd360_34 *)(*(ptr_u *)*(uint64_u *)a2->f0x50_64));
            v5 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
            local_e8 = *(uint128_t *)(((char *)(a3)) + 48);
            v6 = sub_1414b5db0(((struct s_1414b5db0_0 *)(g_14a94bbb0 + v5)), v2, v3, &local_e8);
            v7 = *(uint128_t *)a3;
            v8 = *(uint128_t *)(((char *)(a3)) + 32);
            v9 = *(uint128_t *)(((char *)(a3)) + 16);
            v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
            v11 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
            v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmuladd32x4(0, v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_fmul32x4(0, v_shuffle32x4(v10, v11, 0, 4, 1, 5))));
            sub_1414b5e80(v4, v1, ((struct s_1414b5e80_2 *)(local_d8)), 0);
            v13 = sub_1414b5d60(v6, *(uint32_u *)local_d8, *(uint32_u *)&local_d8[4]);
            v14 = *(float_u *)&local_d8[20];
            v15 = *(float_u *)&local_d8[16];
            v16 = (f32_sqrt(f32_fma(v14, v14, v15 * -4.0f * (*(float_u *)&local_d8[24] + -1.0f))) - v14) / (v15 + v15);
            v17 = as_f32((uint32_t)v13) * 256.0f;
            v18 = (as_f32((uint32_t)v13) - f32_round_trunc(as_f32((uint32_t)v13))) * 256.0f;
            v19 = (insert128(v13, as_u32(v18), 0, 32) & u128(0x8000000080000000, 0x8000000080000000)) | 0x3effffff;
            v20 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16) * 256.0f));
            v21 = insert128(0x3f800000, as_u32(1.0f / f32_max_x86(f32_round_trunc(as_f32((as_u32(v17) & 0x80000000) | 0x3effffff) + v17) * 0.00390625f, 0.0009765625f)), 0, 32);
            v22 = insert128(0x3f800000, as_u32(1.0f / f32_max_x86(f32_round_trunc(as_f32((as_u32(v20) & 0x80000000) | 0x3effffff) + v20) * 0.00390625f, 0.0009765625f)), 0, 32);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v19, as_u32(f32_round_trunc(as_f32((uint32_t)v19) + v18) * 0.00390625f), 0, 32), 4, 1, 2, 3),   &v23);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v22, 4, 1, 2, 3),   &v24);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v21, 4, 1, 2, 3),   &v25);
            __unknown("unlifted vcvtps2ph",   0,   &v26);
            v27 = v_fmul32x4(v12, u128(0x4380000043800000, 0x4380000043800000));
            *(uint128_u *)a1 = v_shuffle64x2(v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v23, v24, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15), v_fmul32x4(u128(0x3b8000003b800000, 0x3b8000003b800000), v_fround_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff)))), 0, 2);
            v28 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) * 256.0f;
            a1->f0x10_f32 = f32_round_trunc(v28 + as_f32((as_u32(v28) & 0x80000000) | 0x3effffff)) * 0.00390625f;
        }
    }
    return;
}

float sub_1414b5d60(float a1, uint32_t a2, uint32_t a3)
{
    float v1, v2;

    v1 = f32_max_x86((float)(int64_t)(uint64_t)a2, 2.0f);
    v2 = f32_min_x86(f32_max_x86((float)(int64_t)(uint64_t)a3, v1), 255.0f);
    return f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(a1 < 0.0f) & as_u32(f32_min_x86(1.0f, a1))), v2 - v1, v1), v1), v2);
}

float sub_1414b5db0(struct s_1414b5db0_0 *a1, float a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;
    float v6, v7, v8, v9;

    v1 = *(uint128_t *)a4;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)(((char *)((void *)a1)) + 240));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = (a1->f0x6d0_f32 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6))) * a1->f0x6d8_f32 / (f32_max_x86(a3, 0.0009765625f) * f32_max_x86(a2, 0.0009765625f)) + 1.0f;
    v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
    return f32_min_x86(1.0f, v9 * v9);
}

void sub_1414b5e80(struct s_1414b5e80_0 *a1, struct s_1414b5e80_1 *a2, struct s_1414b5e80_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5, v16, v18, v19, v25, v29, v31, v32, v36, v40, v42, v43, v48, v49, v50, v51,
        v52, v53, v58, v69;
    uint32_t v4, v9, v10, v15, v20, v21, v33, v44, v47, v60;
    v256_t v6, v55, v56, v61, v62, v67, v68;
    uint128_t v7, v8, v57, v59, v63, v64, v65, v66, v70;
    int16_t v11;
    struct s_1414b5e80_35 *v12, *v37;
    struct s_1414b5e80_36 *v13, *v38;
    struct s_1414b5e80_37 *v14, *v39;
    void *v17, *v23, *v24, *v30, *v34, *v35, *v41;
    struct s_1414b5e80_40 *v22;
    struct s_1414b5e80_41 *v26;
    struct s_1414b5e80_42 *v27;
    struct s_1414b5e80_43 *v28;
    struct s_14204ea90_0 *v45;
    struct s_14204ea90_1 *v46;
    struct s_1414b5e80_38 *v54;
    float v71;
    uint32_t local_e8;
    uint32_t local_e0;
    uint8_t local_dc[68];
    uint8_t local_98[88];

    v1 = sub_1455c0e00(a1, a2);
    v2 = ((uint32_t)v1 & 0x1ff) * 96;
    v3 = v2 + (uint64_t)g_148fcfd70;
    if (*(uint64_u *)(g_148fcfdc0 + v2) != v1) {
        v4 = *(uint32_u *)&g_148fcfcdc;
        *(uint64_u *)&local_98[48] = v1;
        v5 = *(uint64_u *)&g_148fcfcd4;
        v6 = *(v256_t *)&g_146163840;
        *(uint64_u *)&local_98[72] = v3;
        local_e8 = a4;
        __unknown("unlifted vpermps mem=read",   trunc128_256(v6),   extract128_256(v6, 128),   &v7,   &v8);
        *(uint32_u *)local_dc = 0;
        *(uint64_u *)&local_dc[36] = v5;
        *(uint32_u *)&local_dc[44] = v4;
        *(uint128_t *)&local_dc[52] = *(uint128_t *)&g_148fcfd10;
        *(v256_u *)local_98 = v_shuffle32x8(concat256_128(v7, v8), zext256_128(v_shuffle32x4(*(uint128_u *)&g_148fcfce8, (uint128_t)*(uint32_u *)&g_148fcfd48, 0, 1, 4, 3)), 8, 9, 10, 3, 4, 5, 6, 7);
        v9 = (uint32_t)sub_14204ea90(a1, a2, 0, local_dc, local_e8);
        *(uint32_u *)&local_dc[20] = v9;
        if (v9 != 0) {
            *(uint32_u *)&local_dc[36] = f32_to_i64_trunc(*(float_u *)local_dc);
        }
        *(uint32_u *)local_dc = 0;
        v10 = (uint32_t)sub_14204ea90(a1, a2, 1, local_dc, a4);
        *(uint32_u *)&local_dc[16] = v10;
        if (v10 != 0) {
            *(uint32_u *)&local_dc[40] = f32_to_i64_trunc(*(float_u *)local_dc);
        }
        *(uint32_u *)&local_dc[12] = (uint32_t)sub_14204ea90(a1, a2, 2, &local_dc[44], a4);
        v11 = a1->f0x36_16;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(ptr_u *)&local_98[80] = a3;
        *(ptr_u *)&local_dc[28] = a2;
        *(uint32_u *)&local_dc[24] = a4;
        *(ptr_u *)&local_98[64] = a1;
        if (v11 == 0) {
            local_e0 = 0;
        } else {
            v12 = ((struct s_1414b5e80_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760)));
            if (a4 != 0) {
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    v13 = (struct s_1414b5e80_36 *)v12->f0x0_64;
                    local_e0 = 0;
                    v14 = (struct s_1414b5e80_37 *)v13->f0x0_64;
                    v15 = 0;
                    do {
                        v16 = sub_144f29850(v14, 0xaea6a2b8, 3);
                        if ((uint8_t)v16 == 0) {
                            v16 = sub_144f29850(v14, 0xaea6a2b8, 0);
                            if ((uint8_t)v16 == 0) {
                                v16 = sub_144f29850(v14, 0xaea6a2b8, 1);
                                if ((uint8_t)v16 == 0) goto continue_b35;
                            }
                        }
                        v17 = (void *)v13->f0xc88_64;
                        v18 = v14->f0x50_64 + ((uint32_t)(uint8_t)v16 << 4);
                        v19 = *(uint64_u *)(v12->f0x8_64 + ((uint64_t)*(uint16_u *)(v18 - 8) << 3)) + *(uint16_u *)(((char *)(v17)) + (uint64_t)*(uint16_u *)v17 * 24 + (uint64_t)*(uint16_u *)(v18 - 6) * 24 + 12);
                        *(uint32_u *)&local_dc[60] = *(uint32_u *)(v19 + 8);
                        v20 = local_e0 | ((uint32_t)1 << (v15 & 0x1f));
                        *(uint64_u *)&local_dc[52] = *(uint64_u *)v19;
                        local_e0 = v20;
                    continue_b35:
                        v21 = v15 + 1;
                        v15 = v21;
                    } while (v11 != v15);
                } else {
                    v22 = ((struct s_1414b5e80_40 *)(*(ptr_u *)&local_dc[28]));
                    v23 = (void *)a1->f0x20_64;
                    local_e0 = 0;
                    v24 = (void *)v22->f0x10_64;
                    v25 = 0;
                    do {
                        v26 = ((struct s_1414b5e80_41 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)*(uint16_u *)(((char *)(v23)) + (v25 << 1)) << 3))));
                        v27 = (struct s_1414b5e80_42 *)v26->f0x0_64;
                        v28 = (struct s_1414b5e80_43 *)v27->f0x0_64;
                        v29 = sub_144f29850(v28, 0xaea6a2b8, 3);
                        if ((uint8_t)v29 == 0) {
                            v29 = sub_144f29850(v28, 0xaea6a2b8, 0);
                            if ((uint8_t)v29 == 0) {
                                v29 = sub_144f29850(v28, 0xaea6a2b8, 1);
                                if ((uint8_t)v29 == 0) goto continue_b27;
                            }
                        }
                        v30 = (void *)v27->f0xc88_64;
                        v31 = v28->f0x50_64 + ((uint32_t)(uint8_t)v29 << 4);
                        v32 = *(uint64_u *)(v26->f0x8_64 + ((uint64_t)*(uint16_u *)(v31 - 8) << 3)) + *(uint16_u *)(((char *)(v30)) + (uint64_t)*(uint16_u *)v30 * 24 + (uint64_t)*(uint16_u *)(v31 - 6) * 24 + 12);
                        *(uint32_u *)&local_dc[60] = *(uint32_u *)(v32 + 8);
                        v33 = local_e0 | ((uint32_t)1 << ((uint32_t)v25 & 0x1f));
                        *(uint64_u *)&local_dc[52] = *(uint64_u *)v32;
                        local_e0 = v33;
                    continue_b27:
                        v25 = v25 + 1;
                    } while (v11 != v25);
                }
            } else {
                v34 = (void *)a2->f0x10_64;
                v35 = (void *)a1->f0x20_64;
                local_e0 = 0;
                v36 = 0;
                do {
                    if (__builtin_expect(!!(v12 != NULL), 1)) {
                        v37 = v12;
                    } else {
                        v37 = ((struct s_1414b5e80_35 *)(*(ptr_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)(((char *)(v35)) + (v36 << 1)) << 3))));
                    }
                    v38 = (struct s_1414b5e80_36 *)v37->f0x0_64;
                    v39 = (struct s_1414b5e80_37 *)v38->f0x0_64;
                    v40 = sub_144f29850(v39, 0xaea6a2b8, 3);
                    if ((uint8_t)v40 == 0) {
                        v40 = sub_144f29850(v39, 0xaea6a2b8, 0);
                        if ((uint8_t)v40 == 0) {
                            v40 = sub_144f29850(v39, 0xaea6a2b8, 1);
                            if ((uint8_t)v40 == 0) goto continue_b16;
                        }
                    }
                    v41 = (void *)v38->f0xc88_64;
                    v42 = v39->f0x50_64 + ((uint32_t)(uint8_t)v40 << 4);
                    v43 = *(uint64_u *)(v37->f0x8_64 + ((uint64_t)*(uint16_u *)(v42 - 8) << 3)) + *(uint16_u *)(((char *)(v41)) + (uint64_t)*(uint16_u *)v41 * 24 + (uint64_t)*(uint16_u *)(v42 - 6) * 24 + 12);
                    *(uint32_u *)&local_dc[60] = *(uint32_u *)(v43 + 8);
                    v44 = local_e0 | ((uint32_t)1 << ((uint32_t)v36 & 0x1f));
                    *(uint64_u *)&local_dc[52] = *(uint64_u *)v43;
                    local_e0 = v44;
                continue_b16:
                    v36 = v36 + 1;
                } while (v11 != v36);
            }
        }
        v45 = ((struct s_1401cd360_34 *)(*(ptr_u *)&local_98[64]));
        v46 = ((struct s_14003e7a0_35 *)(*(ptr_u *)&local_dc[28]));
        v47 = *(uint32_u *)&local_dc[24];
        *(uint32_u *)&local_dc[8] = (uint32_t)sub_14204ea90(v45, v46, 4, local_98, v47);
        v48 = sub_14204ea90(v45, v46, 5, &local_98[4], v47);
        *(uint32_u *)&local_dc[4] = (uint32_t)sub_14204ea90(v45, v46, 6, &local_98[8], v47);
        v49 = sub_14204ea90(v45, v46, 7, &local_98[12], v47);
        v50 = sub_14204ea90(v45, v46, 8, &local_98[16], v47);
        v51 = sub_14204ea90(v45, v46, 9, &local_98[20], v47);
        v52 = sub_14204ea90(v45, v46, 10, &local_98[24], v47);
        v53 = sub_14204ea90(v45, v46, 11, &local_98[28], v47);
        a3 = ((struct s_1414b5e80_2 *)(*(ptr_u *)&local_98[80]));
        v54 = ((struct s_1414b5e80_38 *)(*(ptr_u *)&local_98[72]));
        *(uint32_u *)&local_98[32] = (uint32_t)v52 | (uint32_t)v51 | (uint32_t)v53 | *(uint32_u *)&local_dc[20] | ((uint32_t)v49 | *(uint32_u *)&local_dc[4] | (uint32_t)v50 | ((uint32_t)v48 | *(uint32_u *)&local_dc[8] | (*(uint32_u *)&local_dc[12] | local_e0))) | *(uint32_u *)&local_dc[16];
        v55 = *(v256_u *)&local_dc[36];
        v56 = *(v256_u *)local_98;
        v57 = *(uint128_u *)&local_98[16];
        v54->f0x40_32 = *(uint32_u *)&local_98[32];
        v58 = *(uint64_u *)&local_98[52];
        *(v256_u *)v54 = v55;
        v59 = *(uint128_u *)&local_98[36];
        v54->f0x54_64 = v58;
        v60 = *(uint32_u *)&local_98[60];
        *(v256_u *)(((char *)((void *)v54)) + 32) = v56;
        v54->f0x5c_32 = v60;
        v61 = *(v256_u *)local_98;
        *(uint128_u *)(((char *)((void *)v54)) + 68) = v59;
        v62 = *(v256_u *)&local_dc[36];
        *(uint128_u *)(((char *)((void *)a3)) + 48) = v57;
        a3->f0x40_32 = *(uint32_u *)&local_98[32];
        a3->f0x44_64 = *(uint64_u *)&local_98[36];
        a3->f0x4c_32 = *(uint32_u *)&local_98[44];
        v63 = trunc128_256(v61);
        v64 = extract128_256(v61, 128);
        v65 = trunc128_256(v62);
        v66 = extract128_256(v62, 128);
    } else {
        v67 = *(v256_u *)v3;
        v68 = *(v256_u *)(g_148fcfd90 + v2);
        *(v256_u *)(((char *)((void *)a3)) + 48) = *(v256_u *)(g_148fcfda0 + v2);
        v63 = trunc128_256(v68);
        v64 = extract128_256(v68, 128);
        v65 = trunc128_256(v67);
        v66 = extract128_256(v67, 128);
    }
    *(v256_u *)(((char *)((void *)a3)) + 32) = concat256_128(v64, v63);
    *(v256_u *)a3 = concat256_128(v66, v65);
    if (*(int32_u *)(sub_14504c1b0() + 196) >= 2) {
        v69 = a3->f0x28_64;
        v70 = v_fmax_x86_32x4(0, v_shuffle32x4((uint128_t)v69, insert128(0x3f933333, as_u32(1.15f - as_f32((uint32_t)v69)), 0, 32), 4, 1, 2, 3));
        a3->f0x28_64 = v_shuffle32x4(v_fadd32x4((uint128_t)v69, v70), v_fsub32x4((uint128_t)v69, v70), 0, 5, 2, 3);
        v71 = a3->f0x34_f32;
        a3->f0x34_f32 = v71 - f32_max_x86(0.0f, v71);
    }
    a3->f0x44_32 = 0;
    return;
}
