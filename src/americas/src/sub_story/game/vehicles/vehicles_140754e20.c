#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754e60.h"
#include "americas/src/sub_story/game/stats/stats_140754e70.h"

int8_t sub_140754e20(struct s_140754e20_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_140754e60(a1);
        v1 = 1;
        if ((uint8_t)v2 == 0 && (a1->f0xc6_8 & 1) == 0) {
            return sub_140754e70(a1);
        }
    }
    return v1;
}
