#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c71f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_1444c71f0(struct s_1444c71f0_0 *a1)
{
    struct s_1444c71f0_32 *v1;
    uint64_t v2, v3, v4, v5, v9, v10, v11, v12;
    v256_t v6, v7, v8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[24];
    uint8_t local_88[128];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x593b20376e51ea4a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c71f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0xb8_64;
    local_c0 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_c0 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_c0 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1444c71f0_32 *)a1->f0x0_64;
        }
    }
    *(uint64_u *)&local_a8[16] = v1->f0xb0_64;
    *(uint128_t *)local_a8 = *(uint128_u *)((void *)v1 + 160);
    v6 = *(v256_u *)((void *)v1 + 64);
    v7 = *(v256_u *)((void *)v1 + 96);
    v8 = *(v256_u *)((void *)v1 + 128);
    *(v256_u *)local_88 = *(v256_u *)((void *)v1 + 32);
    *(v256_u *)&local_88[32] = v6;
    *(v256_u *)&local_88[64] = v7;
    *(v256_u *)&local_88[96] = v8;
    v9 = v1->f0x10_64;
    v10 = v1->f0x18_64;
    *(uint64_u *)local_b8 = v9;
    *(uint64_u *)&local_b8[8] = v10;
    if (v9 == 0) {
        v11 = 0;
    } else {
        v11 = sub_14526e340(local_b8);
        v1 = (struct s_1444c71f0_32 *)a1->f0x0_64;
    }
    v12 = local_c0;
    *(uint128_t *)local_b8 = *(uint128_u *)v1;
    sub_1444e2b00(local_b8, v11, local_88, local_a8, v12);
    return sub_144d9dab0(&g_14aad44e0);
}
