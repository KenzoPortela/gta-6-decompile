#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bec7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140418250.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1433a1250.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/scene/scene_14542c5b0.h"
#include "americas/src/sub_story/game/text/text_145827970.h"

void sub_141bec7d0(struct s_141bec7d0_0 *a1, struct s_141bec7d0_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3, v5, v6, v7;
    struct s_144e409c0_0 *v4;
    float v8, v9;
    uint8_t v10;
    struct s_141bec7d0_33 *v11;
    uint32_t v12, v13;
    uint128_t local_a8;
    uint8_t local_98[98];

    *(ptr_u *)local_98 = a1;
    v1 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_98[32] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)&local_98[16] = v1;
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_98[64] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    *(uint32_u *)&local_98[80] = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)(int16_t)a2->f0x11a0_16 << 1));
    v4 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_144e409c0(v4, &local_a8);
        v5 = local_a8;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    *(uint32_u *)&local_98[84] = (uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8);
    *(uint32_u *)&local_98[88] = a2->f0x1290_32;
    *(uint32_u *)&local_98[92] = a2->f0x1298_32;
    v10 = a1->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) << 2;
    v13 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + ((uint64_t)(v12 >> 5) << 2));
    *(uint8_t *)&local_98[96] = (v13 >> (v12 & 0x1f)) & 1;
    *(uint8_t *)&local_98[97] = (uint8_t)(a1->f0xfa_8 - 7) < 2;
    ((void (*)(FD_ANYARGS))sub_141bec960)(local_98, (uint8_t)v13);
    return;
}

void sub_141bec960(struct s_141bec960_0 *a1)
{
    uint128_t v1, v2, v11, v14;
    uint32_t v3, v6, v15;
    float v4, v12, v13;
    struct s_140418250_1 *v5;
    uint8_t v7;
    struct s_141bec960_32 *v8;
    struct s_141bec960_33 *v9;
    struct s_141bec960_34 *v10;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[64];
    uint8_t local_b8[72];

    if (a1->f0x60_8 != 1) {
        return;
    }
    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = a1->f0x54_32;
    v3 = a1->f0x58_32;
    v4 = a1->f0x5c_f32;
    v5 = (struct s_140418250_1 *)a1->f0x0_64;
    v6 = a1->f0x50_32;
    v7 = a1->f0x61_8;
    v8 = (struct s_141bec960_32 *)sub_14525a3b0(v5);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_141bec960_33 *)sub_14542c5b0(v8->f0x14_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_141bec960_34 *)sub_145827970(v9->f0x8_32);
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x0_32 == 0) {
        return;
    }
    local_128 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_128, 0,   &v11);
    v12 = v10->f0x4_f32;
    if (!(as_f32((uint32_t)v11) > v12 * v12)) {
        sub_145025b00(local_f8, v5, v6, 0, 0, 1);
        if (v7 != 0) {
            v13 = 0.0f;
        } else {
            v13 = v4 * -0.5f;
        }
        v14 = sub_144e8f130(v2, 0.0f, 20.0f);
        v15 = v10->f0x0_32;
        *(ptr_u *)local_b8 = (void *)&g_149e497c8;
        *(ptr_u *)local_118 = local_b8;
        *(uint32_u *)&local_b8[16] = v15;
        *(ptr_u *)&local_b8[24] = v5;
        *(uint32_u *)&local_b8[32] = v6;
        *(float_u *)&local_b8[48] = v13;
        *(uint64_u *)&local_b8[52] = 0;
        *(uint32_u *)&local_b8[60] = 0;
        *(uint32_u *)&local_b8[64] = v3;
        *(uint32_u *)&local_b8[68] = v14;
        *(ptr_u *)&local_118[8] = (void *)sub_1433a1250;
        *(ptr_u *)&local_118[16] = (void *)sub_1424eb140;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_118);
    }
    return;
}
