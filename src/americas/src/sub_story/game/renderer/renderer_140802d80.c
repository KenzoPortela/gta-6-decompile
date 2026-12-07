#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140802d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef5e0.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/physics/physics_14210f780.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144767e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140802d80(struct s_1400aec80_0 *a1, struct s_140802d80_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    float v1, v7;
    struct s_140802d80_33 *v2;
    uint128_t v3, v10;
    uint64_t v4, v11;
    v256_t v5;
    uint8_t v6;
    struct s_142e7d870_1 *v8;
    void *v9;
    uint8_t local_2a8[8];
    uint8_t local_2a0[248];
    uint8_t local_1a8[128];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[40];
    uint8_t local_b8[58];

    v1 = a2->f0xa0_f32;
    if (v1 == 0.0f || a2->f0x238_64 != 0) {
        return NULL;
    }
    if ((a2->f0x1bc_8 & 0x20) != 0) {
        sub_1413ef5e0(a2, 1);
    }
    sub_14210f780(a2, local_f8, a3);
    v2 = (struct s_140802d80_33 *)a2->f0x250_64;
    v3 = *(uint128_t *)&g_146be96f0;
    v4 = VCALL(v2, 1)(v2);
    local_118 = v3;
    sub_142e7d760((uint32_t)v4, local_f8, &local_118);
    v5 = *(v256_t *)&g_14615da40;
    *(uint64_u *)local_2a0 = 0;
    *(v256_u *)&local_2a0[8] = v5;
    *(uint64_u *)&local_2a0[40] = 0xbf800000;
    *(uint64_u *)&local_2a0[48] = 0xbf800000bf800000;
    *(uint64_u *)&local_2a0[56] = 0xffffffff00000000;
    *(uint32_u *)&local_2a0[64] = 0x1010001;
    *(uint16_u *)&local_2a0[68] = 0;
    *(uint8_t *)&local_2a0[70] = 0;
    *(uint64_u *)&local_2a0[72] = 0xbf800000bf800000;
    *(uint32_u *)&local_2a0[80] = 0xbf800000;
    *(v256_u *)&local_2a0[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a0[108] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2a0[140] = 0xffffff;
    *(uint16_u *)&local_2a0[148] = 0;
    *(uint32_u *)&local_2a0[152] = 0xffffffff;
    *(uint64_u *)&local_2a0[156] = 0x3f80000000000000;
    *(uint32_u *)&local_2a0[164] = 0xffffffff;
    *(uint64_u *)&local_2a0[184] = 0;
    *(uint128_u *)&local_2a0[168] = 0;
    *(uint64_u *)&local_2a0[192] = 0x3f800000bf800000;
    *(uint64_u *)&local_2a0[200] = 0x3d4ccccdbf800000;
    *(uint64_u *)&local_2a0[208] = 0xbf80000040200000;
    *(uint128_u *)&local_2a0[216] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_2a0[232] = 0;
    }
    *(uint64_u *)local_1a8 = 0xbf800000bf800000;
    *(uint32_u *)&local_1a8[8] = 0xbf800000;
    *(v256_u *)&local_1a8[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[42] = 0;
    *(uint32_u *)&local_2a0[32] = 0;
    *(uint64_u *)&local_1a8[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_1a8[64] = 0xbf800000bf800000;
    *(uint8_t *)&local_1a8[96] = 0;
    *(uint128_t *)&local_1a8[80] = 0;
    *(uint64_u *)&local_1a8[100] = 0x3f800000;
    *(uint64_u *)&local_1a8[112] = 0;
    *(uint32_u *)&local_1a8[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = a5;
    *(uint32_u *)&local_1a8[124] = 2;
    local_128 = *(uint128_t *)(*(uint64_u *)(a2->f0xb0_64 + 72) + 112);
    sub_144dc3790(&local_128, local_b8);
    *(uint64_u *)&local_b8[48] = 0xffffffff00000000;
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_b8[56] = 0;
    sub_1400b0140(local_2a0, local_2a8, 0, 0x2000000000000, local_b8, local_1a8);
    *(uint32_u *)&local_2a0[136] = *(uint32_u *)(a2->f0x250_64 + 8);
    v7 = a2->f0xe4_f32;
    if (!(v7 > 0.001f)) {
        sub_144767e50(a2);
    } else {
        *(uint32_u *)&local_2a0[60] = a2->f0xe8_32;
        *(float_u *)&local_2a0[56] = v7;
    }
    if (v6 == 0) {
        v8 = (struct s_142e7d870_1 *)sub_1419a2c20(a1, local_2a0);
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            local_108 = *(uint128_t *)a4;
            v9 = (void *)sub_142e7d870(a1, v8, a2, a3, &local_108);
        }
    } else {
        v10 = *(uint128_t *)a4;
        *(ptr_u *)local_e8 = a2;
        *(uint32_u *)&local_e8[8] = a3;
        *(uint16_u *)&local_e8[12] = (uint16_t)(a3 >> 32);
        *(uint8_t *)&local_e8[14] = (uint8_t)(a3 >> 48);
        *(uint8_t *)&local_e8[15] = (uint8_t)(a3 >> 56);
        *(uint128_t *)&local_e8[16] = v10;
        *(ptr_u *)&local_e8[32] = (void *)sub_142e7d870;
        sub_1400aec80(a1, local_2a0, local_e8);
        v9 = NULL;
    }
    v11 = *(uint64_u *)&local_2a0[120];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return v9;
}
