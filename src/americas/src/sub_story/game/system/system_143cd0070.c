#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd0070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/system/system_143ce3c50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd0070(struct s_143cd0070_0 *a1)
{
    struct s_143cd0070_32 *v1;
    uint64_t v2;
    bool v3;
    uint32_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc4e16243430f7907;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd0070_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x20_32 != 0;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143ce3c50(&local_28, v4 != 0, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
