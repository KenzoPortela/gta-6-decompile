#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444ca490.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d58c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444ca490(struct s_1444ca490_0 *a1)
{
    struct s_1444ca490_32 *v1;
    uint64_t v2, v6;
    struct s_1410ff7b0_0 *v3;
    uint32_t v4;
    void *v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x26dce7a7ffb4efe4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ca490_32 *)a1->f0x0_64;
    v2 = v1->f0x28_64;
    v3 = (struct s_1410ff7b0_0 *)v1->f0x20_64;
    v4 = v1->f0x18_32;
    v5 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v6 = sub_1444d58c0(&local_28, v5, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
