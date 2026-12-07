#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abee50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_1419baf90.h"
#include "americas/src/sub_story/game/control/control_141a23380.h"
#include "americas/src/sub_story/game/frontend/frontend_141d291e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_145abee50(struct s_145abee50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6;
    struct s_145abee50_32 *v3;
    void *v4;
    struct s_145abee50_33 *v5;
    uint8_t v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = (struct s_145abee50_32 *)sub_140350170(local_28);
    if (v3 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v4 = (void *)sub_144e3bfa0(v3);
    v5 = (struct s_145abee50_33 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae383c);
    if (v5 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if (a2 == 0) {
        v6 = VCALL(&v5->f0x8_64, 7)((void *)v5 + 8);
        if (v6 != sub_140a54d90()) {
            *(uint128_u *)a1 = 0;
            return;
        }
    }
    v7 = v3->f0x30_8;
    if (v7 != 3) {
        if (v7 != 2) {
            if (v7 == 4) {
                sub_1419bb030(v3);
            }
        } else {
            sub_141d291e0(v3, 0);
        }
    } else if ((uint8_t)sub_141a23380(v3) == 0) {
        return;
    }
    *(uint128_u *)a1 = 0;
    return;
}
