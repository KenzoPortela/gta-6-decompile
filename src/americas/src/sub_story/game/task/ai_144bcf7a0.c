#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bcf7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"
#include "americas/src/sub_story/game/task/ai_144be8140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bcf7a0(struct s_144bcf7a0_0 *a1)
{
    struct s_144bcf7a0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7, v8, v10;
    struct s_144fe0120_1 *v6;
    struct s_144fe0120_0 *v9;
    uint8_t local_30[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3fc6097e26843d85;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcf7a0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x10_64;
    v5 = v1->f0x18_64;
    *(uint64_u *)local_30 = v4;
    *(uint64_u *)&local_30[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_144fe0120_1 *)sub_14526e340(local_30);
        v1 = (struct s_144bcf7a0_32 *)a1->f0x0_64;
    }
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_30 = v7;
    *(uint64_u *)&local_30[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_144fe0120_0 *)sub_14526e340(local_30);
    }
    v10 = sub_144be8140(v9, v6, v3 != 0, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return sub_144d9dab0(&g_14aad44e0);
}
