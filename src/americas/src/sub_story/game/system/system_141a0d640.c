#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0d640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a0d640(void *a1)
{
    struct s_141a0d640_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7, *v8, *v10;
    struct s_141a0d6e0_0 *v9;
    uint128_t local_28;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v1->f0x38_64;
    v7 = (void *)v1->f0x20_64;
    v8 = (void *)v1->f0x18_64;
    v9 = (struct s_141a0d6e0_0 *)v1->f0x8_64;
    v10 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    sub_141a0d6e0(v9, v10, v8, v7, __unset(stack_28), __unset(stack_30), v6);
    return;
}

void sub_141a0d6e0(struct s_141a0d6e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_141a0d6e0_33 *v4;
    uint128_t v5, v6;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (a1 != NULL) {
        v4 = (struct s_141a0d6e0_33 *)a1->f0x90_64;
        v5 = *(uint128_t *)((void *)v4 + 1696);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        *(uint128_t *)a3 = *(uint128_t *)((void *)v4 + 1712);
        *(uint32_u *)a4 = (int8_t)v4->f0x6ec_8;
        *(uint32_u *)v3 = v4->f0x6e0_32;
        *(uint32_u *)v2 = v4->f0x6ed_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)v1 = v4->f0x6ee_8;
    }
    return;
}
