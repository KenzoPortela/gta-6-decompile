#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1444147e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_142368c50.h"
#include "americas/src/sub_story/game/animation/animation_144414750.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660cdd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1401331f0_1 *v1;
    uint8_t v2, v5;
    struct s_142368c50_1 *v3, *v4;

    v1 = (struct s_1401331f0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142368c50_1 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_142368c50_1 *)sub_142368c50(v1, v3);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
