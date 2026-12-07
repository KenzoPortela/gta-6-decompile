#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int8_t sub_1405d6540(void)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    uint8_t v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_1451ed070();
    v2 = sub_1405d65d0();
    if ((uint8_t)v2 != 0) {
        if (((*(uint32_u *)&g_14a4b9c20 != 0) & (uint8_t)v1) != 1) {
            return 1;
        }
    }
    if ((uint8_t)v1 != 0) {
        v3 = *(uint128_t *)&g_14a151a60;
        local_18 = u128(0x4248000042480000, 0x4248000042480000);
        local_28 = v3;
        local_38 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
        v4 = sub_140d29130(&local_28, &local_38, &local_18, 0, 1);
        v5 = 1;
        if ((uint32_t)v4 != 5) {
            return v5;
        }
    }
    return 0;
}
