#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144971040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void sub_144971040(struct s_144efb860_0 *a1, void *a2, int32_t a3)
{
    *(v256_u *)a2 = *(v256_u *)(*(uint64_u *)(sub_144f62e80(a1) + 48) + ((int64_t)a3 << 5) + 128);
    return;
}

void *sub_144971080(struct s_144971080_0 *a1)
{
    struct s_144971080_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144971080_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_144971080_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971080_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144971080_33 *)local_40;
            v1 = (struct s_144971080_32 *)a1->f0x0_64;
        }
    }
    sub_144971040(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_t *)&local_38[16];
    return v6;
}
