#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9450.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

float sub_144be9450(void *a1)
{
    struct s_144be9450_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be9450_32 *)sub_140445600(&local_18);
    if (v1 == NULL) {
        return 0.0f;
    }
    return sub_142858030(v1->f0x38_64, v1->f0x40_64);
}
