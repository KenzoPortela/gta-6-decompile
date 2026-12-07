#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c0cd60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/script/script_143c2d9c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0cd60(struct s_143c0cd60_0 *a1)
{
    struct s_143c0cd60_32 *v1;
    uint32_t v2, v3;
    bool v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8d09b8c0c54c5889;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0cd60_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143c2d9c0(&local_38, &local_28, v3, v4, v2);
    *(uint128_u *)a1->f0x8_64 = local_38;
    return sub_144d9dab0(&g_14aad44e0);
}
