#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142044230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t class_1464fd430::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142044230_32 *v1;
    struct s_142044230_33 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    uint32_t local_1c;

    v1 = (struct s_142044230_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142044230_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_140019da0(v2->f0xcc00_32, &local_1c);
            v4 = local_1c;
        }
        v5 = *(uint32_u *)sub_140081740(v2, v4);
        v6 = ((uint64_t)(sub_1452fb8a0(v5, this->f0x18_8)));
        return v6 != 0;
    }
    return 0;
}
