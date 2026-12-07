#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14430d510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/stats/stats_1426a3d30.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t class_1465d3ed0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14430d510_32 *v1;
    struct s_14430d510_33 *v2, *v6;
    struct s_14096f800_0 *v3;
    struct s_14430d510_34 *v4;
    uint8_t v5;
    struct s_14430d510_35 *v7;
    struct s_14430d510_36 *v8;
    float v9;
    struct s_14430d510_37 *v10;
    struct s_14430d510_38 *v11;
    uint16_t v12;
    uint32_t v13;
    uint64_t v14;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_14430d510_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430d510_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14096f800_0 *)v2->f0x578_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((v2->f0x54c_8 & 4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140803cf0(v3, v2->f0x5f0_32, 48) != 0) {
        return 0;
    }
    v4 = (struct s_14430d510_34 *)sub_1450718b0(v1, 1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v2->f0x550_32;
    if ((v5 & 8) != 0) {
        return 0;
    }
    if ((v5 & 1) == 0) {
        v6 = v2;
    } else {
        v7 = (struct s_14430d510_35 *)sub_144da10f0(v1->f0x9c_32);
        if (v7 == NULL) {
            v6 = v2;
        } else {
            v8 = (struct s_14430d510_36 *)sub_144f3ea40(v7->f0x650_64, 192);
            if (v8 == NULL) {
                v6 = v2;
            } else {
                v9 = v8->f0x1ec_f32;
                if (0.3f > v9 || v9 > 0.7f) {
                    return 0;
                }
                v6 = NULL;
            }
        }
    }
    if ((v2->f0x54c_8 & 2) == 0) {
        v6 = (struct s_14430d510_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14384e700(v1, v4, 1) == 2));
        return (uint64_t)v6;
    }
    v10 = (struct s_14430d510_37 *)v2->f0x580_64;
    if (v10 == NULL) {
        v6 = (struct s_14430d510_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14384e700(v1, v4, 1) == 2));
        return (uint64_t)v6;
    }
    v11 = (struct s_14430d510_38 *)sub_144dd7540(v10->f0x9c_32);
    if (v11 == NULL) {
        v6 = (struct s_14430d510_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14384e700(v1, v4, 1) == 2));
        return (uint64_t)v6;
    }
    v12 = v11->f0x10_32;
    if ((((uint8_t)v12 & 0x20) != 0 && v11->f0x898_64 != 0) || ((v12 >> 11) & 1 && v11->f0x8e8_64 != 0)) {
        v6 = (struct s_14430d510_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14384e700(v1, v4, 1) == 2));
        return (uint64_t)v6;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_28, v4->f0x2f24_16, v4->f0x2f26_8);
    if ((uint8_t)sub_1407ccb90(local_28) != 0) {
        return ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_30, v4->f0x2f24_16, v4->f0x2f26_8);
    v13 = *(uint32_u *)&g_14a9b3f50;
    v14 = sub_140be9b10(sub_14501bc50(local_30), 0, 200, 0.5f, v13, 1);
    v6 = (struct s_14430d510_33 *)(((uint64_t)&local_30 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v14 != 0) {
        return (uint64_t)v6;
    }
    v6 = (struct s_14430d510_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14384e700(v1, v4, 1) == 2));
    return (uint64_t)v6;
}
