#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d9860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1438d9860(void)
{
    struct s_1438d9860_34 *v1;

    if (__builtin_expect(!!(*(int32_u *)&g_149095b08 > 0), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_1493f3660 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        return v1->f0x12d8_8 & 1;
    }
    return 0;
}
