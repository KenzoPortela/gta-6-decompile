#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144a94020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140f26690.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a94020(struct s_144a94020_0 *a1)
{
    struct s_144a94020_32 *v1;
    uint32_t v2, v4;
    bool v3;
    uint64_t v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfe1f80ad8d9cccda;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a94020_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x20_32 != 0;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v5 = sub_140f26720(&local_28, v4 != 0, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
