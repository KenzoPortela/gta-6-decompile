#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ceae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_1420ceae0(struct s_1420ceae0_0 *a1, struct s_1420ceae0_1 *a2, struct s_1420ceae0_2 *a3)
{
    uint32_t v1, v2, v4, v8, v10;
    struct s_144f02e30_0 *v3;
    struct s_1420ceae0_34 *v5;
    struct s_1420ceae0_1 *v6;
    struct s_1420ceae0_32 *v7;
    struct s_1420ceae0_33 *v9;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if (((v1 != 49) | (uint8_t)sub_144e238f0(v2)) == 0) {
        v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = (struct s_1420ceae0_34 *)sub_144f02e30(v3, 0);
            if (v5 == NULL) {
                v4 = v2;
            } else {
                v6 = (struct s_1420ceae0_1 *)sub_144f3a220(v5->f0xe80_32);
                a2 = (struct s_1420ceae0_1 *)((void *)v6 != a1 ? (v6 == NULL ? (uint64_t)a2 : (v6 == a2 ? (uint64_t)a2 : (uint64_t)v6)) : (uint64_t)a2);
                v4 = a2->f0x9c_32;
            }
        }
    } else {
        v4 = v2;
    }
    v7 = (struct s_1420ceae0_32 *)sub_144f013e0(v4);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v4) == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        if (v1 != 2) {
            v8 = 277;
        } else {
            v8 = (v7->f0x5a1_8 & 1) == 0 ? (uint32_t)277 : 427;
        }
    } else {
        v8 = 265;
    }
    v9 = (struct s_1420ceae0_33 *)sub_140871a00();
    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v9))->ctor(a1, a3->f0x8_32, 0, a3->f0x0_32, 0xffffffff);
    v9->f0xb4_32 = v8;
    v10 = a3->f0x4_32;
    if (v10 != 0) {
        v9->f0xc4_32 = v10;
    }
    sub_140871790(a2->f0x9c_32, v9); return;
}
