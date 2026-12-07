#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144bc8a50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144bc89c0.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bc8a50(struct s_144bc8a50_0 *a1)
{
    struct s_144bc8a50_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v7;
    bool v4, v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8028290cfd9e5c58;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc8a50_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_64;
    v4 = v1->f0x28_32 != 0;
    v5 = v1->f0x18_32 != 0;
    v6 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v7 = sub_144bedde0(&local_28, v6 != 0, v5, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = v7;
    return sub_144d9dab0(&g_14aad44e0);
}
