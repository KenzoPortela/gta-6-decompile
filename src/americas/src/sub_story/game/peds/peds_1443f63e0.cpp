#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f63e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_1443f6350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619f30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f63e0_32 *v1;
    struct s_14308b750_0 *v2;

    v1 = (struct s_1443f63e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_14308b750_0 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 != NULL) {
            return sub_14308b750(v2, this->f0x10_32, this->f0x14_8);
        }
    }
    return 0;
}
