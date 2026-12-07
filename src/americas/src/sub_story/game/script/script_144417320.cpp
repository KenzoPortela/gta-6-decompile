#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144417320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660b8d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144417320_32 *v1;
    struct s_144417320_33 *v2;
    struct s_144417320_34 *v3;

    v1 = (struct s_144417320_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144417320_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144417320_34 *)v2->f0x10d0_64;
            if (v3 != NULL) {
                if (v3->f0x18_32 == 3) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
