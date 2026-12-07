#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc7120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407cacf0.h"
#include "americas/src/sub_story/game/task/ai_140874490.h"
#include "americas/src/sub_story/game/camera/camera_140b28040.h"
#include "americas/src/sub_story/game/audio/audio_140b7e2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140bc7120(void)
{
    sub_140bc7140(*(uint64_u *)&g_1498f6a00 + 1376);
    return 1;
}

void sub_140bc7140(struct s_140b7e2e0_1 *a1)
{
    struct s_140bc7140_33 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint8_t v6;
    uint8_t local_748[1848];

    v1 = *(ptr_u *)&g_14928e5e0;
    sub_140874490(v1->f0x1d60_64, v1->f0x1d68_64);
    v2 = atomic_add32((uint64_t)&g_148562620, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) == 0) {
            v5 = 88;
        } else {
            v5 = 92;
        }
    }
    memcpy(local_748, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v5) * 1840, 1840);
    sub_144fa0510(local_748, 0.0, 0.0);
    sub_140b28040(0, local_748, __noarg);
    sub_143258d80(0, local_748, a1);
    return;
}
