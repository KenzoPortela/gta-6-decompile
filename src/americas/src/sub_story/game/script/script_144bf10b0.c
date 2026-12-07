#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf10b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1444c6940.h"
#include "americas/src/sub_story/game/script/script_144c0fff0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf10b0(struct s_144bf10b0_0 *a1)
{
    struct s_144bf10b0_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8e9afe80626aee27;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf10b0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v5 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    v6 = sub_144c0fff0(&local_38, v5, &local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
