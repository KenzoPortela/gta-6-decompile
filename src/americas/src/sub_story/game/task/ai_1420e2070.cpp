#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e2070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146616e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2070_32 *v1;
    struct s_1420e2070_33 *v2;
    struct s_1420e2070_34 *v3;
    uint32_t v4, v5;
    uint8_t v6;

    v1 = (struct s_1420e2070_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e2070_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e2070_34 *)v2->f0x1078_64;
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x1c_8 == 1) {
        v4 = v3->f0x194_32;
    } else if (this->f0x1d_8 == 0 && this->f0x1e_8 == 0 && this->f0x1f_8 != 1) {
        if (this->f0x20_8 != 1) {
            v4 = v3->f0x1ac_32 + v3->f0x1a0_32;
        } else {
            v4 = v3->f0x1b4_32;
        }
    } else {
        v4 = v3->f0x1b0_32 + v3->f0x1a8_32;
    }
    if (v4 >= this->f0x14_32) {
        v5 = this->f0x18_32;
        v6 = 1;
        if (v5 == 0 || v4 <= v5) {
            return v6;
        }
    }
    return 0;
}
