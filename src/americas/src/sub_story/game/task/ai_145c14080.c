#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c14080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/network/network_141e02a90.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145c14080(uint32_t a1)
{
    struct s_141e02a90_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint8_t local_20[16];

    sub_141adaaf0(local_20);
    v1 = (struct s_141e02a90_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141e02a90(v1, &local_24, a1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532));
    v2 = local_24;
    sub_141adabc0(local_20);
    return v2;
}
