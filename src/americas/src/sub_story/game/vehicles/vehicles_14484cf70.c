#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484cf70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"

int32_t sub_14484cf70(void *a1)
{
    uint64_t v1;
    uint128_t local_18;

    if ((*(uint8_t *)&g_14ab75da8 & 4) != 0) {
        local_18 = *(uint128_t *)a1;
        v1 = sub_1453e1030(&local_18);
    } else {
        v1 = 0;
    }
    return v1;
}
