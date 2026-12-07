#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c04740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc960.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_144c04740(void *a1, uint128_t a2)
{
    uint128_t v1;
    struct s_1452cd690_0 *v2;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1452cd690_0 *)sub_140350170(local_28);
    if (v2 != NULL) {
        if (!(as_f32((uint32_t)a2) > 0.0f)) {
            sub_1452cd690(v2, 0, 0xffffffff, -1.0f); return;
        }
        sub_1405dc960(v2, 0, 0, a2); return;
    }
    return;
}
