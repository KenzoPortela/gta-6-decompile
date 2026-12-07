#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144468a40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/network/network_14446d6a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144468a40(struct s_144468a40_0 *a1)
{
    struct s_144468a40_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc4d79d4d2e1e1788;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144468a40_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_14446d6a0(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
