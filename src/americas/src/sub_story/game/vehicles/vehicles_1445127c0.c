#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1445127c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d440.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"

void sub_1445127c0(struct s_1445127c0_0 *a1, uint32_t a2, float a3)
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
            sub_145218a50(v3, a2, as_u32(a3) + 0x80000000); return;
        }
    }
    return;
}
