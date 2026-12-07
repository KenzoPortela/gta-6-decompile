#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"

int32_t sub_144515ee0(struct s_144515ee0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_144515ee0_32 *v3;
    uint8_t v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144515ee0_32 *)sub_140350170(local_28);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x30_8;
    if ((uint8_t)sub_1407d4330(v4) != 0 && ((uint32_t)28 >> ((uint32_t)v4 & 0x1f)) & 1) {
        if (VCALL(v3, 21)(v3)   != 0) {
            if (*(int32_u *)(VCALL(v3, 21)(v3)   + 468) > a2) {
                return sub_145318280(v3, (uint32_t)a2);
            }
        }
    }
    return 0;
}
