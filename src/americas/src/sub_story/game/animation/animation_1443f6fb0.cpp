#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443f6fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_141a85520.h"
#include "americas/src/sub_story/game/scene/scene_1443f6f20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466198d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a85730_0 *v1;
    uint32_t v2, v3;
    uint32_t local_8;
    uint32_t local_4;

    v1 = (struct s_141a85730_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_141a85730(v1, 0, &local_4, &local_8);
        if (v2 != 0) {
            v3 = v2 + local_4;
            if (v3 == local_8) {
                return 1;
            }
        }
    }
    return 0;
}
