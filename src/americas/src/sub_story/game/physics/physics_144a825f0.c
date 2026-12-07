#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a825f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/physics/physics_14213cf20.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_144a7f600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a825f0(struct s_144a825f0_0 *a1)
{
    struct s_144a825f0_32 *v1;
    struct s_1410ff7b0_0 *v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa9a929595062e985;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a825f0_32 *)a1->f0x0_64;
    v2 = (struct s_1410ff7b0_0 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_14213cf20(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
