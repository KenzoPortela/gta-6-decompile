#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444bd540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_1444f7490.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bd540(struct s_1444bd540_0 *a1)
{
    struct s_1444bd540_32 *v1;
    uint32_t v2, v5;
    bool v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x73b08edd443f0130;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bd540_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32 != 0;
    v4 = v1->f0x20_32 != 0;
    v5 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_1444f74c0(&local_28, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v5 != 0), v4, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
