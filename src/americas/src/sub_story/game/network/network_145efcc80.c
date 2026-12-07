#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efcc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145efcc80(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&g_1492e1c00 = 0;
        *(uint32_u *)&g_1492e1c08 = 0;
    }
    *(uint64_u *)&g_1492e1c10 = 0;
    *(uint64_u *)&g_1492e1c20 = 0;
    return 0;
}
