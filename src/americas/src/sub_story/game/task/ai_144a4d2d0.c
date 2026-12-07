#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a4d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_144a4d2d0(struct s_144a4d2d0_0 *a1, uint8_t a2)
{
    struct s_144a4d2d0_32 *v1;
    uint32_t v2;
    struct s_1406b8d70_0 *v3;
    struct s_144a4d2d0_34 *v4;
    struct s_144a4d2d0_35 *v5;
    int32_t v6;
    uint64_t v7;
    struct s_144a4d2d0_36 *v8;
    uint8_t local_18[8];

    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_144a4d2d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    sub_141083180(v1->f0x8_64, local_18, (void *)v1 + 5264, v1->f0x1318_32);
    if (*(float_u *)&local_18[4] > 1.0f) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(sub_1406b8d70(v3) + 592) == 0) {
        return 0;
    }
    v4 = (struct s_144a4d2d0_34 *)sub_1401338a0(v2);
    if (v4 != NULL) {
        if (as_f32((uint32_t)sub_142d04950(v4->f0x150_32)) >= 1.0f) {
            return 0;
        }
    }
    v5 = (struct s_144a4d2d0_35 *)sub_144da10f0(v2);
    if ((v5->f0x3c1_8 & 2) != 0) {
        v6 = v5->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v5 + (v7 << 2) + 850) << 16 == 0x890000) {
                    return 0;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    v8 = (struct s_144a4d2d0_36 *)sub_144e23bb0(v2);
    if (v8 == NULL || (v8->f0x10_8 & 8) == 0) {
        return 1;
    }
    return 0;
}
