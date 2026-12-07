#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441900c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/audio/audio_143236770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_1465af400::vf23()
{
    uint64_t rsi;
    uint32_t v1, v2, v11;
    float v3, v12;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19;
    void *v20;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint32_u *)(this->f0x358_64 + 80) != 0), 0)) {
        return v1;
    }
    sub_1441902c0(this);
    sub_144190510(this);
    if ((uint8_t)sub_144190800(this) == 0) {
        v1 = 0;
    } else {
        if (this->f0x33a_8 != 1) {
            return v1;
        }
        if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x2c0_8) == 0) {
            return v1;
        }
        if (*(uint32_u *)(sub_145047900() + 152) == 2) {
            return v1;
        }
        if (this->f0x33b_8 != 1) {
            v2 = 0;
        } else {
            v3 = this->f0x348_f32;
            v2 = this->f0x340_32;
            if (v3 > 0.0f) {
                v4 = *(uint128_t *)(((char *)((void *)this)) + 80);
                v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v6 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v6)));
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v3 * v3) {
                    v2 = 0;
                }
            }
        }
        if (this->f0x33c_8 != 1) {
            v11 = 0;
        } else {
            v12 = this->f0x34c_f32;
            v11 = this->f0x344_32;
            if (v12 > 0.0f) {
                v13 = *(uint128_t *)(((char *)((void *)this)) + 80);
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v17 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v16, v16, 1, 3), v_fneg32x4(v15)));
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v12 * v12) {
                    v11 = 0;
                }
            }
        }
        v20 = (void *)sub_144e76200();
        VCALL(v20, 35)(v20, v2, v11, 0, this->f0x350_8);
    }
    return v1;
}

void sub_1441902c0(struct class_1465af400 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    int64_t v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v17;

    v1 = (uint32_t)sub_1405f2ef0();
    v2 = a1->f0x334_32;
    v3 = v1 - v2;
    if (__builtin_expect(!!(v1 >= v2), 0)) {
        v4 = (float)v3 * 0.001f;
        if (a1->f0x338_8 == 0) {
            v5 = v4 / a1->f0x328_f32;
            v6 = as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32)));
            if (__builtin_expect(!!(!(v6 > 0.0f)), 0)) {
                v7 = 0.5f;
            } else if (!(1.0f > v6)) {
                v7 = -0.5f;
            } else {
                v7 = as_f32((uint32_t)as_u128(cosf(v6 * 3.1415927f))) * 0.5f;
            }
            v8 = a1->f0x320_f32;
            v9 = a1->f0x324_f32;
            v10 = f32_fma(0.5f - v7, v9 - v8, v8);
            if (__builtin_expect(!!(!(v10 >= 1.0f) || !(130.0f >= v10)), 0)) {
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v10)), 0, 32)));
            } else {
                v11 = v10;
            }
            v12 = v10 - v9;
            a1->f0x70_f32 = v11;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12))) {
                return;
            }
            a1->f0x334_32 = (uint32_t)sub_1405f2ef0();
            a1->f0x338_8 = 1;
            return;
        }
        if (a1->f0x339_8 == 0) {
            if (!(v4 >= a1->f0x32c_f32)) {
                return;
            }
            a1->f0x334_32 = v1;
            a1->f0x339_8 = 1;
            return;
        }
        v13 = v4 / a1->f0x330_f32;
        v14 = as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32)));
        if (!(v14 > 0.0f)) {
            v15 = 0.5f;
        } else if (!(1.0f > v14)) {
            v15 = -0.5f;
        } else {
            v15 = as_f32((uint32_t)as_u128(cosf(v14 * 3.1415927f))) * 0.5f;
        }
        v16 = a1->f0x324_f32;
        v17 = (uint128_t)as_u32(f32_fma(0.5f - v15, a1->f0x320_f32 - v16, v16));
    } else {
        v17 = a1->f0x320_32;
    }
    if (!(as_f32((uint32_t)v17) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v17))) {
        v17 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v17))), 0, 32));
    }
    a1->f0x70_32 = v17;
    return;
}

void sub_144190510(struct class_1465af400 *a1)
{
    struct s_144190510_32 *v1, *v19;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v30;
    float v8, v10, v18, v26;
    uint64_t v9, v17;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x319_8 == 1) {
        v1 = (struct s_144190510_32 *)a1->f0x268_64;
        if (v1 != NULL) {
            v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_144e40a00(v2, &local_68);
                v3 = local_68;
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (as_f32((uint32_t)v6) > 1.0f) {
                    v7 = rsqrtps(v6);
                    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_48, &local_38);
                    *(uint128_t *)(((char *)((void *)a1)) + 736) = v_fadd32x4(v_fadd32x4(local_38, u128(0x3fe66666, 0x0)), v_select32x4(v_fcmp_olt32x4(0, v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v3, u128(0xc1000000c1000000, 0xc1000000c1000000))), u128(0x8000000080000000, 0x8000000080000000)));
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x318_8 != 1), 0)) {
        v8 = a1->f0x310_f32;
        if (!(v8 > 0.0f)) {
            return;
        }
        v9 = sub_1405f2ef0();
        v10 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v9 - a1->f0x314_32) * 0.001f / v8);
        if (__builtin_expect(!!(a1->f0x31a_8 != 1), 0)) {
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 720);
            v12 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 736), v11), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v11);
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
            v15 = v_ftosi_rtz32x4(v14);
            v16 = v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3);
            v17 = v_truncsats32to16x4(v15);
            *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v16, ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
            return;
        }
        if (!(v10 > 0.0f)) {
            v18 = 0.5f;
        } else if (!(1.0f > v10)) {
            v18 = -0.5f;
        } else {
            v18 = as_f32((uint32_t)as_u128(cosf(v10 * 3.1415927f))) * 0.5f;
        }
        v10 = 0.5f - v18;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 720);
        v12 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 736), v11), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v11);
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
        v15 = v_ftosi_rtz32x4(v14);
        v16 = v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3);
    } else {
        v19 = (struct s_144190510_32 *)a1->f0x268_64;
        if (v19 == NULL) {
            return;
        }
        local_58 = *(uint128_t *)(((char *)((void *)v19)) + 112);
        sub_144dc3790(&local_58, &local_68);
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 752);
        v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 768), v20);
        v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_68, v20), v21), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
        if (v26 > 1.0f) {
            sub_14295c6a0(((struct s_140f88b10_0 *)(sub_14049e1a0())), 1);
        }
        v27 = *(uint128_t *)(((char *)((void *)a1)) + 720);
        v28 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 736), v27), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v27);
        v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v28));
        v15 = v_ftosi_rtz32x4(v30);
        v16 = v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3);
    }
    v17 = v_truncsats32to16x4(v15);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v16, ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
    return;
}

int8_t sub_144190800(struct class_1465af400 *a1)
{
    void *v1, *v52, *v53;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;

    v1 = (void *)a1->f0x268_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v5, v5, 1, 3), v_fneg32x4(v4)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v12, 0x3f800000)));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v13));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v23 = v_fmuladd32x4(v_fneg32x4(v22), v13, v_fmul32x4(v21, v12));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
    v29 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v22));
    v30 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = rsqrtps(v35);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v28);
    v42 = rsqrtps(v34);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v29);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v20);
    v45 = v_shuffle32x4(v_fmul32x4(v43, v44), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v41, v44), 0, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v_fmul32x4(v43, v41), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v51 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v51), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v38, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v34, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v51, v51)) != 0) {
        return v1 != NULL;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = v28;
            v52 = ((char *)((void *)a1)) + 48;
            *(uint128_t *)v52 = v_shuffle32x4(v29, *(uint128_u *)v52, 0, 1, 2, 7);
            v53 = ((char *)((void *)a1)) + 64;
            *(uint128_t *)v53 = v_shuffle32x4(v20, *(uint128_u *)v53, 0, 1, 2, 7);
        }
    }
    return v1 != NULL;
}
