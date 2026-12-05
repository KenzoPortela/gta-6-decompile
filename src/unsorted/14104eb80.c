#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14104eb80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/1406544d0.h"
#include "unsorted/140b39840.h"
#include "unsorted/141f8e960.h"
#include "unsorted/1420cf4a0.h"
#include "unsorted/1420cf560.h"
#include "unsorted/142493550.h"
#include "unsorted/1425e5830.h"
#include "unsorted/144e7f410.h"
#include "unsorted/145178b90.h"
#include "unsorted/14517acc0.h"
#include "unsorted/1455db8cc.h"

void sub_14104eb80(void)
{
    sub_14104eb90(&g_147651500); return;
}

void sub_14104eb90(struct s_14104eb90_0 *a1)
{
    struct s_14104eb90_35 *v1;
    void *v2, *v15, *v16, *v17, *v18, *v20, *v22;
    int32_t v3, v5, v12;
    uint32_t v4, v6, v10;
    uint64_t v7, v8, v9, v11, v13, v14, v19, v21;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (void *)v1 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(v2 + 8) = 0x3f8000003f800000;
        v1->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v1 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v1->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v1->f0x12360_64 != -1) {
        v1->f0x12360_64 = 0xffffffffffffffff;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
    }
    v3 = a1->f0x6d70_32;
    if (a1->f0x6d80_8 == 0) {
        if (v3 < 1) {
            return;
        }
        sub_1425e5830(v1, 0, 1);
    } else {
        sub_1425e5830(v1, 1, 1);
        if (v3 <= 0) {
            return;
        }
    }
    local_a8 = *(uint128_t *)a1;
    sub_1420cf4a0(&local_a8);
    sub_1420cf560(1);
    sub_142494a40(*(uint64_u *)(g_147658290 + ((uint64_t)a1->f0x6d80_8 << 3)));
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[76] = 0;
    sub_140b39840(local_98, 18, 0);
    v4 = a1->f0x6d80_8 != 0 ? 0 : (uint32_t)*(uint8_t *)&g_1476582c8;
    if (v1->f0x12368_32 != v4) {
        v1->f0x12368_32 = v4;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123e8_32 != v4) << 25) | (v1->f0x12520_64 & 0xfffffffffdffffff);
    }
    v5 = a1->f0x6d70_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        do {
            v9 = v7 + 80;
            v10 = *(uint8_t *)((void *)a1 + v7 + 80) + v8 + 1;
            v7 = v9;
            v8 = v10;
        } while ((uint64_t)(((int64_t)v5 << 4) + ((int64_t)v5 << 6)) != v7);
        v6 = v10 * 6;
    }
    v1->f0x12530_32 = 1;
    v11 = sub_14517a290(v1, v6, 16, &local_ac);
    v12 = a1->f0x6d70_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = (void *)a1 + v13;
            v16 = v15 + 16;
            *(uint128_t *)(v11 + ((uint64_t)(uint32_t)v14 << 4)) = v_shuffle32x4(0, *(uint128_u *)v16, 4, 5, 6, 3);
            v17 = v15 + 32;
            *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 1) << 4)) = v_shuffle32x4(0, *(uint128_u *)v17, 4, 5, 6, 3);
            v18 = v15 + 64;
            *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 2) << 4)) = v_shuffle32x4(0, *(uint128_u *)v18, 4, 5, 6, 3);
            *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 3) << 4)) = v_shuffle32x4(0, *(uint128_u *)v17, 4, 5, 6, 3);
            v19 = (uint32_t)(v14 + 6);
            *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 4) << 4)) = v_shuffle32x4(0, *(uint128_u *)v18, 4, 5, 6, 3);
            v20 = v15 + 48;
            *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 5) << 4)) = v_shuffle32x4(0, *(uint128_u *)v20, 4, 5, 6, 3);
            if (*(uint8_t *)(v15 + 80) == 1) {
                *(uint128_t *)(v11 + (v19 << 4)) = v_shuffle32x4(*(uint128_t *)v16, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 7) << 4)) = v_shuffle32x4(*(uint128_t *)v17, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 8) << 4)) = v_shuffle32x4(*(uint128_t *)v18, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 9) << 4)) = v_shuffle32x4(*(uint128_t *)v17, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 10) << 4)) = v_shuffle32x4(*(uint128_t *)v18, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v11 + ((uint64_t)(uint32_t)(v14 + 11) << 4)) = v_shuffle32x4(*(uint128_t *)v20, 0x3f800000, 0, 1, 2, 4);
                v19 = (uint32_t)v14 + 12;
            }
            v13 = v13 + 80;
            v14 = (uint32_t)v19;
        } while ((uint64_t)(((int64_t)v12 << 4) + ((int64_t)v12 << 6)) != v13);
    }
    v21 = *(uint64_u *)&g_148769cd8;
    if (v1->f0x12320_64 != v21) {
        v1->f0x12320_64 = v21;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x80;
    }
    if (v1->f0x1237d_8 != 4) {
        v1->f0x1237d_8 = 4;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123fd_8 != 4) << 18) | (v1->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14517acc0(v1, v6, local_ac);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v22 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    sub_141f8e960(local_98);
    sub_142494a60();
    sub_1420cf560(0);
    if (a1->f0x6d80_8 != 0) {
        return;
    }
    sub_1425e5830(v1, 0, 0);
    return;
}
