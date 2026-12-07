#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e85c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/network/network_1420a1880.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e85c80(struct s_143e85c80_0 *a1)
{
    struct s_143e85c80_32 *v1;
    struct s_141079700_0 *v2;
    void *v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x55b7a478431ada8f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e85c80_32 *)a1->f0x0_64;
    v2 = (struct s_141079700_0 *)v1->f0x18_64;
    v3 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_1420a1880(&local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
