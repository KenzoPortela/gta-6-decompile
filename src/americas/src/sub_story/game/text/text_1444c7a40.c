#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c7a40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/text/text_1444e09d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c7a40(struct s_1444c7a40_0 *a1)
{
    struct s_1444c7a40_32 *v1;
    uint32_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbf6ee7295731a94a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c7a40_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    local_28 = *(uint128_u *)((void *)v1 + 48);
    local_38 = *(uint128_u *)((void *)v1 + 32);
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_58 = *(uint128_u *)v1;
    sub_1444e09d0(&local_58, &local_48, &local_38, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
