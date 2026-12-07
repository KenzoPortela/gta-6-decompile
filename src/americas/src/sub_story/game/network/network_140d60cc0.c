#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d60cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_140d60cc0(struct s_140d60d70_0 *a1, struct s_140d60d70_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v6;
    struct s_140d60cc0_32 *v3;
    void *v5;
    uint64_t v7;
    struct s_140d60cc0_33 *v8;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_140d60cc0_32 *)a5;
    v4 = sub_140d60d70(a1, a2);
    v5 = (void *)sub_144febb80(v3);
    v6 = (uint32_t)v4;
    *(uint128_t *)local_58 = v2;
    local_68 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_58[16] = v1;
    sub_1453159b0(v5, local_58, &local_68);
    v3->f0x470_64 = 0x80000;
    v3->f0x868_32 = 0;
    v7 = v3->f0x0_64 + 31;
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfc;
    v8 = (struct s_140d60cc0_33 *)v3->f0x0_64;
    v8->f0x8_64 = sub_1452b3730(0);
    return;
}

float sub_140d60d70(struct s_140d60d70_0 *a1, struct s_140d60d70_1 *a2)
{
    uint32_t v1, v2;
    struct s_140d60d70_33 *v3;
    struct s_140d60d70_32 *v4;
    uint8_t v5;

    if (a1 == NULL) {
        return 0.15f;
    }
    if (a1->f0x30_8 != 3) {
        return 0.15f;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        if (a2 == NULL || a2->f0x30_8 != 3) {
            v2 = 0x3ccccccd;
        } else {
            v3 = (struct s_140d60d70_33 *)sub_144e63d10(a2->f0x9c_32);
            if (v3 == NULL) {
                v2 = 0x3ccccccd;
            } else {
                v2 = as_u32(v3->f0xa48_f32 * 0.75f);
            }
        }
    } else {
        v2 = 0x3e19999a;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return as_f32(v2);
    }
    v4 = (struct s_140d60d70_32 *)sub_144dd7510(v1);
    if (v4 == NULL) {
        return as_f32(v2);
    }
    v5 = v4->f0xfa_8;
    if ((uint8_t)((((uint64_t)v4 & 0xffffffffffffff00) | v5) - 5) < 2) {
        v2 = 0x3f000000;
    }
    if (v5 == 1) {
        v2 = 0x3f000000;
    }
    return as_f32(v2);
}
