#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14370f510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/task/ai_14370f4a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464fd490::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370f510_32 *v1;
    struct s_14370f510_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_14370f510_34 *v5;
    uint32_t local_14;

    v1 = (struct s_14370f510_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370f510_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_140019da0(v2->f0xcc00_32, &local_14);
            v4 = local_14;
        }
        v5 = (struct s_14370f510_34 *)sub_140081740(v2, v4);
        return (v5->f0x1dc_8 & 2) >> 1;
    }
    return 0;
}
