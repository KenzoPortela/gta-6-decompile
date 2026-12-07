#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418c70c0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/animation/animation_141818250.h"
#include "americas/src/sub_story/game/animation/animation_143152ea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int32_t class_146702620::vf14(struct s_1400525e0_33 *a2)
{
    struct s_1418c70e0_0 *v1;

    v1 = (struct s_1418c70e0_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        return sub_1418c70e0(v1, a2);
    }
    return 0;
}

int32_t sub_1418c70e0(struct s_1418c70e0_0 *a1, struct s_1418c70e0_1 *a2)
{
    void *v1, *v3;
    struct s_144d9f880_0 *v2;
    uint64_t v4;
    uint32_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 2)(v1);
    if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146de7d80))) != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = sub_140341f90(a2->f0x78_32, 0);
        if ((uint8_t)sub_143153170(((char *)(v3)) + 24, (uint16_t)v4) == 0) {
            v5 = 5;
        } else {
            a1->f0x20_8 = 1;
            v5 = 2;
        }
    } else {
        v5 = 0;
    }
    return v5;
}
