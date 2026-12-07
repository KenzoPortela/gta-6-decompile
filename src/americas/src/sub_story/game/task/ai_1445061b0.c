#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445061b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e53b10.h"

uint64_t sub_1445061b0(struct s_1445061b0_0 *a1)
{
    struct s_1445061b0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9bc489587f2faa6a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445061b0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_145e53b10(&local_28, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
