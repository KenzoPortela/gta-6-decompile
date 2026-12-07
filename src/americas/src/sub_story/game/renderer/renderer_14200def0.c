#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200def0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034f930.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/system/system_1407e8bf0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200def0(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_14034f930() == 0) {
        return;
    }
    sub_1453d5db0(*(uint64_u *)&g_14855f5a8, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), 0, sub_1407d21b0); return;
}
