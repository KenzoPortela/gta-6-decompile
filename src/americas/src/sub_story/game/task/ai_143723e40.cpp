#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143723e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/animation/animation_143723df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f3a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143723e40_32 *v1;
    struct s_143723e40_33 *v2;
    uint64_t v3;

    v1 = (struct s_143723e40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143723e40_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140083270(v2->f0x18c_32);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
