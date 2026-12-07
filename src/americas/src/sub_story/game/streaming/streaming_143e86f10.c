#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e86f10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143e86f10(struct s_143e86f10_0 *a1)
{
    struct s_143e86f10_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v7;
    uint64_t v5, v8, v9, v10, v11;
    void *v6;
    uint8_t local_58[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9efa59526a876795;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e86f10_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_64;
    v6 = (void *)v1->f0x20_64;
    v7 = v1->f0x10_32;
    v8 = v1->f0x0_64;
    v9 = v1->f0x8_64;
    *(uint64_u *)local_58 = v8;
    *(uint64_u *)&local_58[8] = v9;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v10 = sub_14526e340(local_58);
    }
    v11 = sub_143eb0380(v10, v7, v2, v6, v5, v4 != 0, v3 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v11;
    return sub_144d9dab0(&g_14aad44e0);
}
