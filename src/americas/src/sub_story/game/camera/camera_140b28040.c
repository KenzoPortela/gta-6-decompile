#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b28040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/peds/peds_14540f340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b28040(uint32_t a1, struct s_140b281f0_1 *a2, uint64_t a3)
{
    v256_t v1;
    uint64_t v2, v4, v5, v7, v9, v10;
    uint32_t v3, v6;
    uint8_t v8;
    uint8_t local_c8[128];

    sub_140b281f0(local_c8, a2, (a3 & 0xffffffffffffff00) | 1);
    v1 = *(v256_u *)&local_c8[32];
    v2 = a1;
    v3 = *(uint32_u *)&local_c8[108];
    v4 = v2 << 6;
    *(v256_u *)(g_1492d7950 + v4) = *(v256_u *)local_c8;
    *(v256_u *)(g_1492d7970 + v4) = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v6 = *(uint32_u *)v5;
    if (((uint8_t)v6 & 6) != 0) {
        v7 = 92;
        v8 = v6;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint32_u *)v5;
        } else {
            v8 = v6;
        }
        if ((v8 & 0x20) != 0) {
            v7 = 92;
        } else {
            v7 = 88;
        }
    }
    *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v7) << 3) + (v2 << 2)) = v3;
    memcpy(g_1483bb610 + v2 * 144, local_c8, 144);
    v9 = *(uint128_t *)&local_c8[112];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint32_u *)v5;
    }
    if ((v8 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint32_u *)v5;
        }
        if ((v8 & 0x20) == 0) {
            v10 = 88;
            *(uint64_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v10) << 4) + (v2 << 3)) = v9;
            return;
        }
    }
    v10 = 92;
    *(uint64_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v10) << 4) + (v2 << 3)) = v9;
    return;
}

struct s_140b281f0_0 *sub_140b281f0(struct s_140b281f0_0 *a1, struct s_140b281f0_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v4, v8;
    v256_t v3;
    void *v5;
    uint8_t v6;
    bool v7;
    uint32_t v9;
    uint8_t local_7b8[64];
    uint8_t local_778[1808];

    memcpy(local_778, a2, 1840);
    sub_144fa0510(local_778, 0.0, 0.0);
    v1 = (uint8_t)a3;
    v2 = v_select32x4(v_shl32x4(v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x4210000042800000, 0x4290000043000000);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)&local_778[240];
    *(uint128_t *)((void *)a1 + 80) = *(uint128_u *)&local_778[224] ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x70_64 = *(uint64_u *)&local_778[1744];
    *(uint128_u *)local_7b8 = insert128(0, (uint64_t)v2, 64, 64);
    *(uint64_u *)&local_7b8[16] = 0x3f80000000000000;
    sub_1451d1b40(local_778, local_7b8);
    sub_14540f340(local_778, *(float_u *)&local_778[1800] + *(float_u *)&local_778[1784] + a2->f0x6f8_f32 + a2->f0x708_f32, *(float_u *)&local_778[1804] + *(float_u *)&local_778[1788] + a2->f0x6fc_f32 + a2->f0x70c_f32);
    sub_144f1d350(local_778, local_7b8);
    v3 = *(v256_u *)&local_7b8[32];
    *(v256_u *)a1 = *(v256_u *)local_7b8;
    *(v256_u *)((void *)a1 + 32) = v3;
    v4 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2, 4, 5, 2, 3);
    v5 = (void *)a1 + 96;
    *(uint128_t *)v5 = v_shuffle32x4(v4, v4, 0, 1, 6, 4);
    v6 = a2->f0x714_8;
    a1->f0x84_8 = v6;
    v7 = v6 == 0;
    if (v7) {
        v8 = 0x3f800000;
    } else {
        v8 = insert128(0x3f800000, as_u32(1.0f / (*(float_u *)&local_778[1748] - *(float_u *)&local_778[1744])), 0, 32);
    }
    if (v7) {
        v9 = 0;
    } else {
        v9 = 0x42480000;
    }
    *(uint128_t *)v5 = v_shuffle32x4(v4, v8, 0, 1, 2, 4);
    a1->f0x80_32 = v9;
    return a1;
}
