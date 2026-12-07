#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14440e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_14440e040.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t class_14660eff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440e0b0_32 *v1;
    struct s_14440e0b0_33 *v2;

    v1 = (struct s_14440e0b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_14440e0b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_144eada70(v2->f0x14_32, v2->f0x40_8, this->f0x14_32);
        }
    }
    return 0;
}
