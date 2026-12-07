#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143cd8050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1418f8340.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c084b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

uint64_t sub_143cd8050(struct s_143cd8050_0 *a1)
{
    struct s_143cd8050_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;
    struct s_1452da260_0 *v7;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcc6ffa99b91e0efc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd8050_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_28 = v5;
    *(uint64_u *)&local_28[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_1452da260_0 *)sub_14526e340(local_28);
    }
    sub_1418f8340(v7, v4, v3 != 0, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
