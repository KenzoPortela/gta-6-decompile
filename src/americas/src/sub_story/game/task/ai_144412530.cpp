#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144412530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_1444124c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660d970::vf4(struct s_144412530_1 *a2)
{
    struct s_144412530_32 *v1;
    struct s_144412530_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_144412530_32 *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_144412530_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_140de5ee0(v2->f0x9c_32)));
            if (v3 != 0) {
                v4 = v1->f0x18_32;
                if (*(uint8_t *)(v3 + v4 * 1392 + 1443) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
