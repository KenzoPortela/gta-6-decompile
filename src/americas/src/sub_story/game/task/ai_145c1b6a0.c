#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1b6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/physics/physics_141e0b530.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c1b6a0(uint32_t a1, uint8_t a2)
{
    struct s_141e0b530_0 *v1;
    uint8_t local_28[16];

    sub_141adaaf0(local_28);
    v1 = (struct s_141e0b530_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141e0b530(v1, a1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532), 6, a2);
    sub_141adabc0(local_28);
    return;
}
