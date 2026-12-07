#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144970450.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_144970450(struct class_146696f80 *a1, void *a2, uint32_t a3)
{
    uint8_t local_50[16];
    uint128_t local_38;

    sub_1451e9330(a1, a3, local_50, 0);
    sub_141342d00(*(uint64_u *)local_50, *(uint64_u *)&local_50[8], &local_38);
    *(uint128_t *)a2 = local_38;
    return;
}

void *sub_144970490(struct s_144970490_0 *a1)
{
    struct s_144970490_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144970490_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144970490_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144970490_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144970490_33 *)local_30;
            v1 = (struct s_144970490_32 *)a1->f0x0_64;
        }
    }
    sub_144970450(v3->f0x10_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}
