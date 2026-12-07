#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449758a0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14025d4e0.h"

int8_t sub_1449758a0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a6;
    return sub_14025d4e0(a1, a2, a3, a4, v1, &local_18);
}

int8_t sub_1449758d0(void *a1)
{
    struct s_1449758d0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449758d0_33 *v3;
    struct s_1449758d0_34 *v6;
    uint32_t v7, v8, v12;
    void *v9, *v11;
    struct s_1449758d0_35 *v10;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449758d0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1449758d0_33 *)local_20;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = (struct s_1449758d0_34 *)v3->f0x10_64;
    v7 = v1->f0x8_32;
    v8 = v1->f0x10_32;
    v9 = (void *)v6->f0x0_64;
    v10 = (struct s_1449758d0_35 *)v6->f0x8_64;
    v11 = (void *)v10->f0x0_64;
    v12 = v10->f0x30_32;
    local_18 = v1->f0x18_64;
    return sub_1449758a0(v9, v11, v12, v7, v8, &local_18);
}
