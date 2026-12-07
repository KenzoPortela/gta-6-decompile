#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496c210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t sub_14496c210(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a2 != -1 ? a1 : 0;
    *(uint32_u *)&local_10[8] = a2;
    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    return sub_144e11a80(local_10, &local_38, &local_28);
}

uint64_t sub_14496c260(void *a1)
{
    struct s_14496c260_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496c260_33 *v3;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496c260_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14496c260_33 *)local_30;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 32);
    local_28 = *(uint128_u *)((void *)v1 + 16);
    return sub_14496c210(v3->f0x10_64, v1->f0x8_32, &local_28, &local_18);
}
