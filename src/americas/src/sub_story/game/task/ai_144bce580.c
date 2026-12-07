#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bce580.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144be9040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bce580(struct s_144bce580_0 *a1)
{
    struct s_144bce580_32 *v1;
    uint32_t v2;
    struct s_143a912e0_1 *v3;
    uint64_t v4, v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x75be663549e37178;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bce580_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = (struct s_143a912e0_1 *)v1->f0x18_64;
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    v5 = sub_144be9040(&local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
