#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143c12190.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_1458ca5d0.h"

uint64_t sub_143c12190(struct s_143c12190_0 *a1)
{
    struct s_143c12190_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa1f17a1773fc3294;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c12190_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_1458ca5d0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
