#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e87320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143e871c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb02d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143e87320(struct s_143e87320_0 *a1)
{
    struct s_143e87320_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v7, v9;
    struct s_143eb02d0_0 *v8;
    uint8_t local_38[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x30e16e5ab6d70f9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e87320_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x10_32;
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_38 = v6;
    *(uint64_u *)&local_38[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_143eb02d0_0 *)sub_14526e340(local_38);
    }
    v9 = sub_143eb02d0(v8, v5, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v4 != 0), v3 != 0, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v9;
    return sub_144d9dab0(&g_14aad44e0);
}
