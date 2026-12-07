#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144518aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d4a0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"

void sub_144518aa0(struct s_144518aa0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14450d4a0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14450d4a0_0 *)sub_140350170(local_20);
    }
    if ((uint8_t)sub_14450d4a0(v3, a2) == 0) {
        return;
    }
    sub_144e26e60(v3, a2, 1); return;
}
