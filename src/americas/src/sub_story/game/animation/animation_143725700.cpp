#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143725700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/animation/animation_143725690.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f32f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143725700_32 *v1;
    uint32_t v2;

    v1 = (struct s_143725700_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if (sub_144fe0500(v2) != 0) {
            return sub_140d12ed0(v2);
        }
    }
    return 0;
}
