#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152d6b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_14152d720.h"
#include "americas/src/sub_story/game/task/ai_14152d7e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_14152d6b0(void *a1, int32_t a2, void *a3)
{
    struct s_14152d6b0_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;
    uint32_t v6;

    v1 = (struct s_14152d6b0_32 *)sub_14152d720(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31bb8;
        v3 = 1;
        v4 = 286;
        v5 = 0xd933adcf;
    } else {
        if ((int32_t)sub_14152d7e0(v1->f0x0_32) <= 4) {
            v6 = v1->f0x4_32;
            *(uint32_u *)a3 = v6;
            return 1;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c31bb8;
        v3 = 1;
        v4 = 287;
        v5 = 0x3fd6543d;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}
