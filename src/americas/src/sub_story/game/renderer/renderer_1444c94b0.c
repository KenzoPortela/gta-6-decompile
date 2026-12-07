#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444c94b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_1444c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1444da000.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c94b0(struct s_1444c94b0_0 *a1)
{
    struct s_1444c94b0_32 *v1;
    uint32_t v2;
    void *v3;
    bool v4;
    uint64_t v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf0472bbaaad07d6d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c94b0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = (void *)v1->f0x10_64;
    v4 = v1->f0x20_32 != 0;
    local_28 = *(uint128_u *)v1;
    v5 = sub_1444da000(&local_28, v3, v2, v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
