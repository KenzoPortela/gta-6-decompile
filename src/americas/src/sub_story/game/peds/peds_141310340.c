#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141310340.h"
#include "americas/src/sub_story/game/peds/peds_141310390.h"

int32_t sub_141310340(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_2d;
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    if ((uint8_t)sub_141310390(&local_28, &local_2c, &local_2d) == 0 || local_2c != a2) {
        v1 = 0;
    } else {
        v1 = local_2d == a3;
    }
    return v1;
}
