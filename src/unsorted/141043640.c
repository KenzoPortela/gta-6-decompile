#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141043640.h"
#include "unsorted/140001000.h"
#include "unsorted/1403d42b0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145892090.h"

struct s_141043640_0 *sub_141043640(struct s_141043640_0 *a1, struct s_141043640_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v5, *v6, *v8, *v9, *v11, *v12, *v14;
    uint32_t v4, v7, v10, v13;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    v3 = (void *)a1 + 16;
    *(uint128_u *)v3 = 0;
    v4 = a2->f0x14_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x18_64;
        sub_1418d8b20(v3, v4);
        memcpy(a1->f0x18_64, v5, (uint64_t)v4 << 2);
        a1->f0x14_32 = v4;
    }
    a1->f0x20_32 = a2->f0x20_32;
    v6 = (void *)a1 + 40;
    *(uint128_u *)v6 = 0;
    v7 = a2->f0x2c_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x30_64;
        sub_1418d8b20(v6, v7);
        memcpy(a1->f0x30_64, v8, (uint64_t)v7 << 2);
        a1->f0x2c_32 = v7;
    }
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
    v9 = (void *)a1 + 72;
    *(uint128_u *)v9 = 0;
    v10 = a2->f0x4c_32;
    if (v10 != 0) {
        v11 = (void *)a2->f0x50_64;
        sub_145892090(v9, v10);
        memcpy(a1->f0x50_64, v11, (uint64_t)v10 << 3);
        a1->f0x4c_32 = v10;
    }
    a1->f0x58_64 = a2->f0x58_64;
    v12 = (void *)a1 + 96;
    *(uint128_u *)v12 = 0;
    v13 = a2->f0x64_32;
    if (v13 != 0) {
        v14 = (void *)a2->f0x68_64;
        sub_145892090(v12, v13);
        memcpy(a1->f0x68_64, v14, (uint64_t)v13 << 3);
        a1->f0x64_32 = v13;
    }
    a1->f0x70_64 = a2->f0x70_64;
    return a1;
}
