#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204b620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/network/network_141b880e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int32_t class_1463569e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204b620_32 *v1;
    uint64_t v2, v6;
    struct s_14204b620_33 *v3;
    struct s_14204b620_34 *v4;
    struct s_14204b620_35 *v5;

    v1 = (struct s_14204b620_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14204b620_33 *)sub_14060bdf0(((struct s_1402112f0_0 *)(v2 + 16)), 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14204b620_34 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_14204b620_35 *)sub_1452e3580(((struct class_146628a10 *)(v4->f0x650_64)));
        if (v5 != NULL) {
            v6 = sub_141b880e0(v5->f0x480_8, v5->f0x498_32);
            if ((uint32_t)v6 == this->f0x10_32) {
                return 1;
            }
        }
    }
    return 0;
}
