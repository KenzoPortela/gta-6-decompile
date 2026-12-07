#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d8b120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d8b0e0.h"

int8_t class_1464f23f0::vf11(struct s_14004dc20_0 *a2, struct s_1403f1440_33 *a3)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x20_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de7c70(a3->f0x2a78_32);
        v2 = v3 == v1;
    }
    return v2;
}
