#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14495d1d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_14495d1d0(struct s_14495d1d0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;
    uint128_t v6, v7;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a6;
    v4 = (void *)a5;
    if (a1 != NULL) {
        v5 = *(uint64_u *)(a1->f0x30_64 + 328) + (uint64_t)a2 * 48;
        v6 = *(uint128_t *)v5;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        *(uint128_t *)a4 = *(uint128_t *)(v5 + 16);
        *(uint128_t *)v4 = *(uint128_t *)(v5 + 32);
        *(uint8_t *)v3 = *(uint32_u *)(v5 + 28) != 0;
        *(uint8_t *)v1 = *(uint32_u *)(v5 + 44) != 0;
        *(uint8_t *)v2 = 1;
    }
    return;
}

void sub_14495d250(void *a1)
{
    struct s_14495d250_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7;
    uint32_t v8;
    struct s_14495d1d0_0 *v9;
    uint8_t local_28[32];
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
    v8 = v1->f0x10_32;
    v9 = (struct s_14495d1d0_0 *)v1->f0x8_64;
    *(v256_u *)local_28 = *(v256_u *)((void *)v1 + 40);
    ((void (*)(FD_ANYARGS))sub_14495d1d0)(v9, v8, v7, v6, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), v3);
    return;
}
