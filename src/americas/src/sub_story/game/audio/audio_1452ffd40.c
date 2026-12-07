#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452ffd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/task/ai_1405557e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1452ffd40(struct s_1452ffd40_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint128_t v3;

    v1 = sub_144e67180(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint32_u *)&g_14abbef4c;
    v4 = *(uint64_u *)v2 + 4241;
    *(uint8_t *)v4 = 1;
    sub_1405557e0(a1, v3, __noarg, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v4 = 0;
    return v1;
}
