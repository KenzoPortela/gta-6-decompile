#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/physics/physics_14016a080.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/audio/audio_145025af0.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"

void sub_1400921b0(struct s_1400921b0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_1400921b0_33 *v1;
    uint64_t v2, v4;
    struct s_1400921b0_34 *v3;
    struct s_1400921b0_35 *v5;
    uint32_t v6, v13, v14, v17, v19;
    uint128_t v7, v9, v11, v22;
    void *v8;
    float v10, v12, v20;
    uint8_t v15;
    struct s_1400921b0_36 *v16;
    struct s_1400921b0_37 *v18;
    struct s_1400921b0_38 *v21;
    uint32_t local_10c;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_a0[24];

    v1 = (struct s_1400921b0_33 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14016a080(v1->f0x8_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400921b0_34 *)sub_144f205d0(v1->f0x0_32);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint64_u *)v2 + (uint64_t)a2 * 48;
    v5 = (struct s_1400921b0_35 *)sub_145025af0(*(uint32_u *)(v4 + 16));
    v6 = v3->f0x134_32;
    if (v6 == 0) {
        return;
    }
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v7);
    if (as_f32((uint32_t)v7) > 0.0f) {
        return;
    }
    v8 = (void *)a1 + 112;
    local_d8 = *(uint128_t *)v8;
    sub_144dc3790(&local_d8, local_b8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_b8, 0,   &v9);
    v10 = v5->f0xe8_f32;
    if (as_f32((uint32_t)v9) > v10 * v10) {
        return;
    }
    local_10c = 0;
    local_e8 = *(uint128_t *)v8;
    sub_144dc3790(&local_e8, local_c8);
    if ((uint8_t)sub_141451960(a1, local_c8, &local_10c) == 0) {
        v11 = 0x3f800000;
        v12 = 0.0f;
    } else {
        local_f8 = *(uint128_t *)v8;
        sub_144dc3790(&local_f8, local_108);
        v12 = *(float_u *)&local_108[8] - as_f32(local_10c);
        v11 = sub_144e8f130(v12, v3->f0x148_32, v3->f0x14c_32);
    }
    v13 = *(uint32_u *)v4;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        return;
    }
    sub_14006e840(VCALL(a1, 21)(a1), local_108, v13);
    if (*(uint8_t *)local_108 == 0) {
        return;
    }
    v14 = *(uint32_u *)&local_108[4];
    if (v14 == -1) {
        return;
    }
    *(uint8_t *)local_108 = 0;
    v15 = a1->f0x30_8;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
    v17 = (uint32_t)(((uint64_t)a1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_a0 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_a0[4] = 0;
    *(ptr_u *)&local_a0[8] = a1;
    *(uint64_u *)&local_a0[16] = (int32_t)(a2 + 53);
    v18 = (struct s_1400921b0_37 *)sub_140058310(local_a0, v6, local_108, 0, 0, 0);
    if (v18 == NULL) {
        return;
    }
    sub_144e90590(v18, a1, v14, 0, 0);
    v19 = *(uint32_u *)(v4 + 8);
    v18->f0x388_8 = 0;
    if (v19 == 2 || v19 == 0) {
        v18->f0x388_8 = 4;
    }
    sub_144e90390(v18, 0x7e909ec5, sub_144e8f130(a3, v3->f0x140_32, v3->f0x144_32));
    v20 = v3->f0x138_f32;
    sub_144e90390(v18, 0x3485ca6f, sub_144e8f130(a3, f32_max_x86(v20 - v3->f0x13c_f32, 0.0f), v20));
    v21 = (struct s_1400921b0_38 *)sub_144dd1230(a1->f0x9c_32);
    if (v21 == NULL) {
        v22 = 0;
    } else if ((v21->f0x10_8 & 1) != 0) {
        v22 = 0x3f800000;
    } else {
        v22 = 0;
    }
    sub_144e90390(v18, 0x3612ee1e, v22);
    sub_144e90390(v18, 0x45cfe2ae, v11);
    sub_144e90390(v18, 0x9f18f302, (uint128_t)(uint32_t)-(int32_t)(v3->f0x150_f32 < v12) & 0x3f800000);
    if (*(uint8_t *)local_108 == 1) {
        sub_140b6c9d0(v18);
    }
    return;
}
