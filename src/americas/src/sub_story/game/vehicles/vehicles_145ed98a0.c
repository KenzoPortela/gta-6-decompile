#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ed98a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141567b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7540.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145ed98a0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_148568140;
    if (v1 == 0) {
        if (*(int32_u *)&g_148568138 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148568138);
            if (*(uint32_u *)&g_148568138 == -1) {
                *(uint128_u *)&g_148568128 = 0;
                atexit(sub_1432e7540);
                sub_1455db934(&g_148568138);
            }
        }
        v2 = (void *)&g_148568128;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
