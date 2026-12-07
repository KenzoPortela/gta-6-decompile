#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14337e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1440571a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

void sub_14337e1e0(struct s_14337e1e0_0 *a1)
{
    uint64_t v1, v3;
    struct s_14337e1e0_33 *v2;
    struct s_14337e1e0_34 *v4;
    uint32_t v5, v8, v9, v15, v18;
    uint8_t v6, v16;
    struct s_14337e1e0_35 *v7;
    struct s_14337e1e0_36 *v10;
    struct s_14337e1e0_37 *v11;
    uint128_t v12;
    float v13, v14;
    struct s_14337e1e0_38 *v17;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[44];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14337e1e0_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14108b410(v2->f0x88_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14337e1e0_34 *)sub_1440571a0(*(uint32_u *)v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1)) {
        return;
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_14337e1e0_36 *)sub_144dd7540(v9);
    if (v10 != NULL && (v10->f0x10_8 & 0x20) != 0 && v10->f0x898_64 != 0) {
        return;
    }
    v11 = (struct s_14337e1e0_37 *)sub_144dd1230(v9);
    if (v11 != NULL && (v11->f0x10_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_1408bd070(a1) != 0) {
        return;
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v12);
    v13 = v4->f0x4_f32;
    v14 = v13 * v13;
    if (as_f32((uint32_t)v12) > v14) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v14)   != 0) {
        sub_14006e840(VCALL(a1, 21)(a1), local_58, 0x6686685c);
        if (*(uint8_t *)local_58 != 0) {
            v15 = *(uint32_u *)&local_58[4];
            if (v15 != -1) {
                v16 = a1->f0x30_8;
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
                v18 = (uint32_t)(((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_58 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_58[4] = 0;
                *(uint64_u *)&local_58[8] = 0;
                *(uint64_u *)&local_58[16] = 84;
                *(uint32_u *)&local_58[24] = v5;
                *(ptr_u *)&local_58[32] = a1;
                *(uint32_u *)&local_58[40] = v15;
                ((void (*)(FD_ANYARGS))sub_14337e3d0)(local_58, __noarg);
            }
        }
    }
    return;
}

void sub_14337e3d0(struct s_14337e3d0_0 *a1)
{
    uint64_t v1;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    local_29 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        if (local_29 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
