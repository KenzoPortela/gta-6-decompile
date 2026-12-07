#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141febe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"
#include "americas/src/sub_story/game/peds/peds_145ebef30.h"

int32_t sub_141febe60(struct s_141febe60_0 *a1)
{
    uint32_t v1, v2, v7;
    struct s_141febe60_32 *v3;
    uint64_t v4;
    struct s_141febe60_33 *v5;
    struct s_141febe60_34 *v6;
    struct s_141febe60_35 *v8;

    if (a1 == NULL) {
        v1 = 0;
    L_b5:
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_141febe60_32 *)sub_1450da490(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_64;
    if ((uint8_t)sub_144e511b0(v4, v3->f0x64_32, 2, 0) == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_1499f760e != 1) {
        return 0;
    }
    if ((uint8_t)sub_145de48d0(v4) == 0) {
        return 0;
    }
    v5 = (struct s_141febe60_33 *)sub_144fa4e80(v2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141febe60_34 *)sub_144f3a220(v5->f0x2e8_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x9c_32;
    if ((uint8_t)sub_144e52850(v7) != 0) {
        v8 = (struct s_141febe60_35 *)sub_144eda820(v7);
        if (v8 != NULL) {
            if (sub_145ebef30(v8->f0x18_32) == (uint64_t)a1) {
                v1 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                goto L_b5;
            }
        }
    }
    return 0;
}
