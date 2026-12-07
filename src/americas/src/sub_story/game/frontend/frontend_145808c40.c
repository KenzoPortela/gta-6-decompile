#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145808c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"

int32_t sub_145808c40(struct s_140b44cc0_0 *a1, struct s_1418bc600_1 *a2, struct s_145808c40_2 *a3, uint8_t a4)
{
    uint32_t v1;

    if (a3 == NULL) {
        v1 = 13;
    } else {
        if (a4 == 0 && (a3->f0x93_8 & 4) == 0) {
            if (sub_1418bc600(a1, a2, 0, 0, 0, 0) == 0) {
                return 12;
            }
        }
        v1 = 1;
    }
    return v1;
}
