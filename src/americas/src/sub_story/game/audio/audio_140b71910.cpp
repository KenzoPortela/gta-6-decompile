#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b71910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_14031ea70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"

struct s_140b71940_0 *class_1462f7170::vf85()
{
    struct s_140b71940_0 *v1;

    v1 = (struct s_140b71940_0 *)sub_144e63d10(this->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140b71940_0 *)(sub_140b71940(v1)));
}

uint64_t sub_140b71940(struct s_140b71940_0 *a1)
{
    struct s_140b71940_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_140b71940_33 *v4;
    struct s_140b71940_34 *v6;
    struct s_140b71940_35 *v7;

    v1 = (struct s_140b71940_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144ef4040(v1);
    v3 = v1->f0x9c_32;
    v4 = (struct s_140b71940_33 *)sub_1450f21c0(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) != 0) {
            if ((uint8_t)v2 == 0) {
                sub_142d8ffd0(((struct s_1400643a0_34 *)(sub_1450f21c0(v3))), 1, 0, 0, 0, 0, 0xee717723, 0, 0x3f400000, 0);
                goto L_b5;
            }
            sub_1454352a0(((struct s_14002cd70_0 *)(a1->f0x860_64)));
            v1 = (struct s_140b71940_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
            goto L_b3;
        }
    }
    if ((uint8_t)v2 != 0) {
    L_b3:
        v5 = ((uint64_t)(sub_144e525d0(v1->f0x9c_32)));
        if (v5 != 0) {
            sub_14015bd30(((struct s_14015bd30_0 *)(v5 + 16)), 1);
        }
    }
L_b5:
    v6 = (struct s_140b71940_34 *)sub_144ecd460(a1->f0x8_64);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_140b71940_35 *)sub_1450da530(v6->f0x9c_32);
        if (v7 != NULL) {
            v7->f0xa8_8 = 1;
            sub_1405d2f30(((struct class_14650f780 *)(v7)));
        }
    }
    return ((struct class_1462e6510 *)((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->vf85();
}
