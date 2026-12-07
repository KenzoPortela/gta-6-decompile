#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa270.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa1e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466180d0::vf4(struct s_1443fa270_1 *a2)
{
    uint64_t v1, v3;
    struct s_1443fa270_32 *v2;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (v1 != 0) {
        v2 = (struct s_1443fa270_32 *)a2->f0x50_64;
        if ((v2->f0x28_8 & 2) != 0) {
            v3 = VCALL(v2, 162)(v2, v1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
