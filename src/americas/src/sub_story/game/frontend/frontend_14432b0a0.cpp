#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14432b0a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14432b090.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"

void *class_1465c5170::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14432b0a0_32 *v1;
    uint32_t v2, v7, v8;
    void *v3;
    uint64_t v4, v5;
    bool v6;

    v1 = (struct s_14432b0a0_32 *)sub_144e6ea20(a3, this->f0x8_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = 0x1d632ba1;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (void *)sub_144f12500(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0x1d632ba1;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = sub_145214910(v3, 7, 1);
    v5 = sub_145214910(v3, 13, 1);
    if ((uint8_t)v4 != 4) {
        v6 = (uint8_t)v5 == 4;
        v7 = 0x1d632ba1;
        v8 = 0xb8ccc339;
    } else {
        v6 = (uint8_t)v5 == 4;
        v7 = 0x6fa34840;
        v8 = 0xe0180203;
    }
    v2 = v6 ? v8 : v7;
    *(uint32_u *)a2 = v2;
    return a2;
}
