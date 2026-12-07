#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440db30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/animation/animation_14440dac0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_14660f3b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440db30_32 *v1;
    struct s_14440db30_33 *v2;
    struct s_14440db30_34 *v3;
    uint32_t v4;

    if (this->f0x14_32 == 0) {
        return 0;
    }
    v1 = (struct s_14440db30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14440db30_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14440db30_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 100);
            if (v3 != NULL) {
                v4 = v3->f0x414_32;
                return v4 == this->f0x14_32;
            }
        }
    }
    return 0;
}
