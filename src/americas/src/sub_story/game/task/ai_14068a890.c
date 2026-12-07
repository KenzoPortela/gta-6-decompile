#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068a890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/task/ai_14068ab70.h"
#include "americas/src/sub_story/game/task/ai_14068ac00.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t sub_14068a890(struct s_14068a890_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v9, v13, v15;
    struct s_14068a890_35 *v2;
    struct s_14068a890_32 *v3;
    struct s_144fb8950_0 *v4;
    uint64_t v5, v14, v19;
    uint8_t v6, v11, v12, v18;
    bool v7, v16;
    struct s_14068a890_33 *v8;
    struct s_14068a890_34 *v10;
    struct s_1453d8250_0 *v17;

    v1 = a1->f0x9c_32;
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        v2 = (struct s_14068a890_35 *)sub_144fa1860(v1);
        if (v2 != NULL && (v2->f0xe4c_8 & 4) != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_14068ac00(a1) != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    v3 = (struct s_14068a890_32 *)sub_144e63d10(v1);
    v4 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    v5 = sub_144d9f7c0(v1);
    v6 = a1->f0x34_32;
    v7 = v5 != 0;
    v8 = (struct s_14068a890_33 *)sub_144dd7540(v1);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        v10 = (struct s_14068a890_34 *)v8->f0x898_64;
        if ((((uint8_t)v9 >> 5) & (v10 != NULL)) == 0) {
            v11 = (v8->f0x8e8_64 == 0) | !((v9 >> 11) & 1);
        } else {
            v11 = 0;
        }
        if (!((v9 >> 20) & 1) && v11 == 0) {
            if (((uint8_t)v9 & 0x20) == 0 || v10 == NULL) {
                return 0;
            }
            return (uint32_t)(v10->f0xfa_8 == 4);
        }
    }
    v12 = v7 & v6;
    v13 = (rdi & 0xffffffffffffff00) | v12;
    if (v4 != NULL) {
        v14 = sub_144fb8930(v4);
        if (((v3 == NULL) | ((uint8_t)v14 ^ 1)) == 0) {
            v15 = v3->f0x234_32 & 0x10;
            v16 = v15 == 0;
            if (((uint8_t)(v15 >> 4) | (v5 == 0)) == 0) goto L_b5;
            return (v14 & 0xffffffffffffff00) | (v16 & v12);
        }
    }
    if (v5 == 0) {
        return 0;
    }
L_b5:
    if ((v6 & 1) == 0 || (a1->f0xed_8 & 1) != 0) {
        return v13;
    }
    v17 = (struct s_1453d8250_0 *)sub_144eda820(v1);
    if (v3 == NULL) {
        v18 = 0;
    } else {
        v18 = (v3->f0x234_8 & 0x40) >> 6;
    }
    if (v17 == NULL) {
        v19 = 0;
    } else {
        v19 = sub_1453d8250(v17, 0, 0, 1);
    }
    if ((v18 | (uint8_t)v19) != 0) {
        return v13;
    }
    return sub_14068aa70(a1);
}

int8_t sub_14068aa70(struct s_14068aa70_0 *a1)
{
    uint64_t v1, v2;
    struct s_14068aa70_33 *v3;
    uint128_t v4;
    struct s_14068aa70_34 *v5;
    float v6, v9;
    uint8_t v7;
    uint32_t v8;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = sub_14068ab40(a1);
    if ((uint8_t)v1 == 0) {
        v2 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_14068aa70_33 *)sub_144f205d0(*(uint32_u *)v2);
        if (v3 == NULL) {
            return 0;
        }
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, local_38);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v4);
        v5 = (struct s_14068aa70_34 *)sub_144e59150(a1->f0x9c_32);
        v6 = *(float_u *)&g_14a9b4004;
        v7 = v5->f0x2b_8;
        if ((v7 & 1) != 0) {
            v8 = as_u32(v6);
        } else {
            v8 = 0x3f800000;
        }
        if ((v7 & 2) != 0) {
            v6 = as_f32(v8);
        }
        v9 = v6 * v3->f0x14_f32;
        return !(as_f32((uint32_t)v4) > v9 * v9);
    }
    return 1;
}

int32_t sub_14068ab40(struct s_14068ab70_0 *a1)
{
    struct s_14068ab40_32 *v1;
    uint32_t v2;

    v1 = (struct s_14068ab40_32 *)sub_14068ab70(a1, 0);
    if (v1 != NULL) {
        v2 = v1->f0x69_8 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
