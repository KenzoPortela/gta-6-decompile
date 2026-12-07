#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142016d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"

void sub_142016d90(struct s_142016d90_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    uint64_t v1, v14, v18, v21;
    struct s_142016d90_33 *v2;
    uint8_t v3, v15;
    struct s_142016d90_34 *v4;
    uint32_t v5, v17;
    void *v6;
    uint128_t v7, v10, v12, v13;
    float v8;
    struct s_142016d90_35 *v9;
    v256_t v11;
    struct s_142016d90_37 *v16;
    struct s_1400b2470_0 *v19;
    uint16_t v20, v22;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[64];
    uint8_t local_108[116];
    uint8_t local_88[64];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142016d90_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xb0_8 == 0) {
        return;
    }
    v3 = a1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) {
        return;
    }
    if (v2->f0xbc_f32 > a4) {
        return;
    }
    v6 = (void *)a1 + 112;
    local_1c8 = *(uint128_t *)v6;
    sub_144dc3790(&local_1c8, local_158);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_158, 0,   &v7);
    v8 = v2->f0xb4_f32;
    if (as_f32((uint32_t)v7) > v8 * v8) {
        return;
    }
    local_168 = *(uint128_t *)a2;
    if ((uint8_t)sub_141325980(v2->f0xb8_32, 0, a1, &local_168, 0x3f800000) != 0) {
        return;
    }
    v9 = (struct s_142016d90_35 *)sub_14108d5b0(v2->f0xb8_32, 0);
    if (v9 == NULL) {
        return;
    }
    local_178 = u128(0x3f800000, 0x0);
    v10 = *(uint128_t *)a3;
    local_188 = *(uint128_t *)a2;
    local_1d8 = v10;
    sub_1410ccec0(local_88, &local_188, &local_1d8, &local_178);
    v11 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_108[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_108 = v11;
    v12 = *(uint128_t *)v6;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    sub_14095b370(local_148, local_108, local_88);
    if ((*(uint8_t *)(v9->f0x0_64 + 85) & 2) != 0) {
        v14 = a5;
        local_198 = *(uint128_t *)a3;
        local_1a8 = *(uint128_t *)a2;
        v15 = a1->f0x30_8;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
        v17 = (uint32_t)(((uint64_t)a1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        sub_14547d2d0(local_108, (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000), &local_1a8, &local_198, 0x3dcccccd, v14);
        v18 = sub_14095b900(local_108);
        sub_14095b8a0(v9, (uint32_t)v18);
        v19 = (struct s_1400b2470_0 *)sub_144fab510();
        v20 = *(uint16_u *)&local_108[114];
        if (v20 <= 8963) {
            v21 = ((uint64_t)v20 << 1) + (uint64_t)g_149e4a210;
            v22 = atomic_add16(v21, 0xffff);
            if (v22 == 1) {
                sub_1400b2470(v19, v20);
            }
        }
    }
    sub_140b6c670(v9, local_148);
    sub_144e90590(v9, a1, 0xffffffff, 0, 0);
    sub_140b6c9d0(v9);
    local_1b8 = *(uint128_t *)a2;
    sub_14108d630(v2->f0xb8_32, 0, a1, &local_1b8, 0x3f800000);
    return;
}
