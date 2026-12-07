#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145305f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456c9290.h"

void sub_145305f30(void)
{
    if (*(int32_u *)&g_147a0b208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147a0b208);
        if (*(uint32_u *)&g_147a0b208 == -1) {
            sub_1456c9290();
            sub_1455db934(&g_147a0b208); return;
        }
    }
    return;
}
