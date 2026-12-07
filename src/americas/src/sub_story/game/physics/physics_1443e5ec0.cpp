#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443e5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/physics/physics_1443e5e30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146621130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e5ec0_32 *v1;
    uint32_t local_14;

    v1 = (struct s_1443e5ec0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        sub_142b84ab0(&local_14, v1->f0x9c_32);
        if (local_14 == this->f0x14_32) {
            return 1;
        }
    }
    return 0;
}
