#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_1417ebd50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fd5d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fa8b0_32 *v1;
    struct s_1443fa8b0_33 *v2;
    struct s_1443fa8b0_34 *v3;
    struct s_1443fa8b0_35 *v4;
    struct s_1443fa8b0_36 *v5;

    v1 = (struct s_1443fa8b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fa8b0_33 *)sub_1401b01d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443fa8b0_34 *)v2->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_1443fa8b0_35 *)v3->f0x10_64;
        if (v4 != NULL) {
            v5 = (struct s_1443fa8b0_36 *)v4->f0x428_64;
            if (v5 != NULL) {
                return this->f0x14_32 == v5->f0x14_32;
            }
        }
    }
    return 0;
}
