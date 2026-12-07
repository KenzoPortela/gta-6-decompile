#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141872630.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_141872630(void *a1)
{
    struct s_141872630_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    v256_t v6, v7;
    void *v9, *v10, *v12;
    struct s_1418726f0_0 *v11;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint128_t local_28;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = *(v256_u *)((void *)v1 + 72);
    v7 = *(v256_u *)((void *)v1 + 40);
    v8 = v1->f0x78_64;
    v9 = (void *)v1->f0x20_64;
    v10 = (void *)v1->f0x18_64;
    v11 = (struct s_1418726f0_0 *)v1->f0x8_64;
    v12 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)((void *)v1 + 104);
    *(v256_u *)local_48 = v6;
    *(v256_u *)local_68 = v7;
    sub_1418726f0(v11, v12, v10, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), v8);
    return;
}

void sub_1418726f0(struct s_1418726f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    struct s_1418726f0_32 *v12;

    v1 = (void *)a15;
    v2 = (void *)a14;
    v3 = (void *)a13;
    v4 = (void *)a12;
    v5 = (void *)a11;
    v6 = (void *)a10;
    v7 = (void *)a9;
    v8 = (void *)a8;
    v9 = (void *)a7;
    v10 = (void *)a6;
    v11 = (void *)a5;
    if (a1 != NULL) {
        v12 = (struct s_1418726f0_32 *)a1->f0x90_64;
        *(uint128_t *)a2 = *(uint128_t *)((void *)v12 + 704);
        *(uint32_u *)a3 = v12->f0x2e4_32;
        *(uint32_u *)a4 = v12->f0x2e8_32;
        *(uint32_u *)v11 = v12->f0x2ec_32;
        *(uint32_u *)v10 = v12->f0x2f0_32;
        *(uint32_u *)v9 = v12->f0x2f8_32;
        *(uint32_u *)v8 = v12->f0x300_16;
        *(uint32_u *)v7 = (int8_t)v12->f0x302_8;
        *(uint8_t *)v6 = v12->f0x303_8;
        *(uint8_t *)v5 = v12->f0x304_8;
        *(uint8_t *)v4 = v12->f0x305_8;
        *(uint8_t *)v3 = v12->f0x2fc_f32 > 0.0f;
        *(uint8_t *)v2 = v12->f0x306_8;
        *(uint8_t *)v1 = v12->f0x308_8;
    }
    return;
}
