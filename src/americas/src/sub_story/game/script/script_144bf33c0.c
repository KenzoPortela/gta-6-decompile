#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf33c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c0c480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf33c0(struct s_144bf33c0_0 *a1)
{
    struct s_144bf33c0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_20;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9c643b9a8d1b2e3b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf33c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x10_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144bf33c0_32 *)a1->f0x0_64;
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)v1;
    v6 = sub_144c0c480(&local_18, v3);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
