#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd4ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_1407d3e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141fd4ac0(struct s_1407d3e80_0 *a1, struct s_141fd4ac0_1 *a2, struct s_141fd4ac0_2 *a3, struct s_141fd4ac0_3 *a4)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a3->f0x8c_32 | a4->f0xc_32 | a2->f0x20_32;
    return sub_1407d3e80(a1, v1);
}
