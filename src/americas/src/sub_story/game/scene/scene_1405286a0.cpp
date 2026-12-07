#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/scene/scene_1405288a0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1466503a0::sub_1405286a0()
{
    return sub_1405286b0(((struct class_1462e6510 *)(this->f0x10_64)));
}

float sub_1405286b0(struct s_1405286b0_0 *a1)
{
    struct s_140066b50_0 *v1;
    uint32_t v2, v8;
    uint128_t v3, v4, v10, v11;
    float v5, v6, v7;
    struct s_1405286b0_34 *v9;
    struct s_1405286b0_32 *v12;
    struct s_1405286b0_33 *v13;
    uint32_t local_5c;

    v1 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32))));
    if ((uint8_t)sub_140066b50(v1, 0xc39bd620) != 0) {
        v2 = 0x42340000;
    } else {
        v3 = sub_1401ff510(v1, 0xc822bf3b);
        v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3)) + -0.04363323f;
        if (v5 != 0.0f) {
            v6 = v5 * 1.7629471f;
            v7 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x3f333333, as_u32(f32_fma(f32_min_x86(1.0f, v6), 0.7f, 0.3f)), 0, 32)));
        } else {
            v7 = 0.3f;
        }
        sub_14013fb30(v1, &local_5c, 0xeacea4de);
        v8 = local_5c;
        if (v8 == 0x706e3c09 || v8 == 0x3546718c) {
            v9 = (struct s_1405286b0_34 *)sub_144d9f7c0(a1->f0x9c_32);
            if (__builtin_expect(!!(v9 != NULL && v9->f0x1490_f32 > 8.0f), 0)) {
                v7 = 3.0f;
            }
        }
        v10 = sub_1405288a0(a1);
        v11 = sub_1405288e0(a1);
        v12 = (struct s_1405286b0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v12 != NULL && (int8_t)v12->f0x224_8 <= -1) {
            v7 = v7 * 1.5f;
        }
        if ((uint8_t)sub_140528a10(a1) != 0) {
            v7 = v7 * 8.0f;
        }
        v13 = (struct s_1405286b0_33 *)sub_144dd1230(a1->f0x9c_32);
        if (__builtin_expect(!!(v13 != NULL && (v13->f0x10_8 & 1) != 0), 0)) {
            v7 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v10) / as_f32((uint32_t)v11)), 0.5f - v7, v7);
        }
        v2 = as_u32(v7 * 90.0f);
    }
    return as_f32(v2);
}
