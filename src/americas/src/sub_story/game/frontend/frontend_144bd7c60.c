#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bd7c60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/audio/audio_144be2100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bd7c60(struct s_144bd7c60_0 *a1)
{
    struct s_144bd7c60_32 *v1;
    uint128_t v2;
    uint32_t v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb0141d42bc83f724;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd7c60_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144be2100(&local_28, v4, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
