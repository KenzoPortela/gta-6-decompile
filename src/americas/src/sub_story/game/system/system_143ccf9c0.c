#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccf9c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14208de00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_143c0d220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143ccf9c0(struct s_143ccf9c0_0 *a1)
{
    struct s_143ccf9c0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf54ff834cc94c2df;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143ccf9c0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x28_32;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_48 = v4;
    *(uint64_u *)&local_48[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = sub_14526e340(local_48);
    }
    v7 = sub_14208de00(v6, &local_38, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
