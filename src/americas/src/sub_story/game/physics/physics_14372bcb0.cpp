#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14372bcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_14372bc20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t class_1464f0f30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372bcb0_32 *v1;
    struct s_14372bcb0_33 *v2;

    v1 = (struct s_14372bcb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14372bcb0_33 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0xf0_32 == 1) {
                return 1;
            }
        }
    }
    return 0;
}
