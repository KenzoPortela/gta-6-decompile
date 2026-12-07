#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443e6730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443e66e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146620d70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1405cbbc0_1 *v1;
    struct s_140dbe3f0_0 *v2;
    uint32_t local_14;

    v1 = (struct s_1405cbbc0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140dbe3f0_0 *)sub_140b19180(v1);
        if (v2 != NULL) {
            sub_1405cbbc0(&local_14, v1, v2);
            if (local_14 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
