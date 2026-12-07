#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143cd5650.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143cdee60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd5650(struct s_143cd5650_0 *a1)
{
    struct s_143cd5650_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    uint32_t v5;
    uint64_t local_20;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9ed8c3c3883d9c74;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd5650_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x30_64;
    local_18 = *(uint128_u *)((void *)v1 + 24);
    v4 = v1->f0x0_64;
    v5 = v1->f0x10_32;
    v6 = v1->f0x8_64;
    local_20 = v4;
    if (((v2 + 0x1fffff >= v4) & (v2 <= v4)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_20 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_20 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v4 = local_20;
        }
    }
    sub_143ce0040(v4, v6, v5, &local_18, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
