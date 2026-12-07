#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c3eb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vfx/vfx_143c048a0.h"
#include "americas/src/sub_story/game/text/text_1444ed670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c3eb0(struct s_1444c3eb0_0 *a1)
{
    struct s_1444c3eb0_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v5, v6;
    bool v7;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa0b7bc9237c2d41b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c3eb0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x18_32;
    v7 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_1444ed670(&local_28, v7, v6, v2, v5, v4 != 0, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
