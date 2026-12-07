#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c285a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143c285a0(struct s_143c285a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c285a0_32 *v3;
    struct s_143c285a0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c285a0_32 *)sub_140350170(local_18);
    if (v3 != NULL) {
        v4 = (struct s_143c285a0_33 *)sub_144dc3fe0(v3->f0x9c_32);
        if (v4 != NULL) {
            if (v4->f0x70_8 != a2) {
                v4->f0x70_8 = a2;
            }
        }
    }
    return;
}
