#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14445e920.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd3c0.h"

uint64_t sub_14445e920(struct s_14445e920_0 *a1)
{
    struct s_14445e920_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7b50c4b17652077a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445e920_32 *)a1->f0x0_64;
    sub_145bbd3c0(&local_28, v1->f0x0_64, v1->f0x10_64);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
