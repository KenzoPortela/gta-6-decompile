#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444bc900.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_143c12500.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8460.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bc900(struct s_1444bc900_0 *a1)
{
    struct s_1444bc900_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8c811ee775562ff5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bc900_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    v7 = sub_1444f8460(v1->f0x0_32, &local_28, v2, v6, v5, v4, v3 != 0);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
