#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144400c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144400bf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_146615b90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144400c80_32 *v1;
    struct s_144400c80_33 *v2;
    struct s_144400c80_34 *v3;

    v1 = (struct s_144400c80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144400c80_33 *)sub_144edb7b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144400c80_34 *)v2->f0x1888_64;
            if (v3 != NULL) {
                if (v3->f0x2b64_32 == this->f0x14_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
