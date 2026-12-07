#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144423ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_144423f80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int8_t class_1466054b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144423ff0_32 *v1;
    struct s_144423ff0_33 *v2;

    v1 = (struct s_144423ff0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144423ff0_33 *)sub_144ef6110(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x140_32 != 0;
        }
    }
    return 0;
}
