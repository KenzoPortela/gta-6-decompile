#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e4bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146610eb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e4bf0_32 *v1;
    uint64_t v2, v5, v7;
    struct s_1420e4bf0_33 *v3;
    int32_t v4;
    struct s_1420e4bf0_34 *v6;

    v1 = (struct s_1420e4bf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420e4bf0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL || (v3->f0x3c5_8 & 0x40) == 0) {
        return 0;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 != 0x16e0000) {
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            return 0;
        }
    }
    v6 = (struct s_1420e4bf0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 366);
    if (v6 != NULL) {
        v7 = ((uint64_t)(sub_144f3a220(v6->f0x1d0_32)));
        return v7 == v2;
    }
    return 0;
}
