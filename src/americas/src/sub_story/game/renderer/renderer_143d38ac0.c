#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d38ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c150d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145dafd90.h"
#include "americas/src/sub_story/game/network/network_145efd0e0.h"

void *sub_143d38ac0(struct s_143d38ac0_0 *a1, uint8_t a2, float a3)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct s_141c150d0_0 *v2;
    struct s_143d38ac0_34 *v3;
    uint64_t v7, v22, v23;
    struct s_143d38ac0_33 *v8;
    void *v11;
    v256_t v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_250[248];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint128_t local_b8;
    uint8_t local_a8[58];

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141c150d0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x54_32;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    }
    if (((v2 != NULL) & a2) != 0) {
        return (void *)v2;
    }
    if (v7 != 0 && a2 == 0) {
        return (void *)v7;
    }
    v11 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_145dafd90(&local_158, v11, a2);
    v12 = *(v256_t *)&g_14615da40;
    *(uint64_u *)local_250 = 0;
    *(v256_u *)&local_250[8] = v12;
    *(uint64_u *)&local_250[40] = 0xbf800000;
    *(uint64_u *)&local_250[48] = 0xbf800000bf800000;
    *(uint64_u *)&local_250[56] = 0xffffffff00000000;
    *(uint32_u *)&local_250[64] = 0x1010001;
    *(uint16_u *)&local_250[68] = 0;
    *(uint8_t *)&local_250[70] = 0;
    *(uint64_u *)&local_250[72] = 0xbf800000bf800000;
    *(uint32_u *)&local_250[80] = 0xbf800000;
    *(v256_u *)&local_250[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[104] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_250[140] = 0xffffff;
    *(uint16_u *)&local_250[148] = 0;
    *(uint32_u *)&local_250[152] = 0xffffffff;
    *(uint64_u *)&local_250[156] = 0x3f80000000000000;
    *(uint32_u *)&local_250[164] = 0xffffffff;
    *(uint64_u *)&local_250[184] = 0;
    *(uint128_u *)&local_250[168] = 0;
    *(uint64_u *)&local_250[192] = 0x3f800000bf800000;
    *(uint64_u *)&local_250[200] = 0x3d4ccccdbf800000;
    *(uint64_u *)&local_250[208] = 0xbf80000040200000;
    *(uint128_u *)&local_250[216] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_250[232] = 0;
    }
    *(uint64_u *)local_138 = 0xbf800000bf800000;
    *(uint64_u *)&local_250[32] = 0x3f0000003fa66666;
    *(float_u *)&local_250[40] = a3;
    *(uint32_u *)&local_250[136] = 0x35db353d;
    *(float_u *)&local_250[52] = a3 * 0.03125f;
    *(uint32_u *)&local_250[8] = 0x41000000;
    *(uint64_u *)local_250 = 0x2001f63504;
    *(uint16_u *)&local_250[65] = 1;
    *(uint8_t *)&local_250[68] = 0;
    *(uint32_u *)&local_138[8] = 0xbf800000;
    *(v256_u *)&local_138[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[42] = 0;
    *(uint64_u *)&local_138[60] = 0xbf800000bf800000;
    *(uint32_u *)&local_138[68] = 0xbf800000;
    *(uint8_t *)&local_138[96] = 0;
    *(uint128_t *)&local_138[80] = 0;
    *(uint64_u *)&local_138[100] = 0x3f800000;
    *(uint64_u *)&local_138[112] = 0;
    *(uint32_u *)&local_138[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_138[124] = 0;
    *(uint32_u *)&local_138[56] = 0;
    v13 = *(uint128_t *)(v11 + 64);
    v14 = *(uint128_t *)(v11 + 112);
    v15 = *(uint128_t *)(v11 + 80);
    v16 = *(uint128_t *)(v11 + 96);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[20] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[52] = 0xffffffff;
    *(uint16_u *)&local_a8[56] = 0;
    local_148 = 0;
    v17 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), local_158);
    v20 = v_shuffle32x4(v13, v16, 0, 4, 1, 5);
    v21 = (uint32_t)v19;
    local_b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v17, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v17, 0, 4, 1, 5))));
    sub_1400affa0(local_a8, v11, 0, &local_b8, &local_148, 0);
    sub_1400b0140(local_250, &local_148, 0, 0x2000000000000, local_a8, local_138);
    v2 = (struct s_141c150d0_0 *)sub_1419a2c20(*(uint64_u *)&g_14ab6c900, local_250);
    if (v2 != NULL) {
        sub_141c150d0(v2);
        sub_145efd0e0(a1, a2, v2);
        v22 = *(uint64_u *)&local_250[120];
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    } else {
        v23 = *(uint64_u *)&local_250[120];
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        v2 = NULL;
    }
    return (void *)v2;
}
