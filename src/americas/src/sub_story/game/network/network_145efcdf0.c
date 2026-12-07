#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efcdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1411dcbe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145efcdf0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_1492e1c80 = 0;
    }
    *(uint64_u *)&g_1492e1c88 = 0;
    *(uint64_u *)&g_1492e1c98 = 0;
    return 0;
}
