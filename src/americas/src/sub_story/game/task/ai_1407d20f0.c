#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407d20f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1435610d0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407d20f0(void)
{
    uint8_t local_1;

    local_1 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453d5db0(*(uint64_u *)&g_148769d38, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), &local_1, sub_1435610d0);
    return;
}
