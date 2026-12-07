#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14373ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/scene/scene_142cea9b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146357fa0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373ce30_32 *v1;
    struct s_140d38480_1 *v2;
    uint64_t v3;

    v1 = (struct s_14373ce30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_140d38480_1 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = sub_140d38480(v1->f0x9c_32, v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
