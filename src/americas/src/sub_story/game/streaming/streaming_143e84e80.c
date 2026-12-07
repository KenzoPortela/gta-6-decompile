#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e84e80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143e84e80(struct s_143e84e80_0 *a1)
{
    struct s_143e84e80_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v6;
    void *v5;
    uint64_t v7, v8, v9, v10;
    uint8_t local_48[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x97efad2028c369f5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e84e80_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = (void *)v1->f0x20_64;
    v6 = v1->f0x10_32;
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_48 = v7;
    *(uint64_u *)&local_48[8] = v8;
    if (v7 == 0) {
        v9 = 0;
    } else {
        v9 = sub_14526e340(local_48);
    }
    v10 = sub_143eb2ee0(v9, v6, v2, v5, v4 != 0, v3 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return sub_144d9dab0(&g_14aad44e0);
}
