#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e86450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143e86450(struct s_143e86450_0 *a1)
{
    struct s_143e86450_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1400834e0_1 *v5;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1526d90058e77b0b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e86450_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1400834e0_1 *)sub_14526e340(local_28);
    }
    sub_143eb0de0(local_28, v5, v2);
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
