#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144bcb2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1421459e0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bcb2a0(struct s_144bcb2a0_0 *a1)
{
    struct s_144bcb2a0_32 *v1;
    uint128_t v2;
    uint64_t v3, v4, v6;
    struct s_1421459e0_0 *v5;
    uint8_t local_38[16];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xedfeb46dcceaaf4d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcb2a0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 16);
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_38 = v3;
    *(uint64_u *)&local_38[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1421459e0_0 *)sub_14526e340(local_38);
    }
    local_28 = v2;
    v6 = sub_1421459e0(v5, &local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
