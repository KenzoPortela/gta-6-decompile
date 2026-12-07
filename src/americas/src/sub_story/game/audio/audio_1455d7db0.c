#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7db0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1455d5c80.h"

uint128_t sub_1455d7db0(float a1, uint128_t a2, struct s_1455d7db0_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6;
    uint32_t v2;
    float v7;

    v2 = a3->f0x4_32;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)a3 = v_shuffle32x4(v1, 0x3f800000, 0, 4, 2, 3);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(uint128_t *)&g_14a923100;
        v4 = v_lshr32x4(v3, 11) ^ v3;
        v5 = (v_shl32x4(v4, 13) ^ v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v6 = v_lshr32x4(v5, 20) ^ v5;
        *(uint128_t *)&g_14a923100 = v6;
        v7 = f32_fma(f32_fma(f32_fma(as_f32((uint32_t)v_lshr32x4(v6, 8) | 0x3f800000) + -1.0f, 2.0f, -1.0f), 0.5f, 0.5f), as_f32((uint32_t)a2) - a1, a1);
        a3->f0x0_f32 = v7;
        v1 = insert128(a2, as_u32(v7), 0, 32);
    }
    return v1;
}
