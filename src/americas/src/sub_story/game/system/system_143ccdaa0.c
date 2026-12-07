#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccdaa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143ceac10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143ccdaa0(struct s_143ccdaa0_0 *a1)
{
    struct s_143ccdaa0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint64_t local_20;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe217f6d11336f48e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143ccdaa0_32 *)a1->f0x0_64;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_20 = v2;
    if (((v4 + 0x1fffff >= v2) & (v4 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_20 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_20 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = local_20;
        }
    }
    v7 = sub_143ceac10(v2, v3, &local_18);
    *(uint64_u *)a1->f0x8_64 = v7;
    return sub_144d9dab0(&g_14aad44e0);
}
