#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a8e1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_144aa3f50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a8e1c0(struct s_144a8e1c0_0 *a1)
{
    struct s_144a8e1c0_32 *v1;
    uint32_t v2;
    struct s_1410ff7b0_0 *v3;
    uint64_t v4, v5, v7;
    struct s_144aa3f60_0 *v6;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x29a34b68232d56cb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8e1c0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = (struct s_1410ff7b0_0 *)v1->f0x10_64;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_144aa3f60_0 *)sub_14526e340(local_28);
    }
    v7 = sub_144aa3f50(v6, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
