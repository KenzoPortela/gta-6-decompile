#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c15210.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c250a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c15210(struct s_143c15210_0 *a1)
{
    struct s_143c15210_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbb220f6518a9d70e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c15210_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x48_32;
    v4 = v1->f0x40_32;
    v5 = v1->f0x30_32;
    v6 = v1->f0x28_32;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v7 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_143c250a0(&local_38, v7, &local_28, v6, v5 != 0, v2 != 0, v4, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
