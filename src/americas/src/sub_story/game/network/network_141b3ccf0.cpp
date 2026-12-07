#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3ccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int8_t class_1466112d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141b3ccf0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    bool v5;

    v1 = (struct s_141b3ccf0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v3 = sub_14530eff0(v1, 40);
        v4 = sub_141b3cd50(v1);
        if ((uint8_t)v3 != 0) {
            v5 = (uint32_t)v4 < 4;
        } else {
            v5 = (uint32_t)v4 < 2;
        }
        v2 = v5;
    }
    return v2;
}
