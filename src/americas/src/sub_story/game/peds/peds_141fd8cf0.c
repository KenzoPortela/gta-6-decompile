#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd8cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/peds/peds_142d597c0.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_141fd8cf0(struct s_141fd8cf0_0 *a1, struct s_141fd8cf0_1 *a2, struct s_141fd8cf0_2 *a3)
{
    uint32_t v1, v2, v7, v8;
    struct s_144f02e30_0 *v3;
    struct s_141fd8cf0_32 *v4;
    struct s_142d597c0_1 *v5;
    struct s_141fd8cf0_33 *v6;
    uint32_t local_2c;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) != 0 || (a3->f0x217_8 & 2) != 0) {
        return;
    }
    v2 = a3->f0x18c_32;
    if ((v2 & 0xfffffffe) != 4) {
        return;
    }
    if ((uint32_t)sub_1401b0db0(a3, 2) == 0) {
        return;
    }
    if (v2 == 4) {
        if (30.0f > as_f32((uint32_t)sub_1414350d0(a3, 4))) {
            return;
        }
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141fd8cf0_32 *)sub_144f02e30(v3, 0);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142d597c0_1 *)sub_144f3a220(v4->f0xe80_32);
    if ((((void *)v5 == a2) | (v5 == NULL)) != 0) {
        return;
    }
    v6 = (struct s_141fd8cf0_33 *)sub_1406e5ea0(a3->f0xf0_64, a3->f0xf8_16, a2, 0);
    if (v6 == NULL) {
        return;
    }
    if ((v6->f0x18_8 & 1) == 0) {
        return;
    }
    v7 = a1->f0x268_32;
    if (v7 != 0) {
        v8 = v7;
    } else {
        sub_142d95c80(a1);
        v8 = a1->f0x268_32;
    }
    if (*(uint32_u *)&g_14abbef40 > v8) {
        if ((uint8_t)sub_14175f090(a2) == 0) {
            local_2c = 0x6fda2c7f;
            if ((uint8_t)sub_142d597c0(a2, v5, &local_2c, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                sub_142d95c80(a1);
            }
        }
    }
    return;
}
