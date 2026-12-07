#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444664f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_144477300.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444664f0(struct s_1444664f0_0 *a1)
{
    struct s_1444664f0_32 *v1;
    uint64_t v2;
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x61de3301d84733a6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444664f0_32 *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 16);
    v2 = sub_144477300(v1->f0x0_32, v1->f0x8_32, local_38);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
