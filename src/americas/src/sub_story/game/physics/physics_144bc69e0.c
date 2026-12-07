#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc69e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c084b0.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bc69e0(struct s_144bc69e0_0 *a1)
{
    struct s_144bc69e0_32 *v1;
    uint128_t v2, v3;
    uint32_t v4;
    uint64_t v5, v6;
    struct s_1408bd070_0 *v7;
    uint8_t local_38[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7734f6c0b9206e78;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc69e0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_38 = v5;
    *(uint64_u *)&local_38[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_1408bd070_0 *)sub_14526e340(local_38);
    }
    sub_144bef5a0(v7, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
