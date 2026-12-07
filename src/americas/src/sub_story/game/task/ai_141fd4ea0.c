#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd4ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_1407d3e80.h"
#include "americas/src/sub_story/game/audio/audio_1411673a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141fd4ea0(struct s_1407d3e80_0 *a1, struct s_141fd4ea0_1 *a2, struct s_141fd4ea0_2 *a3)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_1407d3e80(a1, a2->f0x20_32 | a3->f0x8c_32);
}
