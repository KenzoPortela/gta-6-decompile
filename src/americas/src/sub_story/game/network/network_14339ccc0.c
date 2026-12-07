#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14339ccc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/peds/peds_14526f730.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

void sub_14339ccc0(struct s_14339ccc0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    struct s_14339ccc0_32 *v1;
    struct s_14339ccc0_33 *v2;
    struct s_14339ccc0_34 *v3;
    float v4, v6, v8;
    uint128_t v5;
    uint64_t v7, v11;
    uint8_t v9;
    struct s_14339ccc0_35 *v10;
    uint32_t v12;
    struct s_14339ccc0_36 *v13;
    uint8_t local_fd;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_c0[24];
    uint8_t local_a8[64];

    v1 = (struct s_14339ccc0_32 *)sub_14525a3b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14339ccc0_33 *)sub_14526f730(v1->f0x2c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14339ccc0_34 *)sub_140d50f90(v2->f0x14_32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 == 0) {
        return;
    }
    v4 = v3->f0x20_f32;
    if (v4 == 0.0f) {
        return;
    }
    local_f8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_f8, local_d8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_d8, 0,   &v5);
    v6 = v3->f0x4_f32;
    if (as_f32((uint32_t)v5) > v6 * v6) {
        return;
    }
    sub_145025b00(local_a8, a1, a3, 0, 0, 1);
    local_e8 = *(uint128_t *)&local_a8[48];
    v7 = sub_145362640(&local_e8, &local_fc);
    v8 = as_f32(local_fc);
    if ((uint8_t)v7 != 0) {
        if (v8 == 0.0f) {
            return;
        }
    }
    local_fd = 0;
    v9 = a1->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = v3->f0x0_32;
    v12 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_c0 = (((uint32_t)v9 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c0[4] = 0;
    *(uint64_u *)&local_c0[8] = 0;
    *(uint64_u *)&local_c0[16] = (int32_t)(a2 + 242);
    v13 = (struct s_14339ccc0_36 *)sub_140058310(local_c0, v11, &local_fd, 0, 0, 0);
    if (v13 != NULL) {
        sub_144e90390(v13, 0x32f58784, sub_144e8f130(a4, v3->f0x8_32, v3->f0xc_32));
        sub_144e90390(v13, 0x32cedaf3, sub_144e8f130(a4, v3->f0x10_32, v3->f0x14_32));
        sub_144e90390(v13, 0xbca972d6, sub_144e8f130(v8, v3->f0x18_32, v3->f0x1c_32));
        sub_144e90590(v13, a1, a3, 0, 0);
        if (local_fd == 1) {
            v13->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(50.0f, v4));
            sub_140b6c9d0(v13);
        }
    }
    return;
}
