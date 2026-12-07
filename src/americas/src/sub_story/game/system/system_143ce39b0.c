#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143ce39b0(void *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a6;
    v2 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_50 = v2;
    local_4c = v1;
    local_48 = *(uint128_t *)a2;
    sub_142f6a2b0(a1, &local_48, a3, a4, &local_50, &local_4c);
    return;
}
