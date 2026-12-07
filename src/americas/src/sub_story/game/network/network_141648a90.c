#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141648a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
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
#include "americas/src/sub_story/game/task/ai_145369370.h"

void sub_141648a90(struct s_141648a90_0 *a1)
{
    struct s_141648a90_32 *v1;
    struct s_141648a90_33 *v2;
    struct s_141648a90_34 *v3;
    struct s_141648a90_35 *v4;
    uint128_t v5, v19, v20, v21;
    float v6, v22, v23;
    uint64_t v7, v8, v14;
    struct s_141648a90_36 *v9;
    int32_t v10, v13, v17, v18;
    uint8_t v11;
    struct s_141648a90_37 *v12;
    struct s_141648a90_38 *v15;
    struct s_144e40a00_0 *v16;
    uint8_t local_f9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_a0[24];
    uint8_t local_88[64];

    v1 = (struct s_141648a90_32 *)sub_144de7c70(a1->f0x90_32);
    if ((v1->f0x34_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_141648a90_33 *)sub_14525a3b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141648a90_34 *)sub_1453693a0(v2->f0x8_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141648a90_35 *)sub_141648d30(v3->f0x8_32);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x0_32 == 0) {
        return;
    }
    local_e8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_e8, local_b8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_b8, 0,   &v5);
    v6 = v4->f0x4_f32;
    if (as_f32((uint32_t)v5) > v6 * v6) {
        return;
    }
    local_f9 = 0;
    v7 = a1->f0x1f0_64;
    v8 = a1->f0x1f8_64;
    v9 = (struct s_141648a90_36 *)sub_144de7c70(a1->f0x90_32);
    if (v9 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = v9->f0x30_8;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    v14 = v4->f0x0_32;
    *(uint32_u *)local_a0 = v10;
    *(uint32_u *)&local_a0[4] = 0;
    *(uint64_u *)&local_a0[8] = v8;
    *(uint64_u *)&local_a0[16] = v7;
    v15 = (struct s_141648a90_38 *)sub_140058310(local_a0, v14, &local_f9, 0, 0, 0);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v16 != NULL) {
        sub_144e40a00(v16, local_c8);
        v17 = v4->f0x8_32;
        v18 = v4->f0xc_32;
        sub_144e40a00(v16, &local_d8);
        v19 = local_d8;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        sub_144e90390(v15, 0xf997622b, sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32), v17, v18));
    }
    sub_144e90590(v15, v1, 0xffffffff, 0, 0);
    if (__builtin_expect(!!(local_f9 == 1), 0)) {
        v15->f0x388_8 = a1->f0x1f0_64 > 65;
        sub_1410ccc70(a1, local_88);
        local_f8 = *(uint128_t *)&local_88[48];
        sub_140d507d0(v15, &local_f8);
        sub_140b6c9d0(v15);
    }
    v15->f0x424_32 = v1->f0xa0_32;
    return;
}

uint64_t sub_141648d30(uint32_t a1)
{
    return sub_141648d40(a1);
}

uint64_t sub_141648d40(uint32_t a1)
{
    int16_t v1;
    struct s_141648d40_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d510;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d508;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141648d40_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}
