#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144bf99b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_145baa230.h"

uint64_t sub_144bf99b0(struct s_144bf99b0_0 *a1)
{
    struct s_144bf99b0_32 *v1;
    uint64_t v2, v3, v6, v7, v8;
    uint32_t v4, v5, v9;
    uint64_t local_20;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf9a6fcbe6c5ebdec;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf99b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x18_64;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_20 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_20 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_144bf99b0_32 *)a1->f0x0_64;
        }
    }
    v9 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    sub_145baa230(&local_18, v9, &local_20, v6, v5, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
