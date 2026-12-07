#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143cd7fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_143cdd470.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

uint64_t sub_143cd7fc0(struct s_143cd7fc0_0 *a1)
{
    struct s_143cd7fc0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1452da260_0 *v5;
    uint8_t local_28[16];
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc5b50052bec39389;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd7fc0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1452da260_0 *)sub_14526e340(local_28);
    }
    sub_143cdd470(v5, &local_18, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
