#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e31830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c68f0.h"
#include "americas/src/sub_story/game/network/network_1411c6ca0.h"
#include "americas/src/sub_story/game/scene/scene_141fdfff0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142e31830(void)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v7;
    float v6, v14, v15, v16;
    struct s_142e31830_36 *v8;
    struct s_142e31830_37 *v9;
    uint128_t v10, v11, v12, v13, v17, v18;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[144];

    sub_141fdfff0();
    v1 = *(uint32_u *)&g_14926e83c;
    if (v1 <= 2) {
        *(uint32_u *)&g_14a4a7690 = *(uint32_u *)(g_14674bd80 + ((uint64_t)v1 << 2));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        v4 = (uint64_t)((v5 & 0x20) >> 5 << 7) + 128;
    }
    v6 = *(float_u *)&g_14a4a7690 * *(float_u *)(g_14a15e080 + v4);
    v7 = *(uint64_u *)&g_14a94d9f0;
    *(float_u *)&g_14a4a7690 = v6;
    if (v7 != 0) {
        v8 = (struct s_142e31830_36 *)sub_144e3bfa0(v7);
        v9 = (struct s_142e31830_37 *)sub_145073c10();
        v10 = *(uint128_t *)((void *)v9 + 432);
        v11 = *(uint128_t *)((void *)v9 + 416);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = *(uint128_u *)((void *)v9 + 400) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_118 = *(uint128_t *)((void *)v9 + 384);
        *(uint128_t *)&local_118[16] = v11;
        *(uint128_t *)&local_118[32] = v13;
        *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
        v14 = f32_round_trunc(0.5f + v8->f0x720_f32);
        v15 = f32_round_trunc(0.5f + v8->f0x724_f32);
        v16 = as_f32((uint32_t)as_u128(tanf(v9->f0x1d0_f32 * 0.008726646f * as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v6), 0, 32), u128(0x3fcccccd3fcccccd, 0x3fcccccd3fcccccd), u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd))))));
        local_148 = 0;
        local_138 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
        v17 = (uint128_t)as_u32(v6 * 250.0f);
        v18 = (uint128_t)as_u32(v16 * v14 / v15);
        local_128 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_158 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        sub_1411c6ca0(local_d8, local_118, &local_128, &local_138, &local_148, &local_158);
        memcpy(&g_14a4a76a0, local_d8, 144);
    }
    *(uint8_t *)&g_14a4a778c = 0;
    *(uint32_u *)&g_14a4a7788 = 10;
    *(uint32_u *)&g_14a4a7780 = 10;
    *(uint32_u *)&g_14a4a7784 = 20;
    return;
}
