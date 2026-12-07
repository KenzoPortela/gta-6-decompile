#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c64d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3340.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145c64d20(uint32_t a1, uint32_t a2)
{
    struct s_141eb3340_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_40;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_141adaaf0(local_28);
    v1 = (struct s_141eb3340_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536);
    local_40 = 0;
    sub_141eb3340(v1, &local_2c, a1, a2, v2, __unset(stack_30), __unset(stack_38));
    v3 = ((uint64_t)&local_2c & 0xffffffffffffff00) | (uint8_t)(local_2c != -1);
    sub_141adabc0(local_28);
    return v3;
}
