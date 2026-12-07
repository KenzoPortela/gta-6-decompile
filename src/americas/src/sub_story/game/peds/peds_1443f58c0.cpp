#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f58c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1443f5860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14661a3b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f58c0_32 *v1;
    struct s_1443f58c0_33 *v2;
    int32_t v3;
    uint32_t v4;

    v1 = (struct s_1443f58c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f58c0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x604_32;
    if (v3 == -1 || (v3 == 1 && this->f0x14_8 != 0)) {
        return 0;
    }
    if (v3 < (int32_t)this->f0x18_32 || v3 > (int32_t)this->f0x1c_32) {
        return 0;
    }
    v4 = this->f0x20_32;
    if (v4 == 0) {
        return 1;
    }
    return (uint32_t)(v4 == v2->f0x608_32);
}
