#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451e8c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1451e8c80(void *a1)
{
    uint8_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    *(ptr_u *)(g_148528400 + ((uint64_t)v1 << 3)) = a1;
    return v1;
}
