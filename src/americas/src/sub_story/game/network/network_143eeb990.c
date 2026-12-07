#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eeb990.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_143ee4060.h"

void *sub_143eeb990(struct s_143eeb990_0 *a1)
{
    struct s_143eeb990_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143eeb990_33 *v3;
    struct s_143eeb990_34 *v6;
    struct s_143eeb990_35 *v7;
    void *v8;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143eeb990_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143eeb990_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143eeb990_33 *)local_30;
            v1 = (struct s_143eeb990_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143eeb990_34 *)v3->f0x50_64;
    v7 = (struct s_143eeb990_35 *)v6->f0x8_64;
    sub_143ee4220(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, &local_28, v1->f0x8_64);
    v8 = (void *)a1->f0x8_64;
    *(uint128_u *)v8 = local_28;
    return v8;
}
