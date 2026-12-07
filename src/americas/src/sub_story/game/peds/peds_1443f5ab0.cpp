#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f5ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14308c990.h"
#include "americas/src/sub_story/game/peds/peds_1443f5a20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661a2f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f5ab0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_1443f5ab0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14308c9a0(v1->f0x9c_32, this->f0x18_8);
    if ((uint32_t)v2 != 0) {
        v3 = this->f0x14_32;
        if (v3 == 0) {
            return 1;
        }
        v4 = sub_144dc06c0((uint32_t)v2);
        return (uint32_t)v4 < v3;
    }
    return 0;
}
