#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea890.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/system/system_145ed28f0.h"

int8_t sub_143cea890(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    sub_145ed28f0(&local_30, &local_28);
    v1 = local_30;
    if (v1 != 0) {
        sub_1436e44f0(*(uint64_u *)&g_1492e0490, v1, a2);
    }
    return v1 != 0;
}
