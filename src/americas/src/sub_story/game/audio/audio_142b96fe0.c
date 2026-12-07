#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142b96fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4870.h"

float sub_142b96fe0(uint128_t a1, uint64_t a2, struct s_142b96fe0_2 *a3, struct s_142b96fe0_3 *a4, uint32_t a5)
{
    float v1, v4, v5, v6, v10, v12, v14, v15, v16, v17, v20, v23;
    int8_t v2;
    uint128_t v3, v9, v13, v21;
    bool v7;
    int32_t v8, v11, v19, v24;
    uint64_t v18, v22;

    v1 = as_f32(a5);
    v2 = a4->f0xcc_8;
    if ((v2 & 6) == 0) {
        if (__builtin_expect(!!((a4->f0xcd_8 & 1) == 0), 1)) {
            if ((v2 & 0x40) == 0) {
                v3 = (uint128_t)as_u32(v1);
            } else {
                v3 = (uint128_t)as_u32(v1 * *(float_u *)&g_149251c74);
            }
        } else {
            v3 = (uint128_t)as_u32(v1 / *(float_u *)&g_149251c7c);
        }
    } else {
        v3 = (uint128_t)as_u32(v1 / *(float_u *)(g_149251c70 + ((uint64_t)(v2 >> 7) << 3)));
    }
    if (a3->f0xe_8 != 1) {
        v4 = 1.0f;
    } else {
        v5 = a4->f0x98_f32;
        v6 = a3->f0x0_f32;
        v7 = (v2 & 8) != 0;
        if (v7 || v5 > v6) {
            v8 = a4->f0x4c_32;
            v9 = sub_1455b4870(a1, v8, v6 + v6);
            v10 = as_f32((uint32_t)sub_1455b4870(a1, v8, v5 + v5)) / as_f32((uint32_t)v9);
            if (v7) {
                v4 = f32_max_x86(v10, 0.3f);
            } else {
                v4 = f32_max_x86(v10, 1.0f);
            }
            a2 = (uint32_t)a2;
        } else {
            v4 = 1.0f;
        }
    }
    v11 = *(uint32_u *)&g_149251cd0;
    v12 = as_f32((uint32_t)v3) / (v4 * a4->f0x90_f32);
    v13 = insert128(v3, as_u32(v12), 0, 32);
    if (__builtin_expect(!!(((v11 == 1) & v2) == 1 && ((a4->f0xcb_8 & 2) != 0 || (a4->f0xc8_8 & 1) != 0)), 1)) {
        v14 = a4->f0x4c_f32;
        v15 = *(float_u *)&g_149251ce8;
        if (v14 > v15) {
            v16 = *(float_u *)&g_149251cec;
            if (v16 > v14) {
                v17 = (v14 - v15) / (v16 - v15);
                v13 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))), *(float_u *)&g_149251cdc + -1.0f, 1.0f) * v12);
            }
        }
    }
    v18 = a4->f0xca_8;
    v19 = v11 & 0xfffffffe;
    if (((uint8_t)a2 & 1) != 0) {
        v20 = 0.0f;
    } else {
        v20 = *(float_u *)&g_149251cc4;
    }
    v21 = insert128(v13, as_u32(as_f32((uint32_t)v13) * *(float_u *)(g_1463392e0 + (v18 << 2))), 0, 32);
    if (v19 == 2) {
        v20 = 0.0f;
    }
    v22 = (uint64_t)a3->f0xf_8 * 20;
    v23 = f32_fma(*(float_u *)(g_149251bdc + v22), *(float_u *)(g_149251b8c + v22), -v20);
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v23), v21) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v23))) & 1) != 0) {
        v24 = as_u32(v23 + -0.01f);
    } else {
        v24 = v21;
    }
    if ((v2 & 8) == 0) {
        v24 = v21;
    }
    return as_f32(v24);
}
