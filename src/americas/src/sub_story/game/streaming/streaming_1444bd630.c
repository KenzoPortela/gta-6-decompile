#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444bd630.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_1444f7490.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bd630(struct s_1444bd630_0 *a1)
{
    struct s_1444bd630_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe9500d321e10c3ed;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bd630_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_1444f7490(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
