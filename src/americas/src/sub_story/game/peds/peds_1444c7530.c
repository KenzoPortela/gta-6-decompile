#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444c7530.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_1444e1620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c7530(struct s_1444c7530_0 *a1)
{
    struct s_1444c7530_32 *v1;
    uint64_t v2, v7, v8;
    struct s_1444e1620_2 *v3;
    uint32_t v4, v5, v6;
    struct s_1444e1620_1 *v9;
    uint64_t local_30;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x794e332bfac1c285;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c7530_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1444e1620_2 *)v1->f0x18_64;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_30 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_30 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_1444c7530_32 *)a1->f0x0_64;
            v3 = (struct s_1444e1620_2 *)local_30;
        }
    }
    v9 = (struct s_1444e1620_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_1444e1620(&local_28, v9, v3, v6, v5 != 0, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
