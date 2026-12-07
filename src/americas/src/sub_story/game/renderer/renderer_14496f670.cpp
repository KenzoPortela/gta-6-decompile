#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496f670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"

int32_t sub_14496f670(uint64_t a1, uint8_t a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[17];

    v1 = a5;
    *(uint64_u *)&local_18[8] = a1;
    *(uint8_t *)&local_18[16] = a2;
    *(ptr_u *)local_18 = (void *)&g_14669b1f0;
    local_28 = 0x3f80000000000000;
    local_38 = *(uint128_t *)a3;
    return ((struct class_14669b1f0 *)((struct class_14669b1f0 *)local_18))->vf1(&local_38, &local_28, a4, v1);
}

int8_t sub_14496f6d0(struct s_14496f6d0_0 *a1)
{
    struct s_14496f6d0_32 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_14496f6d0_33 *v3;
    uint128_t v6;
    uint32_t v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_14496f6d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496f6d0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14496f6d0_32 *)a1->f0x0_64;
            v3 = (struct s_14496f6d0_33 *)local_20;
        }
    }
    v6 = v1->f0x20_32;
    v7 = v1->f0x28_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v8 = sub_14496f670(v3->f0x10_64, (uint8_t)v1->f0x8_32, &local_18, v6, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return v8;
}
