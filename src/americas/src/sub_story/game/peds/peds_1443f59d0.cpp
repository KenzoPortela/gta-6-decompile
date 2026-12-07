#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f59d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14308c990.h"
#include "americas/src/sub_story/game/peds/peds_1443f5940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661a350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14308c9e0_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14308c9e0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14308c9e0(v1);
        v2 = (uint8_t)v3 == this->f0x14_8;
    }
    return v2;
}
