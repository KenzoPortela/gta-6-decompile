#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082f150.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/frontend/frontend_14078acd0.h"

void *sub_14082f150(struct s_14082f150_0 *a1)
{
    struct s_14082f150_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14082f150_33 *v3;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (struct s_14082f150_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14082f150_33 *)v1->f0x0_64;
    local_50 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14082f150_32 *)a1->f0x0_64;
            v3 = (struct s_14082f150_33 *)local_50;
        }
    }
    sub_14082f210(v3->f0x10_64, local_48, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_48;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_48[16];
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 32) = *(uint128_t *)&local_48[32];
    return v6;
}

void sub_14082f210(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    v1 = sub_140266500(a1, a3);
    if (v1 == 0) {
        v2 = u128(0x3f80000000000000, 0x0);
        v3 = 0;
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)(v1 + 16);
        v4 = *(uint128_t *)(v1 + 32);
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(a2 + 16) = v3;
    *(uint128_t *)(a2 + 32) = v4;
    return;
}
