#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f02e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145f02e20(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_1499a9f50 = 0;
    }
    *(uint64_u *)&g_1499a9f58 = 0;
    *(uint64_u *)&g_1499a9f68 = 0;
    return 0;
}
