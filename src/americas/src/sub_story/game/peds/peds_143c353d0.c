#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c353d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/control/control_141a23380.h"
#include "americas/src/sub_story/game/frontend/frontend_141d291e0.h"
#include "americas/src/sub_story/game/network/network_142f5ab40.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_143c353d0(struct s_143c353d0_0 *a1)
{
    struct s_142f5ab40_0 *v1;
    uint64_t v2, v3;
    struct s_143c353d0_32 *v4;
    uint8_t v5;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_14aae3b18;
    sub_144f61e80(local_28);
    if ((uint8_t)sub_142f5ab40(v1, *(uint32_u *)local_28) == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_28 = v2;
    *(uint64_u *)&local_28[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_143c353d0_32 *)sub_140350170(local_28);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x30_8;
    if (v5 == 2) {
        sub_141d291e0(v4, 0); return;
    }
    if (v5 == 4) {
        sub_141363ea0(v4, 0); return;
    }
    if (v5 == 3) {
        sub_141a23380(v4); return;
    }
    return;
}
