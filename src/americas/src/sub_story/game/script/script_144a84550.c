#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144a84550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144aaf690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a84550(struct s_144a84550_0 *a1)
{
    struct s_144a84550_32 *v1;
    uint64_t v2, v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x16622dea083f0d14;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a84550_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_144ab00a0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
