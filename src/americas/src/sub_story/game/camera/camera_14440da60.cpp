#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14440da60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1440edd50.h"
#include "americas/src/sub_story/game/animation/animation_14440d9f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660f410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440da60_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_14440da60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            v2 = sub_1440edd50(v1);
            v3 = this->f0x18_32;
            return ((uint32_t)v2 >= this->f0x14_32) & (((uint32_t)v2 <= v3) | (v3 == 0));
        }
    }
    return 0;
}
