#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bce2a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144bcb640.h"
#include "americas/src/sub_story/game/task/ai_144be9210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bce2a0(struct s_144bce2a0_0 *a1)
{
    struct s_144bce2a0_32 *v1;
    void *v2;
    bool v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xec17ee9cc45cd0f3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bce2a0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144be9210(&local_28, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
