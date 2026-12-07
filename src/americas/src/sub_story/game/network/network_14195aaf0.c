#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14195aaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/network/network_14195ac80.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

int32_t sub_14195aaf0(struct s_14195aaf0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (v1 == 4) {
        return sub_14195ab20(a1);
    }
    if (v1 == 3) {
        return sub_14195ac80(a1);
    }
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return sub_143a10730(a1);
    }
    return 1;
}

int8_t sub_14195ab20(struct s_14195ab20_0 *a1)
{
    struct s_14195ab20_32 *v1;
    uint32_t v2, v9;
    struct s_14195ab20_33 *v3, *v4, *v6;
    uint64_t v5, v7;
    uint8_t v8, v12;
    struct s_14195ab20_34 *v10;
    struct s_14195ab20_35 *v11;
    uint8_t local_20[9];

    v1 = (struct s_14195ab20_32 *)sub_1452f71a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 2) != 0 || ((v1->f0x14_32 & 0x12) | (v2 & 0x10)) != 0) {
            return 0;
        }
    }
    sub_141a9b770(local_20, &g_14ab4e8d0, 1);
    v3 = *(ptr_u *)&g_14ab4e8f8;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = NULL;
        do {
            v5 = v3->f0x20_64;
            if (__builtin_expect(!!(v5 < (uint64_t)a1 || (v5 <= (uint64_t)a1 && (int32_t)v3->f0x28_32 <= -2)), 1)) {
                v3 = (struct s_14195ab20_33 *)(v3->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v4 = v3;
                v3 = (struct s_14195ab20_33 *)v3->f0x10_64;
            }
        } while (v3 != NULL);
        if (v4 == NULL) {
            v6 = NULL;
        } else {
            v7 = v4->f0x20_64;
            if (v7 > (uint64_t)a1) {
                v6 = NULL;
            } else {
                v6 = (struct s_14195ab20_33 *)(v7 < (uint64_t)a1 ? (uint64_t)v4 : ((int32_t)v4->f0x28_32 < 0 ? (uint64_t)v4 : 0));
            }
        }
    } else {
        v6 = NULL;
    }
    if (*(uint8_t *)&local_20[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_20);
    }
    if (v6 != NULL) {
        v8 = v6->f0x2e9_8;
        if ((((v8 >> 6) | v8) & 1) != 0) {
            return 0;
        }
        if ((v6->f0x2eb_8 & 1) != 0) {
            if (v6->f0x2dc_f32 > 0.0f) {
                return 0;
            }
        }
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_14195ab20_34 *)sub_144eaa5a0(v9);
    if (v10 != NULL && (v10->f0x11c9_8 & 0x10) == 0) {
        return 0;
    }
    v11 = (struct s_14195ab20_35 *)sub_144de6230(v9);
    if (v11 == NULL) {
        return 1;
    }
    v12 = v11->f0x30_8;
    if (v12 == 3) {
        if ((a1->f0xed_8 & 1) != 0) {
            return 0;
        }
    } else if (v12 == 4) {
        v11 = (struct s_14195ab20_35 *)sub_144eaa5a0(v11->f0x9c_32);
        if (v11 != NULL) {
            return 0;
        }
    }
    return 1;
}
