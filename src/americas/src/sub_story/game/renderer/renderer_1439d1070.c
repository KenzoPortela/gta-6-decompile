#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d1070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439d1070(void)
{
    struct s_1439d1070_32 *v1;

    v1 = (struct s_1439d1070_32 *)sub_14022ac00();
    if (v1->f0x10_8 != 1) {
        return;
    }
    v1->f0x110_32 = 0;
    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    v1->f0x44_32 = 1;
    sub_1439d10c0((void *)v1 + 16); return;
}

void sub_1439d10c0(struct s_1439d10c0_0 *a1)
{
    struct s_144f412b0_0 *v1;
    uint128_t v2, v4, v10, v11, v12;
    void *v3, *v9;
    int32_t v5;
    uint64_t v6, v7;
    float v8, v13, v14, v15;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = *(ptr_u *)&g_14ab56e38;
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, &local_88);
    *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    sub_144f412b0(v1, local_78);
    v2 = local_88;
    v3 = (void *)a1 + 16;
    v4 = (uint128_t)as_u32((*(float_u *)&local_78[24] - *(float_u *)&local_78[8]) * 0.5f);
    *(uint128_t *)v3 = v_fsub32x4(v2, v_shuffle32x4(v4, v4, -1, -1, 4, -1));
    a1->f0x3c_f32 = 1.5707964f - *(float_u *)&g_14a951450;
    sub_1439d1240(a1->f0x4_32, v3, (void *)a1 + 64);
    v5 = a1->f0x100_32;
    if (v5 != 0) {
        v6 = ((int64_t)v5 << 5) + ((int64_t)v5 << 6);
        v7 = 0;
        v8 = a1->f0x2c_f32;
        do {
            v9 = (void *)a1 + v7;
            v10 = v_fsub32x4(v2, *(uint128_u *)(v9 + 144));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v7 = v7 + 96;
            v15 = f32_max_x86(v8, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)) + *(float_u *)(v9 + 156));
            a1->f0x2c_f32 = v15;
            v8 = v15;
        } while (v6 != v7);
    }
    return;
}

void sub_1439d1240(uint32_t a1, void *a2, struct s_1439d1240_2 *a3)
{
    uint128_t v1, v2, v3, v9, v12;
    uint32_t v4, v11;
    void *v5, *v15;
    uint64_t v6, v7, v10;
    struct s_1439d1240_32 *v8;
    int32_t v13;
    v256_t v14;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[96];

    a3->f0xc0_32 = 0;
    v1 = *(uint128_t *)a2;
    *(uint128_t *)&local_98[32] = 0;
    v2 = v_fadd32x4(v1, u128(0x80000000bd4ccccd, 0x8000000080000000));
    v3 = v_fadd32x4(v1, u128(0x3d4ccccd, 0x0));
    *(uint128_t *)&local_98[48] = v2;
    *(uint128_t *)&local_98[64] = v3;
    *(uint64_u *)&local_98[80] = 0;
    *(uint64_u *)&local_98[88] = 0x700000000;
    *(uint128_t *)local_98 = v_fmin_x86_32x4(v2, v3);
    *(uint128_t *)&local_98[16] = v_fmax_x86_32x4(v2, v3);
    sub_1439d13f0(local_d8, a1);
    sub_1404cfaa0(&g_149099b80, *(uint64_u *)&g_149e52030, local_98, 2, local_d8, 3, 3, 14, 2, 2);
    sub_1452d0140((uint8_t)*(uint32_u *)&g_149099bec, *(uint64_u *)&g_149099dc0);
    v4 = *(uint32_u *)&g_149099c34;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149099c38;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            v9 = VCALL(v8, 67)(v8, &local_e8);
            v7 = v7 + 8;
            v10 = *(uint64_u *)(v8->f0x28_64 + 8);
            v11 = *(uint32_u *)(v8->f0x20_64 + 88);
            v12 = v_shuffle32x4(local_e8, v9, 0, 1, 2, 4);
            *(v256_u *)local_d8 = *(v256_u *)((void *)v8 + 64);
            *(v256_u *)&local_d8[32] = *(v256_u *)((void *)v8 + 96);
            v13 = a3->f0xc0_32;
            a3->f0xc0_32 = v13 + 1;
            v14 = *(v256_u *)local_d8;
            v15 = (void *)a3 + (int64_t)v13 * 96;
            *(v256_u *)(v15 + 32) = *(v256_u *)&local_d8[32];
            *(v256_u *)v15 = v14;
            *(uint64_u *)(v15 + 64) = v10;
            *(uint32_u *)(v15 + 72) = v11;
            *(uint128_t *)(v15 + 80) = v12;
        } while (v6 != v7);
    }
    return;
}

void sub_1439d13f0(struct s_1439d13f0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a2 == 0 || a2 == 1) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)&g_149188660;
        v3 = *(uint128_t *)&g_149188650;
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)&g_149188640;
        v3 = *(uint128_t *)&g_149188630;
    }
    a1->f0x10_64 = v2;
    *(uint128_t *)a1 = v3;
    return;
}
