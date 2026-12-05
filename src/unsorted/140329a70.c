#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140329a70.h"
#include "unsorted/140008b80.h"
#include "unsorted/1400ea420.h"
#include "unsorted/144e3ad10.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144ff5220.h"
#include "unsorted/1450a0a70.h"

void sub_140329a70(struct s_140329a70_0 *a1, float a2, float a3, uint8_t a4)
{
    uint32_t v1, v13, v15, v16, v19;
    uint64_t v2, v5, v11, v14, v17, v25, v26, v29, v31, v32;
    void *v3, *v4;
    v256_t v6, v7, v8, v9, v12, v22, v23, v24, v27, v30;
    int32_t v10, v21, v28;
    float v18, v20;

    if (a4 != 0) {
        if ((uint8_t)sub_144ff5530(a1) == 0) {
            return;
        }
    }
    v1 = *(uint32_u *)&g_1488ce124;
    if (v1 != *(uint32_u *)&g_1488ce120) {
        v2 = (uint64_t)v1 * 976;
        *(uint32_u *)&g_1488ce124 = v1 + 1;
        v3 = (void *)g_1488ce130 + v2;
        memset((void *)&g_1488ce200 + v2, 0, 336);
        v4 = (void *)g_1488ce3f0 + v2;
        *(v256_u *)(g_1488ce350 + v2) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(g_1488ce370 + v2) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)(g_1488ce390 + v2) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v5 = v2 + (uint64_t)g_1488ce3b0;
        *(uint64_u *)v5 = 0x1ffff00000000;
        *(uint32_u *)(g_1488ce3e8 + v2) = 0;
        *(uint32_u *)v4 = 0x80000000;
        *(uint128_u *)(g_1488ce3fc + v2) = 0;
        *(uint32_u *)(g_1488ce438 + v2) = 0xffffffff;
        *(uint32_u *)(g_1488ce478 + v2) = 0xfffcffff;
        sub_144e3ad10(v3);
        v6 = *(v256_u *)a1;
        v7 = *(v256_u *)((void *)a1 + 32);
        v8 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)(g_1488ce17c + v2) = *(v256_u *)((void *)a1 + 76);
        *(v256_u *)(g_1488ce170 + v2) = v8;
        *(v256_u *)(g_1488ce150 + v2) = v7;
        *(v256_u *)v3 = v6;
        *(uint64_u *)(g_1488ce19c + v2) = a1->f0x6c_64;
        *(uint32_u *)(g_1488ce1b4 + v2) = a1->f0x84_32;
        *(uint128_u *)(g_1488ce1a4 + v2) = *(uint128_u *)((void *)a1 + 116);
        memcpy((void *)&g_1488ce1c0 + v2, (void *)a1 + 144, 320);
        *(uint128_t *)(g_1488ce300 + v2) = *(uint128_t *)((void *)a1 + 464);
        *(uint128_t *)(g_1488ce310 + v2) = *(uint128_t *)((void *)a1 + 480);
        v9 = *(v256_u *)((void *)a1 + 496);
        *(v256_u *)(g_1488ce330 + v2) = *(v256_u *)((void *)a1 + 512);
        *(v256_u *)(g_1488ce320 + v2) = v9;
        if (v3 != a1) {
            v10 = a1->f0x280_32;
            *(uint32_u *)v5 = v10;
            if (v10 != 0) {
                v11 = 0;
                do {
                    *(uint32_u *)(v3 + v11 + 544) = *(uint32_u *)((void *)a1 + v11 + 544);
                    v11 = v11 + 4;
                } while ((uint64_t)((int64_t)v10 << 2) != v11);
            }
        }
        v12 = *(v256_u *)((void *)a1 + 644);
        *(v256_u *)(g_1488ce3d0 + v2) = *(v256_u *)((void *)a1 + 672);
        *(v256_u *)(g_1488ce3b4 + v2) = v12;
        sub_144e9e0a0(v4, (void *)a1 + 704);
        memcpy((void *)&g_1488ce3f4 + v2, (void *)a1 + 708, 264);
        v13 = *(uint32_u *)&g_1489092b4;
        *(uint32_u *)&g_1489092b4 = v13 + 1;
        v14 = v13;
        v15 = v1;
    } else {
        v16 = *(uint32_u *)&g_1489092b4;
        if (v16 == 0) {
            *(uint32_u *)&g_1488cd830 = *(uint32_u *)&g_1488ce124;
            return;
        }
        v17 = 0;
        v18 = a3;
        v19 = 248;
        do {
            v20 = *(float_u *)(g_1489092b8 + (v17 << 2));
            v21 = v18 > v20 ? (uint32_t)v17 : v19;
            v17 = v17 + 1;
            v18 = f32_min_x86(v20, v18);
            v19 = v21;
        } while (v16 != v17);
        if (v21 > 247) {
            *(uint32_u *)&g_1488cd830 = *(uint32_u *)&g_1488ce124;
            return;
        }
        v22 = *(v256_u *)a1;
        v23 = *(v256_u *)((void *)a1 + 32);
        v24 = *(v256_u *)((void *)a1 + 64);
        v25 = (uint64_t)(uint32_t)v21 * 976;
        v26 = v25 + (uint64_t)g_1488ce130;
        *(v256_u *)(g_1488ce17c + v25) = *(v256_u *)((void *)a1 + 76);
        *(v256_u *)(g_1488ce170 + v25) = v24;
        *(v256_u *)(g_1488ce150 + v25) = v23;
        *(v256_u *)v26 = v22;
        *(uint64_u *)(g_1488ce19c + v25) = a1->f0x6c_64;
        *(uint32_u *)(g_1488ce1b4 + v25) = a1->f0x84_32;
        *(uint128_u *)(g_1488ce1a4 + v25) = *(uint128_u *)((void *)a1 + 116);
        memcpy((void *)&g_1488ce1c0 + v25, (void *)a1 + 144, 320);
        *(uint128_t *)(g_1488ce300 + v25) = *(uint128_t *)((void *)a1 + 464);
        *(uint128_t *)(g_1488ce310 + v25) = *(uint128_t *)((void *)a1 + 480);
        v27 = *(v256_u *)((void *)a1 + 496);
        *(v256_u *)(g_1488ce330 + v25) = *(v256_u *)((void *)a1 + 512);
        *(v256_u *)(g_1488ce320 + v25) = v27;
        if (v26 != (uint64_t)a1) {
            v28 = a1->f0x280_32;
            *(uint32_u *)(g_1488ce3b0 + v25) = v28;
            if (v28 != 0) {
                v29 = 0;
                do {
                    *(uint32_u *)(v26 + v29 + 544) = *(uint32_u *)((void *)a1 + v29 + 544);
                    v29 = v29 + 4;
                } while ((uint64_t)((int64_t)v28 << 2) != v29);
            }
        }
        v30 = *(v256_u *)((void *)a1 + 644);
        *(v256_u *)(g_1488ce3d0 + v25) = *(v256_u *)((void *)a1 + 672);
        *(v256_u *)(g_1488ce3b4 + v25) = v30;
        sub_144e9e0a0(g_1488ce3f0 + v25, (void *)a1 + 704);
        memcpy((void *)&g_1488ce3f4 + v25, (void *)a1 + 708, 264);
        v14 = (uint32_t)v21;
        v15 = v21;
    }
    *(float_u *)(g_1489092b8 + (v14 << 2)) = a3;
    if ((int32_t)v15 > 247) {
        *(uint32_u *)&g_1488cd830 = *(uint32_u *)&g_1488ce124;
        return;
    }
    v31 = (uint64_t)v15 * 976;
    sub_1450a0a70(g_1488ce130 + v31);
    v32 = v31 + (uint64_t)g_1488ce174;
    *(float_u *)v32 = a2 * *(float_u *)v32;
    *(uint32_u *)&g_1488cd830 = *(uint32_u *)&g_1488ce124;
    return;
}
