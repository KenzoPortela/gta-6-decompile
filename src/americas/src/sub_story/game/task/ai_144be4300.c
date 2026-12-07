#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be4300.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

void sub_144be4300(void *a1)
{
    struct s_144be4300_32 *v1;
    struct s_142857ab0_0 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be4300_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_142857ab0_0 *)v1->f0x40_64;
        if (v2 != NULL) {
            sub_142857ab0(v2); return;
        }
    }
    return;
}
