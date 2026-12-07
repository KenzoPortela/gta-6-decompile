#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14056e650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14653d6c0__vf7(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    sub_14056e6c0(&local_14);
    return (local_14 >> (a2 & 0x1f)) & 1;
}

void sub_14056e6c0(void *a1)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 | 0x70;
    return;
}
