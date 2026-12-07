#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142147240.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/animation/animation_143152ea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

uint64_t class_146715e00::vf14(struct s_1400525e0_33 *a2)
{
    void *v1, *v4;
    uint64_t v2, v5;
    struct s_144d9f880_0 *v3;

    v1 = *(ptr_u *)(this->f0x8_64 + 88);
    if (v1 == NULL) {
        v2 = 5;
    } else {
        v3 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9e98))) != 0) {
            v4 = *(ptr_u *)(this->f0x8_64 + 88);
            v5 = sub_140341f90(a2->f0x78_32, 0);
            v2 = (uint64_t)((uint8_t)sub_143153170(((char *)(v4)) + 16, (uint16_t)v5) ^ 1) * 3 + 2;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
