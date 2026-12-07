#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b3180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3210.h"

int8_t sub_1418b3180(uint32_t a1, struct s_1418b3180_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    struct s_1418b3210_0 *v1;
    uint64_t v2, v3;
    struct s_1418b3210_1 *v4;
    uint8_t v5;
    uint32_t v6;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1418b3210_0 *)sub_1413975d0(a1);
    if (v1 != NULL) {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        *(uint64_u *)local_48 = v2;
        *(uint64_u *)&local_48[8] = v3;
        if (v2 != 0) {
            v4 = (struct s_1418b3210_1 *)sub_140350170(local_48);
            if (v4 != NULL) {
                v5 = a5;
                v6 = a6;
                local_38 = *(uint128_t *)a3;
                sub_1418b3210(v1, v4, v6, &local_38, a4, v5);
                return 1;
            }
        }
    }
    return 0;
}
