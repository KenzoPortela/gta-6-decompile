#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144bf41b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144c08610.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf41b0(struct s_144bf41b0_0 *a1)
{
    struct s_144bf41b0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbb2c8fcdbc316df1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf41b0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 16);
    v3 = v1->f0x20_32;
    local_28 = *(uint128_u *)v1;
    local_48 = v2;
    sub_144c08610(&local_38, &local_28, &local_48, v3);
    *(uint128_u *)a1->f0x8_64 = local_38;
    return sub_144d9dab0(&g_14aad44e0);
}
