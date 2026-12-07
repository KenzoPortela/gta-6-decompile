#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068ab70.h"
#include "americas/src/sub_story/game/task/ai_14068ac00.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"

void sub_1427fa750(struct s_14068ab70_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_29;
    uint128_t local_28;

    if (a1 == NULL) {
        return;
    }
    local_29 = 0;
    v1 = sub_14280ecf0(a1, &local_29);
    v2 = sub_14068ac00(a1);
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)v2 != 0) {
            sub_140d106e0(a1);
            sub_140d10680(a1);
        }
    } else {
        if ((uint8_t)v2 == 0) {
            sub_14280ed60(a1, local_29);
        }
        local_28 = 0;
        sub_1439efff0(a1, &local_28);
    }
    return;
}
