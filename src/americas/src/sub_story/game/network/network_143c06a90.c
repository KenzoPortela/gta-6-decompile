#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c06a90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_143c35a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c06a90(struct s_143c06a90_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3ee3a8edb00c611a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143c35a80(v1);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
