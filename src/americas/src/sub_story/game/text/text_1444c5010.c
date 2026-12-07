#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c5010.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c8f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c5010(struct s_1444c5010_0 *a1)
{
    struct s_1444c5010_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x40b49b1ba7bd7db7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c5010_32 *)a1->f0x0_64;
    v2 = v1->f0x28_64;
    v3 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_1444e9440(&local_38, &local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
