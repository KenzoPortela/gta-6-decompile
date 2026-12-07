#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb8970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_140bb89c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int8_t class_14660b690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140bb8970_32 *v1;
    struct s_140bb89c0_0 *v2;

    v1 = (struct s_140bb8970_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140bb89c0_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_140bb89c0_0 *)sub_140bb89c0(v2);
            if ((int32_t)(uint64_t)v2 < (int32_t)this->f0x14_32) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
