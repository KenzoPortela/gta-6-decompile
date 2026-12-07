#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144512550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/peds/peds_1420738a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d440.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_1455c43f0.h"

void sub_144512550(struct s_144512550_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_144512550_32 *v3;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144512550_32 *)sub_140350170(local_38);
    }
    if ((uint8_t)sub_14450d410(v3, a2) == 0) {
        return;
    }
    if ((uint8_t)sub_144e25430(v3, a2) == 0) {
        sub_14450d440(v3, a2);
        sub_140b38ae0(v3, a2, a3, 1);
        if (v3->f0x30_8 == 4) {
            if (sub_1455c43f0(v3->f0x20_64) != 0) {
                sub_1420738a0(v3); return;
            }
        }
    }
    return;
}
