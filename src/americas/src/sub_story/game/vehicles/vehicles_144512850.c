#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144512850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d440.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_144512850(struct s_144512850_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_14450d440_0 *v3;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14450d440_0 *)sub_140350170(local_38);
    }
    if ((uint8_t)sub_14450d410(v3, a2) != 0) {
        if ((uint8_t)sub_144e25430(v3, a2) == 0) {
            sub_14450d440(v3, a2);
            sub_1405d3ec0(v3, a2, a3); return;
        }
    }
    return;
}
