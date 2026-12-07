#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcc7e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14152d6b0.h"
#include "americas/src/sub_story/game/network/network_14152d720.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_143dcc7e0(void *a1, int32_t a2)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint32_t v6, v7;

    v1 = sub_14152d720(a1, (uint32_t)a2);
    if (v1 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31bb8;
        v3 = 1;
        v4 = 194;
        v5 = 0xd933adcf;
    } else {
        v6 = *(uint32_u *)v1;
        if ((int32_t)v6 >= 0) {
            v7 = v6 >> 28;
            if (lshr32(175, v7) & 1) {
                return *(uint32_u *)(g_14654fab8 + ((uint64_t)v7 << 2));
            }
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c31bb8;
        v3 = 5;
        v4 = 218;
        v5 = 0xf612542f;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0xffffffff;
}
