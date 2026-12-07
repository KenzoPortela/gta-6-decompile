#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444feae0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1420f4e80.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143e85bc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444feae0(struct s_1444feae0_0 *a1)
{
    struct s_1444feae0_32 *v1;
    uint64_t v2, v3, v5, v6, v7;
    void *v4;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd833ee07ca6271ba;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444feae0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x8_64;
    v4 = (void *)v1->f0x10_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = (struct s_1444feae0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v7 = sub_1420f4e80(v1->f0x0_32, v3, v4);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
