#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bd7220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/camera/camera_144be2a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bd7220(struct s_144bd7220_0 *a1)
{
    struct s_144bd7220_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x903113263cd8863e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd7220_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    v3 = v1->f0x48_32;
    v4 = v1->f0x40_32;
    local_28 = *(uint128_u *)((void *)v1 + 48);
    v5 = v1->f0x28_32;
    local_38 = *(uint128_u *)((void *)v1 + 24);
    v6 = v1->f0x10_32;
    local_48 = *(uint128_u *)v1;
    sub_144be2a80(&local_48, v6, &local_38, v5, &local_28, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
