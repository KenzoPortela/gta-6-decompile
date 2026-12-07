#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14339d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"

void sub_14339d2d0(struct s_14339d2d0_0 *a1, uint8_t a2, uint32_t a3, struct s_14339d2d0_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v13, v14;
    struct s_14339d2d0_32 *v2;
    void *v5, *v6;
    uint128_t v7, v8, v9, v10, v17;
    uint8_t v11;
    struct s_14339d2d0_33 *v12;
    struct s_14339d2d0_35 *v15;
    struct s_14339d2d0_34 *v16;
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint8_t local_a0[24];
    uint8_t local_88[64];

    v1 = a1->f0x620_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    sub_145025b00(local_88, v6, a3, 0, 0, 1);
    v7 = a4->f0x0_32;
    v8 = a4->f0x4_32;
    v9 = a4->f0x8_32;
    local_c8 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(*(uint128_t *)local_88, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_c8, 0,   &v10);
    if (as_f32((uint32_t)v10) > 22500.0f) {
        return;
    }
    v11 = *(uint8_t *)(v6 + 48);
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
    v13 = (uint32_t)(((uint64_t)v6 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    if (a2 == 0) {
        *(uint32_u *)local_b8 = v14;
        *(uint32_u *)&local_b8[4] = 0;
        *(ptr_u *)&local_b8[8] = a1;
        *(uint64_u *)&local_b8[16] = 0;
        v15 = (struct s_14339d2d0_35 *)sub_1452327e0(local_b8);
        if (v15 != NULL) {
            sub_144e40400(v15->f0x18_32);
        }
    } else {
        *(uint32_u *)local_a0 = v14;
        *(uint32_u *)&local_a0[4] = 0;
        *(ptr_u *)&local_a0[8] = a1;
        *(uint64_u *)&local_a0[16] = 0;
        v16 = (struct s_14339d2d0_34 *)sub_140058310(local_a0, 0x7e44f582, &local_d9, 0, 0, 0);
        if (v16 != NULL) {
            v17 = a5;
            local_d8 = *(uint128_t *)a4;
            sub_140d507d0(v16, &local_d8);
            sub_144e90390(v16, 0xf997622b, sub_144e8f130(v17, 0.0f, 20.0f));
            sub_144e90590(v16, v6, a3, 0, 0);
            if (local_d9 == 1) {
                sub_140b6c9d0(v16);
            }
            v16->f0x424_32 = *(uint32_u *)(v6 + 160);
        }
    }
    return;
}
