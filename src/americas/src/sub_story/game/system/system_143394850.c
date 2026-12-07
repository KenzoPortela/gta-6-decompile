#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143394850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/camera/camera_14337e980.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451aa690.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/system/system_14555fc30.h"

uint64_t sub_143394850(struct s_143394850_0 *a1, uint32_t a2)
{
    uint32_t v1, v22;
    struct s_143394850_32 *v2;
    struct s_143394850_33 *v3;
    struct s_143394850_34 *v4;
    struct s_143394850_35 *v5;
    void *v6;
    uint64_t v7;
    uint128_t v8, v10, v11, v12, v13, v14, v16, v18, v19, v21, v23, v24, v27;
    float v9, v15, v25, v26;
    v256_t v17, v28;
    struct s_143394850_36 *v20;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[88];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143394850_32 *)sub_144db7a10(v1);
    v3 = (struct s_143394850_33 *)sub_1451ab4a0(a2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_143394850_34 *)sub_1451aaae0(v3->f0x18_32);
    }
    v5 = (struct s_143394850_35 *)sub_14515d910(v1);
    if (v4 == NULL || v2 == NULL || v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (void *)a1 + 112;
    local_158 = *(uint128_t *)v6;
    sub_144dc3790(&local_158, local_118);
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_118, 0,   &v8);
    v9 = v4->f0xc_f32;
    if (as_f32((uint32_t)v8) > v9 * v9 || (v2->f0x224_8 & 4) == 0 || v2->f0x3b4_32 != 2) {
        return v7;
    }
    sub_144fae500(v2, &local_128);
    sub_144e40a00(v2, &local_1b8);
    v10 = local_1b8;
    v11 = local_128;
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32(rsqrtss((uint32_t)v14));
    v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32);
    v17 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_1a8 = v17;
    v18 = *(uint128_t *)v6;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    if (as_f32((uint32_t)v16) > 0.0f) {
        v20 = *(ptr_u *)(v5->f0x98_64 + ((uint64_t)v2->f0x364_32 << 3));
        if (v20 != NULL && v20->f0xa0_32 != 0) {
            local_138 = local_1b8;
            v21 = *(uint128_t *)((void *)v20 + 240);
            sub_14555fc30(v20, local_148);
            local_168 = v21;
            sub_1454f4db0(local_1a8, local_148, &local_168, &local_138);
        }
    }
    v22 = v4->f0x0_32;
    if (v22 == 0) {
        v5 = (struct s_143394850_35 *)(uint64_t)v22;
    } else {
        *(uint32_u *)local_108 = v22;
        v23 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
        v28 = *(v256_u *)&local_1a8[32];
        *(v256_u *)&local_108[16] = *(v256_u *)local_1a8;
        *(v256_u *)&local_108[48] = v28;
        *(uint32_u *)&local_108[80] = (uint32_t)sub_144e8f130(v16, v4->f0x10_32, v4->f0x14_32);
        *(uint32_u *)&local_108[84] = (uint32_t)sub_144e8f130(v27, v4->f0x18_32, v4->f0x1c_32);
        v5 = (struct s_143394850_35 *)sub_143394b70(local_108);
    }
    return (uint64_t)v5;
}

struct s_140b6c9d0_0 *sub_143394b70(struct s_143394b70_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 16);
    sub_144e90390(v1, 0xf997622b, a1->f0x50_32);
    sub_144e90390(v1, 0x94620601, a1->f0x54_32);
    return sub_140b6c9d0(v1);
}
