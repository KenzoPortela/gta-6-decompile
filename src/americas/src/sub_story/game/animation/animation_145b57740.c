#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b57740.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"

uint64_t sub_145b57740(void *a1)
{
    struct s_145b57740_32 *v1;
    uint64_t v2, v4, v5, v10;
    struct s_145b57740_33 *v3;
    uint128_t v6;
    uint32_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_145b57740_33 *)v1->f0x0_64;
    *(ptr_u *)local_68 = v3;
    if (v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_68 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_68 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = *(ptr_u *)local_68;
        }
    }
    v6 = *(uint128_u *)((void *)v1 + 16);
    v7 = v1->f0x20_32;
    v8 = v1->f0x38_32;
    v9 = v1->f0x98_32;
    v10 = v1->f0x90_64;
    v11 = v1->f0x88_32;
    v12 = v1->f0x80_32;
    v13 = v1->f0x78_32;
    v14 = v1->f0x70_32;
    v15 = v1->f0x68_32;
    v16 = v1->f0x60_32;
    v17 = v1->f0x58_32;
    v18 = v1->f0x50_32;
    v19 = v1->f0x40_32;
    *(uint64_u *)&local_68[8] = v1->f0x48_64;
    v20 = v1->f0x30_32;
    local_6c = v7;
    local_70 = v20;
    v21 = v1->f0x28_32;
    local_58 = v6;
    return sub_145b578d0(v3->f0x10_64, v1->f0x8_32, &local_58, local_6c, v21, local_70, v8, v19, *(uint64_u *)&local_68[8], v18, v17, v16, v15, v14, v13, v12, v11, v10, v9);
}

uint64_t sub_145b578d0(struct s_141d71790_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint32_t a19)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_58;

    v1 = a18;
    v2 = a17;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = a11;
    v7 = a12;
    v8 = a13;
    v9 = a14;
    v10 = a15;
    v11 = a16;
    v12 = a19;
    v13 = a7;
    v14 = a6;
    v15 = a5;
    local_58 = *(uint128_t *)a3;
    return sub_141d71790(a1, a2, &local_58, a4, v15, v14, v13, v3, v4, v5, v6, v7, v8, v9, v10, v11, v2, v1, v12);
}
