#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a8bc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_144aa61c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a8bc30(struct s_144a8bc30_0 *a1)
{
    struct s_144a8bc30_32 *v1;
    uint32_t v2, v3;
    struct s_1410ff7b0_0 *v4;
    uint64_t v5, v6;
    struct s_144aa6440_1 *v7;
    uint8_t local_30[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x857fc6adf8ebf50c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8bc30_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = (struct s_1410ff7b0_0 *)v1->f0x10_64;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_30 = v5;
    *(uint64_u *)&local_30[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144aa6440_1 *)sub_14526e340(local_30);
    }
    sub_144aa6440(local_30, v7, v4, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v3 != 0), v2 != 0);
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)local_30;
    return sub_144d9dab0(&g_14aad44e0);
}
