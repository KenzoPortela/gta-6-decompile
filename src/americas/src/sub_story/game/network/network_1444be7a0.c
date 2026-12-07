#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444be7a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141a4b760.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c0a2b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444be7a0(struct s_1444be7a0_0 *a1)
{
    struct s_1444be7a0_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x710ef4bd4c637e9d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444be7a0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_141a4b760(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
