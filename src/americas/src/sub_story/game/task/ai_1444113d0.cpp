#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444113d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_144411360.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660de50::vf4(struct s_1444113d0_1 *a2)
{
    struct s_1444113d0_32 *v1;
    struct s_1444113d0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1444113d0_32 *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_1444113d0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_140de5ee0(v2->f0x9c_32)));
            if (v3 != 0) {
                v4 = *(uint32_u *)(v3 + (uint64_t)v1->f0x18_32 * 1392 + 176);
                return v4 == this->f0x14_32;
            }
        }
    }
    return 0;
}
