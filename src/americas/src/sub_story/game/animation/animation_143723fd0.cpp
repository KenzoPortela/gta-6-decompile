#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143723fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/animation/animation_143723f60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1464f3950::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143723fd0_32 *v1;
    struct s_143723fd0_34 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_143723fd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143723fd0_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 363);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x1c_8 == 0) {
        v3 = (void *)sub_143446ea0(v2);
        if (v3 != NULL) {
            v4 = VCALL(v3, 1)(v3);
            if ((uint32_t)v4 != this->f0x18_32) {
                return 0;
            }
        }
    }
    v5 = this->f0x14_32;
    if (v5 == 0 || v5 == v2->f0x158_32) {
        return 1;
    }
    return 0;
}
