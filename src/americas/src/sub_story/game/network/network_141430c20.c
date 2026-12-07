#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141430c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_141430f30.h"
#include "americas/src/sub_story/game/task/ai_141733c80.h"
#include "americas/src/sub_story/game/vfx/vfx_144552500.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6bc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"

void sub_141430c20(struct s_141430c20_0 *a1)
{
    struct s_141430c20_32 *v1;
    uint32_t v2, v5, v8, v21;
    uint8_t v3;
    struct s_141430c20_33 *v4;
    struct s_141430c20_34 *v6;
    struct s_141430c20_35 *v7;
    uint128_t v9, v13, v15, v16, v17, v18, v19, v20;
    uint64_t v10, v22;
    struct s_141430c20_36 *v11;
    struct s_144e40a00_0 *v12;
    void *v14;
    uint8_t local_d9;
    uint8_t local_d8[16];
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_141430c20_32 *)sub_144de7c70(a1->f0x90_32);
    v2 = a1->f0x1f0_32;
    *(uint64_u *)local_c0 = 0;
    *(ptr_u *)&local_c0[8] = a1;
    *(uint64_u *)&local_c0[16] = v2 + 129;
    if (v1 == NULL) {
        return;
    }
    v3 = v1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_c0 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    if (v3 != 2) {
        return;
    }
    v6 = (struct s_141430c20_34 *)sub_14525a3b0(v1);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141430c20_35 *)sub_144fc6bf0(v6->f0x24_32);
    if (v7 == NULL || v7->f0x8_16 <= v2) {
        return;
    }
    v8 = *(uint32_u *)sub_141430f30(v7->f0x0_64, v2);
    if (v8 == 0) {
        return;
    }
    v9 = *(uint128_u *)local_c0;
    v10 = *(uint64_u *)&local_c0[16];
    local_d9 = 0;
    *(uint64_u *)&local_58[16] = v10;
    *(uint128_t *)local_58 = v9;
    v11 = (struct s_141430c20_36 *)sub_140058310(local_58, v8, &local_d9, 0, 0, 0);
    if (v11 == NULL) {
        return;
    }
    if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v12 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v12 != NULL) {
            sub_144e40a00(v12, local_68);
        }
    }
    sub_144e90590(v11, v1, a1->f0xc0_32, 0, 0);
    sub_144e90390(v11, 0xd30a036b, 1.0f);
    sub_144e90390(v11, 0xff1c4627, v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x1d8_f32 < a1->f0x1e0_f32), (uint128_t)as_u32(a1->f0xd0_f32 / a1->f0x1dc_f32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_1410cce70(a1, local_d8);
    if (local_d9 == 1) {
        v13 = *(uint128_t *)((void *)a1 + 128);
        local_98 = *(uint128_t *)local_d8;
        sub_140d507d0(v11, &local_98);
        local_78 = v13;
        sub_141733c80(v11, &local_78);
        sub_140b6c9d0(v11);
    }
    v11->f0x424_32 = v1->f0xa0_32;
    if (v11->f0x0_64 == 0 || v1->f0x30_8 != 2) {
        return;
    }
    v14 = (void *)sub_14506c3d0(v1->f0x9c_32);
    if (v14 != NULL) {
        if (sub_1403649f0(v14) != 0) {
            v15 = *(uint128_t *)((void *)v1 + 112);
            v16 = *(uint32_u *)local_d8;
            v17 = *(uint32_u *)&local_d8[8];
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = *(uint32_u *)&local_d8[4];
            v20 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v15))));
            local_a8 = v20;
            if ((uint8_t)sub_1410cd200(v1, &local_a8) != 0) {
                v21 = *(uint32_u *)(v11->f0x0_64 + 560);
                local_88 = v20;
                v22 = sub_145232960(local_c0, 24);
                sub_144552500(v1, a1->f0xc0_32, v22, &local_88, 0x3f800000, 0, v21);
            }
        }
    }
    return;
}
