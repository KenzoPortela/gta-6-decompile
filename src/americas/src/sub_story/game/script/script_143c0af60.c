#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c0af60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c2f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0af60(struct s_143c0af60_0 *a1)
{
    struct s_143c0af60_32 *v1;
    uint64_t v2, v4, v6;
    void *v3;
    uint32_t v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x29903c7a0c637a32;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0af60_32 *)a1->f0x0_64;
    v2 = v1->f0x28_64;
    v3 = (void *)v1->f0x20_64;
    v4 = v1->f0x18_64;
    v5 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v6 = sub_143c2f2d0(&local_28, v5, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
