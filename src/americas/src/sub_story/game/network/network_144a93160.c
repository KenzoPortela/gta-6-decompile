#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144a93160.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141b8a8e0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a93160(struct s_144a93160_0 *a1)
{
    struct s_144a93160_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3465d18749b305eb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a93160_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32 != 0;
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_141b8a8e0(&local_28, v4 != 0, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
