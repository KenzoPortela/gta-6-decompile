#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8c990.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f360.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8c990(struct s_143e8c990_0 *a1)
{
    struct s_143e8c990_32 *v1;
    uint32_t v2, v3;
    void *v4;
    v256_t v5;
    uint64_t v6;
    uint8_t local_58[9];
    uint8_t local_48[48];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x65186bf78e105866;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8c990_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    v3 = v1->f0x48_32;
    v4 = (void *)v1->f0x40_64;
    *(uint8_t *)&local_58[8] = v1->f0x38_8;
    *(uint64_u *)local_58 = v1->f0x30_64;
    v5 = *(v256_u *)((void *)v1 + 16);
    *(v256_u *)local_48 = *(v256_u *)v1;
    *(v256_u *)&local_48[16] = v5;
    v6 = sub_143e9f360(local_48, local_58, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
