#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c6450.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_1400c6450(struct s_1400c6450_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t v1, v4;
    float v2, v3, v6, v8, v9, v10, v11, v12, v13;
    uint64_t v5, v7;

    if (a1->f0x58_8 != 1) {
        v1 = v_fmul32x4((uint128_t)a1->f0x3c_64, u128(0x3f7333333f733333, 0x3f7333333f733333));
        a1->f0x3c_64 = v_fadd32x4(v1, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
        v2 = 0.95f - as_f32((uint32_t)v1);
        if (0.0001f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
            a1->f0x3c_32 = 0x3f800000;
        }
        v3 = 0.95f - as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        if (0.0001f > f32_max_x86(as_f32((uint32_t)(insert128(0x3f733333, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
            a1->f0x40_32 = 0x3f800000;
        }
    } else {
        v4 = sub_1400c6610(a1, __noarg, a3);
        a1->f0x3c_32 = (uint32_t)sub_1400c6660(a1, v4);
        a1->f0x40_32 = (uint32_t)sub_1400c66b0(a1, v4);
        if (as_f32((uint32_t)v4) >= 1.0f) {
            a1->f0x58_8 = 0;
        } else {
            if (!(as_f32((uint32_t)v4) > 0.0f)) {
                a1->f0x48_32 = a1->f0x48_32 + 1;
                return;
            }
            v5 = *(uint64_u *)&g_14ab7ef38;
            v6 = a1->f0x44_f32;
            v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v7;
            v8 = f32_fma(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), 2.3841858e-7f, -1.0f), a1->f0x24_f32, 1.0f);
            v9 = a1->f0xc_f32 * 0.166f * a1->f0x38_f32 * a1->f0x4c_f32;
            if (a1->f0x2e_8 == 0) {
                v10 = 1.0f;
            } else {
                v10 = a1->f0x50_f32;
            }
            v11 = f32_fma(v9 * v10, v8, v6);
            if (__builtin_expect(!!(a1->f0x2f_8 == 1), 0)) {
                v12 = f32_round_floor(v6);
                v13 = f32_round_floor(v11);
                a1->f0x44_f32 = f32_min_x86(f32_round_floor(v6 + 1.0f), v11);
                if (v12 != v13) {
                    sub_14007f070(a1);
                }
            } else {
                a1->f0x44_f32 = v11;
            }
            a1->f0x48_32 = a1->f0x48_32 + 1;
        }
    }
    return;
}

uint128_t sub_1400c6610(struct s_1400c6610_0 *a1, uint64_t a2, uint128_t a3)
{
    int32_t v1;
    float v2, v3;
    uint128_t v4;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (float)(int32_t)(uint32_t)a1->f0x2c_16 * 48.000004f;
        v3 = (float)(int64_t)(uint64_t)(a1->f0x48_32 << 8);
        v4 = insert128(a3, (uint32_t)-(int32_t)(v2 < v3), 0, 32) & insert128(a3, as_u32((v3 - v2) / ((float)v1 * 48.000004f)), 0, 32);
    } else {
        v4 = 0;
    }
    return v4;
}

float sub_1400c6660(struct s_1400c6660_0 *a1, float a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = 1.0f - a2;
    v2 = sinf(a1->f0x44_f32 * 6.2831855f);
    v3 = v1 * a1->f0x1c_f32 * a1->f0x34_f32 * a1->f0x54_f32 * as_f32((uint32_t)v2);
    return exp2f(v3);
}

float sub_1400c66b0(struct s_1400c66b0_0 *a1, float a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = 1.0f - a2;
    v2 = sinf(a1->f0x44_f32 * 6.2831855f);
    v3 = v1 * a1->f0x14_f32 * a1->f0x30_f32 * a1->f0x54_f32 * as_f32((uint32_t)v2);
    return exp2f(v3);
}
