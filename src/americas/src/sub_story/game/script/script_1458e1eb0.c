#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e1eb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_1458e1eb0(void *a1)
{
    struct s_1458e1eb0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7, *v8, *v10;
    struct s_1458e1f40_0 *v9;
    uint128_t local_28;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (v2 <= v3 && v2 + 0x1fffff >= v3) {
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
    v9 = (struct s_1458e1f40_0 *)v1->f0x8_64;
    v10 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    sub_1458e1f40(v9, v10, v8, v7, __unset(stack_28), __unset(stack_30), v6);
    return;
}

void sub_1458e1f40(struct s_1458e1f40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (a1 != NULL) {
        v4 = *(uint128_t *)((void *)a1 + 48);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 64);
        *(uint128_t *)a4 = *(uint128_t *)((void *)a1 + 80);
        *(uint128_t *)v3 = *(uint128_t *)((void *)a1 + 96);
        *(uint64_u *)v2 = a1->f0x70_64;
        *(uint8_t *)v1 = a1->f0x78_8;
    }
    return;
}
