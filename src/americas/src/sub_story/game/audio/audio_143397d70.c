#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143397d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/network/network_143395be0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143397d70(struct s_143397d70_0 *a1)
{
    struct s_143397d70_32 *v1;
    struct s_143397d70_33 *v2;

    v1 = (struct s_143397d70_32 *)a1->f0x0_64;
    v2 = (struct s_143397d70_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x224_8 & 0x40) == 0) {
        if ((uint8_t)sub_1402254e0(v1, 0, 0) == 0) {
            sub_143397dc0(a1); return;
        }
    }
    return;
}

void sub_143397dc0(struct s_143397dc0_0 *a1)
{
    struct s_143397dc0_32 *v1;
    float v2, v3, v4, v11, v12;
    uint32_t v5;
    uint128_t v6, v7, v9, v10, v13;
    uint64_t v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[77];

    v1 = (struct s_143397dc0_32 *)a1->f0x8_64;
    v2 = v1->f0x70_f32;
    v3 = a1->f0x10_f32;
    if (v2 * v2 > v3 || (v4 = v1->f0x74_f32, v3 > v4 * v4)) {
        return;
    }
    v5 = v1->f0x6c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (uint128_t)a1->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(v1->f0x7c_f32 > as_f32((uint32_t)v6))) {
        v7 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 48), 4, 5, 2, 7);
        v8 = a1->f0x0_64;
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
        if (1.1920929e-7f > as_f32((uint32_t)v13)) {
            v7 = 0x3f800000;
        }
        local_b8 = u128(0x3f800000, 0x0);
        local_c8 = *(uint128_t *)((void *)a1 + 32);
        local_d8 = v7;
        sub_1410ccec0(local_98, &local_c8, &local_d8, &local_b8);
        *(uint32_u *)local_a8 = v5;
        *(uint64_u *)&local_a8[8] = v8;
        *(uint32_u *)&local_98[64] = (uint32_t)sub_144e8f130(v6, v1->f0x7c_32, v1->f0x80_32);
        *(uint32_u *)&local_98[68] = (uint32_t)sub_144e8f130(v13, v1->f0x84_32, v1->f0x88_32);
        *(uint32_u *)&local_98[72] = (uint32_t)sub_144e8f130(a1->f0x40_32, v1->f0x8_32, v1->f0xc_32);
        *(uint8_t *)&local_98[76] = a1->f0x44_8 ^ 1;
        sub_143397f70(local_a8);
    }
    return;
}

void sub_143397f70(struct s_143397f70_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 16);
    sub_144e90390(v1, 0x82b6875e, a1->f0x50_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0x54_32);
    sub_144e90390(v1, 0xc052dea7, a1->f0x58_32);
    sub_140b6c9d0(v1); return;
}
