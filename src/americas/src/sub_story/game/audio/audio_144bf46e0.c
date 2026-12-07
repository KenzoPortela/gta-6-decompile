#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144bf46e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144c06090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf46e0(struct s_144bf46e0_0 *a1)
{
    struct s_144bf46e0_32 *v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe5c12aea0013b4f5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf46e0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_144c07fc0(&local_28, &local_38, v2);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
