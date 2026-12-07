#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b724b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/scene/scene_14542c5b0.h"

void sub_141b724b0(struct s_141b724b0_0 *a1)
{
    struct s_141b724b0_32 *v1;
    struct s_141b724b0_33 *v2;
    struct s_141b724b0_34 *v3;
    struct s_141b724b0_35 *v4;
    struct s_141b724b0_36 *v5;
    uint128_t v6, v19, v20, v21;
    float v7, v22, v23, v24;
    uint64_t v8, v9, v15;
    struct s_141b724b0_37 *v10;
    int32_t v11, v14, v17, v18;
    uint8_t v12;
    struct s_141b724b0_38 *v13;
    struct s_141b724b0_39 *v16;
    uint8_t local_109;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[24];
    uint8_t local_b0[24];
    uint8_t local_98[64];

    v1 = (struct s_141b724b0_32 *)sub_144de7c70(a1->f0x90_32);
    v2 = (struct s_141b724b0_33 *)a1->f0x1f8_64;
    v3 = (struct s_141b724b0_34 *)sub_14525a3b0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141b724b0_35 *)sub_14542c5b0(v3->f0x14_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141b724b0_36 *)sub_141b72770(v4->f0x10_32);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x0_32 == 0) {
        return;
    }
    local_f8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_f8, local_c8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_c8, 0,   &v6);
    v7 = v5->f0x4_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)v6) > v7 * v7), 1)) {
        return;
    }
    local_109 = 0;
    v8 = a1->f0x1f0_64;
    v9 = a1->f0x1f8_64;
    v10 = (struct s_141b724b0_37 *)sub_144de7c70(a1->f0x90_32);
    if (v10 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = v10->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
        v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    v15 = v5->f0x0_32;
    *(uint32_u *)local_b0 = v11;
    *(uint32_u *)&local_b0[4] = 0;
    *(uint64_u *)&local_b0[8] = v9;
    *(uint64_u *)&local_b0[16] = v8;
    v16 = (struct s_141b724b0_39 *)sub_140058310(local_b0, v15, &local_109, 0, 0, 0);
    if (v16 != NULL) {
        sub_144e40a00(sub_144db7a10(v1->f0x9c_32), local_d8);
        v17 = v5->f0x8_32;
        v18 = v5->f0xc_32;
        sub_144e40a00(sub_144db7a10(v1->f0x9c_32), &local_e8);
        v19 = local_e8;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        sub_144e90390(v16, 0xf997622b, sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32), v17, v18));
        sub_144e90390(v16, 0x7e909ec5, a1->f0xd0_32);
        sub_144e90590(v16, v1, a1->f0xc0_32, 0, 0);
        if (local_109 == 1) {
            sub_1410ccc70(a1, local_98);
            local_108 = *(uint128_t *)&local_98[48];
            sub_140d507d0(v16, &local_108);
            v24 = v2->f0x1290_f32;
            v16->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(50.0f, v24));
            sub_140b6c9d0(v16);
        }
    }
    return;
}

uint64_t sub_141b72770(uint32_t a1)
{
    return sub_141b72780(a1);
}

uint64_t sub_141b72780(uint32_t a1)
{
    int16_t v1;
    struct s_141b72780_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d5e8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d5e0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141b72780_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}
