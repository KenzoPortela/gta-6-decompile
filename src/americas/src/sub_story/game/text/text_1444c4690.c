#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c4690.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04930.h"
#include "americas/src/sub_story/game/peds/peds_1444eb3a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c4690(struct s_1444c4690_0 *a1)
{
    struct s_1444c4690_32 *v1;
    uint32_t v2, v6;
    uint128_t v3;
    bool v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd7a5c7eb49367806;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c4690_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 56);
    v2 = v1->f0x28_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x20_32 != 0;
    v5 = v1->f0x18_32 != 0;
    v6 = v1->f0x30_32;
    local_38 = *(uint128_u *)v1;
    sub_1444eb3a0(&local_38, v3, v5, v4, v2, v6 != 0, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
