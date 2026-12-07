#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496f9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"

void sub_14496f9f0(uint64_t a1, void *a2, uint8_t a3)
{
    uint8_t local_18[17];

    *(uint64_u *)&local_18[8] = a1;
    *(uint8_t *)&local_18[16] = a3;
    *(ptr_u *)local_18 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_18))->vf2(a2);
    return;
}

void *sub_14496fa20(struct s_14496fa20_0 *a1)
{
    struct s_14496fa20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496fa20_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14496fa20_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496fa20_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14496fa20_32 *)a1->f0x0_64;
            v3 = (struct s_14496fa20_33 *)local_30;
        }
    }
    sub_14496f9f0(v3->f0x10_64, &local_28, (uint8_t)v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}
