#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1449633d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void *sub_1449633d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    struct s_1449633d0_32 *v7;

    v1 = (void *)a10;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a7;
    v5 = (void *)a8;
    v6 = (void *)a9;
    v7 = (struct s_1449633d0_32 *)VCALL(a1, 21)(a1, 0xffffffff);
    *(uint128_t *)a2 = *(uint128_t *)((void *)v7 + 32);
    *(uint128_t *)a3 = *(uint128_t *)((void *)v7 + 48);
    *(uint128_t *)a4 = *(uint128_t *)((void *)v7 + 64);
    *(uint128_t *)v2 = *(uint128_t *)((void *)v7 + 80);
    *(uint128_t *)v3 = *(uint128_t *)((void *)v7 + 96);
    *(uint128_t *)v4 = *(uint128_t *)((void *)v7 + 112);
    *(uint32_u *)v5 = v7->f0x80_32;
    *(uint32_u *)v6 = v7->f0x84_32;
    *(uint32_u *)v1 = v7->f0x88_32;
    return v1;
}

void *sub_1449634a0(void *a1)
{
    struct s_1449634a0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449634a0_33 *v3;
    v256_t v6;
    void *v7, *v8, *v9, *v10;
    uint8_t local_38[32];
    uint128_t local_18;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449634a0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1449634a0_33 *)local_8;
        }
    }
    v6 = *(v256_u *)((void *)v1 + 32);
    v7 = (void *)v1->f0x18_64;
    v8 = (void *)v1->f0x8_64;
    v9 = (void *)v1->f0x10_64;
    v10 = (void *)v3->f0x10_64;
    local_18 = *(uint128_u *)((void *)v1 + 64);
    *(v256_u *)local_38 = v6;
    return (void *)sub_1449633d0(v10, v8, v9, v7, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
}
