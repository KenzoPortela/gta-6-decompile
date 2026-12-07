#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14523a4c0(struct s_14523a510_0 *a1)
{
    return sub_14523a510(a1);
}

int8_t sub_14523a4d0(struct s_14523a4d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 2) != 0) {
        v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14523a510(struct s_14523a510_0 *a1)
{
    uint8_t local_18[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_18[8] = 0x3ffffffffffff;
    *(uint64_u *)local_18 = 0xffffffffffffffff;
    return sub_144fdf390(a1->f0x9c_32, local_18);
}
