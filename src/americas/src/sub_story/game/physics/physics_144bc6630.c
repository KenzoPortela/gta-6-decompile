#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc6630.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bc6630(struct s_144bc6630_0 *a1)
{
    void *v1;
    v256_t v2;
    uint64_t v3;
    uint8_t local_58[64];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa9b6118ca4c44e16;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)v1;
    *(v256_u *)&local_58[32] = *(v256_u *)(v1 + 32);
    *(v256_u *)local_58 = v2;
    v3 = sub_144bef750(local_58);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
