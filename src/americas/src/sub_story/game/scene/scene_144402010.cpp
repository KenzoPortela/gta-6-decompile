#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144402010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/scene/scene_141da8d70.h"
#include "americas/src/sub_story/game/scene/scene_144401f80.h"

int32_t class_146615050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141da8d70_0 *v1;
    uint128_t v2;
    uint32_t v3;
    bool v4;

    v1 = (struct s_141da8d70_0 *)sub_14047ce60(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_141da8d70(v1, 0);
    v3 = this->f0x14_32;
    if (v3 == 2) {
        v4 = !(as_f32((uint32_t)v2) > this->f0x18_f32);
    } else {
        if (v3 != 1) {
            if (v3 != 0) {
                return 0;
            }
            return (uint32_t)(as_f32((uint32_t)v2) == this->f0x18_f32);
        }
        v4 = !(this->f0x18_f32 > as_f32((uint32_t)v2));
    }
    return (uint32_t)!v4;
}
