#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440c2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14440c220.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146610130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440c2b0_32 *v1;
    struct s_14440c2b0_33 *v2;
    struct s_14440c2b0_34 *v3;

    v1 = (struct s_14440c2b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14440c2b0_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14440c2b0_34 *)v2->f0x11e8_64;
        if (v3 != NULL && v3->f0x4a4_8 == 1) {
            return this->f0x14_f32 > v3->f0x2890_f32 + v3->f0x2880_f32;
        }
    }
    return 0;
}
