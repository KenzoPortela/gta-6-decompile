#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145711390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/network/network_140d519c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/network/network_1433952c0.h"
#include "americas/src/sub_story/game/camera/camera_143395980.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_145711390(struct s_145711390_0 *a1)
{
    uint32_t v1, v5, v18, v19, v25;
    struct s_145711390_32 *v2;
    struct s_145711390_33 *v3;
    struct s_145711390_34 *v4;
    void *v6, *v11;
    uint128_t v7, v10, v12, v14, v15, v17, v20, v21, v22;
    float v8, v23, v24;
    uint64_t v9;
    v256_t v13, v26, v27;
    struct s_144e40a00_0 *v16;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[64];
    uint8_t local_108[104];
    uint8_t local_98[64];

    v1 = a1->f0x18_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_145711390_32 *)a1->f0x0_64;
    v3 = (struct s_145711390_33 *)a1->f0x10_64;
    v4 = (struct s_145711390_34 *)sub_1457115e0(*(uint32_u *)a1->f0x8_64);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v2 + 112;
    local_198 = *(uint128_t *)v6;
    sub_144dc3790(&local_198, local_158);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_158, 0,   &v7);
    v8 = v4->f0x4_f32;
    if (as_f32((uint32_t)v7) > v8 * v8) {
        return;
    }
    v9 = v3->f0x8_64 + (uint64_t)v1 * 48;
    if (*(uint8_t *)(v9 + 44) != 1) {
        return;
    }
    if (*(uint8_t *)(v9 + 45) != 0) {
        return;
    }
    v10 = *(uint128_t *)(v9 + 16);
    v11 = (void *)v2 + 80;
    v12 = *(uint128_t *)v11;
    local_168 = u128(0x3f800000, 0x0);
    local_178 = v10;
    local_1a8 = v12;
    sub_1410ccec0(local_98, &local_178, &local_1a8, &local_168);
    v13 = *(v256_u *)((void *)v2 + 64);
    *(v256_u *)&local_108[16] = *(v256_u *)v11;
    *(v256_u *)local_108 = v13;
    v14 = *(uint128_t *)v6;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    sub_14095b370(local_148, local_108, local_98);
    v16 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v18 = v4->f0x8_32;
        v19 = v4->f0xc_32;
        sub_144e40a00(v16, &local_188);
        v20 = local_188;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        v17 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32), v18, v19);
    }
    v25 = v4->f0x10_32;
    v26 = *(v256_u *)local_148;
    v27 = *(v256_u *)&local_148[32];
    *(uint32_u *)local_108 = v5;
    *(ptr_u *)&local_108[8] = v2;
    *(uint32_u *)&local_108[16] = 0xffffffff;
    *(v256_u *)&local_108[32] = v26;
    *(v256_u *)&local_108[64] = v27;
    *(uint32_u *)&local_108[96] = v17;
    *(uint32_u *)&local_108[100] = v25;
    sub_145711650(local_108);
    sub_1457115f0(v2->f0x9c_32, v17);
    return;
}

uint64_t sub_1457115e0(uint32_t a1)
{
    return sub_140d519c0(a1);
}

void sub_1457115f0(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = sub_144eb3780(a1);
    if (v1 != 0) {
        if ((uint8_t)sub_140836240(v1 + 64) != 0) {
            sub_14112d920(50, a2 * 0.8f, 0); return;
        }
    }
    return;
}

void sub_145711650(struct s_145711650_0 *a1)
{
    struct s_145711650_32 *v1;
    float v2;

    v1 = (struct s_145711650_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_140b6c670(v1, (void *)a1 + 32);
    sub_144e90390(v1, 0xf997622b, a1->f0x60_32);
    v2 = a1->f0x64_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    v1->f0x3bf_8 = v1->f0x3bf_8 | 5;
    sub_140b6c9d0(v1); return;
}
