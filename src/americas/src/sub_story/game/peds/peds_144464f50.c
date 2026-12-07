#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144464f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_14447bc20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144464f50(struct s_144464f50_0 *a1)
{
    struct s_144464f50_32 *v1;
    uint32_t v2, v7;
    uint8_t v3;
    uint64_t v4, v5;
    struct s_1450caf90_0 *v6;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9610bf2f2b098a0d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144464f50_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x18_64;
    v5 = v1->f0x20_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1450caf90_0 *)sub_14526e340(local_28);
        v1 = (struct s_144464f50_32 *)a1->f0x0_64;
    }
    v7 = v1->f0x10_32;
    *(uint128_t *)local_28 = *(uint128_u *)v1;
    sub_14447bc20(local_28, v7, v6, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
