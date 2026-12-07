#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14495ce50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e9a0.h"

void sub_14495ce50(struct s_14495ce50_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_14495ce50_32 *v3;
    uint128_t v4, v5;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a1 != NULL) {
        v3 = (struct s_14495ce50_32 *)a1->f0x90_64;
        v4 = *(uint128_t *)((void *)v3 + 784);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        *(uint128_t *)a3 = *(uint128_t *)((void *)v3 + 800);
        *(uint64_u *)a4 = v3->f0x330_64;
        *(uint64_u *)v2 = v3->f0x338_64;
        *(uint32_u *)v1 = v3->f0x340_32;
    }
    return;
}

void sub_14495cec0(void *a1)
{
    struct s_14495cec0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7, *v9;
    struct s_14495ce50_0 *v8;
    uint128_t local_18;
    uint8_t local_8[8];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = (void *)v1->f0x20_64;
    v7 = (void *)v1->f0x18_64;
    v8 = (struct s_14495ce50_0 *)v1->f0x8_64;
    v9 = (void *)v1->f0x10_64;
    local_18 = *(uint128_u *)((void *)v1 + 40);
    ((void (*)(FD_ANYARGS))sub_14495ce50)(v8, v9, v7, v6, __unset(stack_28), __unset(stack_30), v3);
    return;
}
