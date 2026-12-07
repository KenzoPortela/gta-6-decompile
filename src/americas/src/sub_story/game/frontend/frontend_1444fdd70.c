#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fdd70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fda50.h"
#include "americas/src/sub_story/game/text/text_14451b040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fdd70(struct s_1444fdd70_0 *a1)
{
    struct s_1444fdd70_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v10;
    uint32_t v3, v4, v11;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb7a6fce3c95bf442;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fdd70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x58_32;
    v4 = v1->f0x50_32;
    local_38 = *(uint128_u *)((void *)v1 + 64);
    local_48 = *(uint128_u *)((void *)v1 + 48);
    v5 = v1->f0x28_64;
    local_20 = v5;
    if (((v2 + 0x1fffff >= v5) & (v2 <= v5)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_20 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_20 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = (struct s_1444fdd70_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v8 = v1->f0x20_64;
    local_50 = v8;
    if (((v2 + 0x1fffff >= v8) & (v2 <= v8)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_50 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_50 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v1 = (struct s_1444fdd70_32 *)a1->f0x0_64;
            v8 = local_50;
        }
    }
    v11 = v1->f0x18_32;
    local_18 = *(uint128_u *)((void *)v1 + 8);
    sub_14451b040(v1->f0x0_8, &local_18, v11, v8, &local_20, &local_48, &local_38, v4, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
