#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_145438460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145d2b910(void *a1)
{
    bool v1;
    uint32_t local_1c;
    uint128_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 64;
    local_18 = *(uint128_t *)a1;
    v1 = sub_145438460(&local_18, &local_1c) != 0;
    return v1;
}
