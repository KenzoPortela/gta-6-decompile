#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2a250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"

void sub_143c2a250(void *a1, struct s_143c2a250_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_143c2a250_32 *v3;
    struct s_1437d3ef0_0 *v4;
    uint8_t local_30[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = (struct s_143c2a250_32 *)sub_140350170(local_30);
    if (v3 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if (v3->f0x30_8 == 4) {
        sub_1412160d0(v3, 1, 1);
    }
    v4 = (struct s_1437d3ef0_0 *)sub_144e688c0(v3->f0x9c_32);
    if (v4 != NULL) {
        sub_1437d3ef0(v4, a1, a3, a4 != 0 ? a4 : 0x733a7, 1);
        return;
    }
    *(uint128_u *)a1 = 0;
    return;
}
