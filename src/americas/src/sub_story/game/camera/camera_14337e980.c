#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14337e980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1440572a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144057320.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

void sub_14337e980(struct s_14337e980_0 *a1)
{
    uint128_t v1, v8, v13, v14, v15, v18;
    struct s_14337e980_33 *v2;
    uint64_t v3;
    struct s_14337e980_35 *v4;
    struct s_14337e980_36 *v5;
    struct s_14337e980_37 *v6;
    uint32_t v7, v11, v12, v19;
    float v9, v16, v17;
    v256_t v10;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[88];

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = (struct s_14337e980_33 *)a1->f0x8_64;
    v3 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 648));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14337e980_35 *)sub_144f205d0(*(uint32_u *)v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14337e980_36 *)sub_14108b410(v4->f0x88_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14337e980_37 *)sub_1440572a0(v5->f0x14_32);
    if (v6 != NULL) {
        v7 = v6->f0x0_32;
        if (v7 != 0) {
            local_c8 = v1;
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_c8, 0,   &v8);
            v9 = v6->f0x4_f32;
            if (!(as_f32((uint32_t)v8) >= v9 * v9)) {
                v10 = *(v256_u *)((void *)v2 + 64);
                *(v256_u *)&local_b8[32] = *(v256_u *)((void *)v2 + 80);
                *(v256_u *)&local_b8[16] = v10;
                v11 = v6->f0x8_32;
                v12 = v6->f0xc_32;
                sub_144e40a00(sub_144db7a10(v2->f0x9c_32), &local_d8);
                v13 = local_d8;
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                v18 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32), v11, v12);
                v19 = v2->f0xa0_32;
                *(uint32_u *)local_b8 = v7;
                *(uint128_t *)&local_b8[64] = v1;
                *(uint32_u *)&local_b8[80] = v18;
                *(uint32_u *)&local_b8[84] = v19;
                sub_14337eb20(local_b8);
            }
        }
    }
    return;
}

void sub_14337eb20(struct s_14337eb20_0 *a1)
{
    struct s_14337eb20_32 *v1;
    uint32_t v2;
    uint8_t local_28[24];

    v1 = (struct s_14337eb20_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 16);
    sub_144e90390(v1, 0xf997622b, a1->f0x50_32);
    v2 = a1->f0x54_32;
    sub_1452303e0(v1, v2);
    v1->f0x400_8 = 1;
    v1->f0x424_32 = v2;
    sub_140b6c9d0(v1); return;
}

void sub_14337eb90(struct s_14337eb90_0 *a1)
{
    uint128_t v1, v8, v13, v14, v15, v18;
    struct s_14337eb90_33 *v2;
    uint64_t v3;
    struct s_14337eb90_35 *v4;
    struct s_14337eb90_36 *v5;
    struct s_14337eb90_37 *v6;
    uint32_t v7, v11, v12, v19;
    float v9, v16, v17;
    v256_t v10;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[88];

    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = (struct s_14337eb90_33 *)a1->f0x8_64;
    v3 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 648));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14337eb90_35 *)sub_144f205d0(*(uint32_u *)v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14337eb90_36 *)sub_14108b410(v4->f0x88_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14337eb90_37 *)sub_144057320(v5->f0x18_32);
    if (v6 != NULL) {
        v7 = v6->f0x0_32;
        if (v7 != 0) {
            local_c8 = v1;
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_c8, 0,   &v8);
            v9 = v6->f0x4_f32;
            if (!(as_f32((uint32_t)v8) >= v9 * v9)) {
                v10 = *(v256_u *)((void *)v2 + 64);
                *(v256_u *)&local_b8[32] = *(v256_u *)((void *)v2 + 80);
                *(v256_u *)&local_b8[16] = v10;
                v11 = v6->f0x8_32;
                v12 = v6->f0xc_32;
                sub_144e40a00(sub_144db7a10(v2->f0x9c_32), &local_d8);
                v13 = local_d8;
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                v18 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32), v11, v12);
                v19 = v2->f0xa0_32;
                *(uint32_u *)local_b8 = v7;
                *(uint128_t *)&local_b8[64] = v1;
                *(uint32_u *)&local_b8[80] = v18;
                *(uint32_u *)&local_b8[84] = v19;
                sub_14337eb20(local_b8);
            }
        }
    }
    return;
}
