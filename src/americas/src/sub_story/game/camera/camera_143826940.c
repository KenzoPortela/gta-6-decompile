#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143826940.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/camera/camera_1438268e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

uint64_t sub_143826940(struct s_143826940_0 *a1)
{
    struct s_143826940_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb400fb7162a3a5be;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143826940_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_145d96a80(&local_28, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
