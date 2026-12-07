#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144412220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1444121b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int8_t class_14660da30::vf4(struct s_144412220_1 *a2)
{
    struct s_144412220_32 *v1;
    uint64_t v2;
    struct s_144412220_33 *v3;
    uint32_t v4, v5, v6;

    v1 = (struct s_144412220_32 *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144412220_33 *)sub_145453850(((void *)(v2)));
    if (v3 == NULL || v3->f0x1d8_8 != 0) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 != 0) {
        v5 = v1->f0x18_32;
        if (v5 >= v3->f0x1e8_16) {
            v6 = 0;
        } else {
            v3 = (struct s_144412220_33 *)v3->f0x1e0_64;
            v6 = *(uint32_u *)(((char *)((void *)v3)) + (uint64_t)v5 * 656 + 632);
        }
        if (v6 == v4) {
            return 1;
        }
    }
    return 0;
}
