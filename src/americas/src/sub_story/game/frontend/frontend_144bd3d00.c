#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bd3d00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_145750b40.h"

uint64_t sub_144bd3d00(struct s_144bd3d00_0 *a1)
{
    struct s_144bd3d00_32 *v1;
    uint8_t v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x56f4844df08dfd65;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd3d00_32 *)a1->f0x0_64;
    v2 = v1->f0x28_8;
    v3 = v1->f0x20_32;
    v4 = (__clobbered_r8 & 0xffffffffffffff00) | v1->f0x18_8;
    v5 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v6 = sub_145750b40(&local_28, v5, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
