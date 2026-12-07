#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fd470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/system/system_1443fd3e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"

int8_t class_146617370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fd470_32 *v1;
    struct s_1443fd470_33 *v2;
    void *v3, *v4;
    int32_t v5, v10;
    uint32_t v6, v7, v9;
    struct s_1443fd470_34 *v8;
    float v11;

    v1 = (struct s_1443fd470_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fd470_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)(v3)) + 7600;
    v5 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v4)));
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = (struct s_1443fd470_34 *)sub_1451c86c0(v4, v6);
        v9 = v6 + 1;
        v10 = v7 + (v8->f0xa8_32 == 3);
        v6 = v9;
        v7 = v10;
    } while ((uint32_t)v5 != v6);
    v11 = (float)v10 * 100.0f / (float)v5;
    if (v11 >= this->f0x14_f32) {
        if (this->f0x18_f32 >= v11) {
            return 1;
        }
    }
    return 0;
}
