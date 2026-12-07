#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c0d6a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_143c093a0.h"
#include "americas/src/sub_story/game/script/script_143c2cd50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0d6a0(struct s_143c0d6a0_0 *a1)
{
    struct s_143c0d6a0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x59c049a71ef20f0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0d6a0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    v3 = sub_143c2cd50((uint8_t)v1->f0x0_32, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
