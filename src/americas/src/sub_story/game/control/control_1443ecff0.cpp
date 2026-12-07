#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1443ecff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t class_14661d950::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140082c90_0 *v1;
    struct s_1443ecff0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_140082c90_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1443ecff0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v3) == 0) {
        if ((uint8_t)sub_144e725b0(v3) == 0) {
            return 0;
        }
    }
    v4 = (uint32_t)sub_140082c90(v1, this->f0x18_32, v2);
    v5 = sub_140082c90(v1, this->f0x1c_32, v2);
    if ((((uint32_t)v5 == 0) | (v4 == 0)) == 0) {
        if (v4 < (uint32_t)v5) {
            return 1;
        }
    }
    return 0;
}
