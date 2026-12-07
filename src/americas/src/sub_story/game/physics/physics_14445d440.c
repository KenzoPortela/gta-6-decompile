#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445d440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_143c093a0.h"
#include "americas/src/sub_story/game/camera/camera_144487140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445d440(struct s_14445d440_0 *a1)
{
    struct s_14445d440_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc8f712ef944356cc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445d440_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    v3 = sub_144487140(v1->f0x0_32, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
