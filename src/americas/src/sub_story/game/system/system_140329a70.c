#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_1400ea420.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5220.h"
#include "americas/src/sub_story/game/stats/stats_1450a0a70.h"

void sub_140329a70(struct s_140329a70_0 *a1, float a2, float a3, uint8_t a4)
{
    uint32_t v1, v14, v16, v17, v20;
    uint64_t v2, v5, v11, v12, v15, v18, v26, v27, v30, v31, v33, v34;
    void *v3, *v4;
    v256_t v6, v7, v8, v9, v13, v23, v24, v25, v28, v32;
    int32_t v10, v22, v29;
    float v19, v21;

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
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                do {
                    *(uint32_u *)(v3 + v12 + 544) = *(uint32_u *)((void *)a1 + v12 + 544);
                    v12 = v12 + 4;
                } while (v11 != v12);
            }
        }
        v13 = *(v256_u *)((void *)a1 + 644);
        *(v256_u *)(g_1488ce3d0 + v2) = *(v256_u *)((void *)a1 + 672);
        *(v256_u *)(g_1488ce3b4 + v2) = v13;
        sub_144e9e0a0(v4, (void *)a1 + 704);
        memcpy((void *)&g_1488ce3f4 + v2, (void *)a1 + 708, 264);
        v14 = *(uint32_u *)&g_1489092b4;
        *(uint32_u *)&g_1489092b4 = v14 + 1;
        v15 = v14;
        v16 = v1;
    } else {
        v17 = *(uint32_u *)&g_1489092b4;
        if (v17 == 0) {
            *(uint32_u *)&g_1488cd830 = *(uint32_u *)&g_1488ce124;
            return;
        }
        v18 = 0;
        v19 = a3;
        v20 = 248;
        do {
            v21 = *(float_u *)(g_1489092b8 + (v18 << 2));
            v22 = v19 > v21 ? (uint32_t)v18 : v20;
            v18 = v18 + 1;
            v19 = f32_min_x86(v21, v19);
            v20 = v22;
        } while (v17 != v18);
        if (v22 > 247) {
            *(uint32_u *)&g_1488cd830 = *(uint32_u *)&g_1488ce124;
            return;
        }
        v23 = *(v256_u *)a1;
        v24 = *(v256_u *)((void *)a1 + 32);
        v25 = *(v256_u *)((void *)a1 + 64);
        v26 = (uint64_t)(uint32_t)v22 * 976;
        v27 = v26 + (uint64_t)g_1488ce130;
        *(v256_u *)(g_1488ce17c + v26) = *(v256_u *)((void *)a1 + 76);
        *(v256_u *)(g_1488ce170 + v26) = v25;
        *(v256_u *)(g_1488ce150 + v26) = v24;
        *(v256_u *)v27 = v23;
        *(uint64_u *)(g_1488ce19c + v26) = a1->f0x6c_64;
        *(uint32_u *)(g_1488ce1b4 + v26) = a1->f0x84_32;
        *(uint128_u *)(g_1488ce1a4 + v26) = *(uint128_u *)((void *)a1 + 116);
        memcpy((void *)&g_1488ce1c0 + v26, (void *)a1 + 144, 320);
        *(uint128_t *)(g_1488ce300 + v26) = *(uint128_t *)((void *)a1 + 464);
        *(uint128_t *)(g_1488ce310 + v26) = *(uint128_t *)((void *)a1 + 480);
        v28 = *(v256_u *)((void *)a1 + 496);
        *(v256_u *)(g_1488ce330 + v26) = *(v256_u *)((void *)a1 + 512);
        *(v256_u *)(g_1488ce320 + v26) = v28;
        if (v27 != (uint64_t)a1) {
            v29 = a1->f0x280_32;
            *(uint32_u *)(g_1488ce3b0 + v26) = v29;
            if (v29 != 0) {
                v30 = (int64_t)v29 << 2;
                v31 = 0;
                do {
                    *(uint32_u *)(v27 + v31 + 544) = *(uint32_u *)((void *)a1 + v31 + 544);
                    v31 = v31 + 4;
                } while (v30 != v31);
            }
        }
        v32 = *(v256_u *)((void *)a1 + 644);
        *(v256_u *)(g_1488ce3d0 + v26) = *(v256_u *)((void *)a1 + 672);
        *(v256_u *)(g_1488ce3b4 + v26) = v32;
        sub_144e9e0a0(g_1488ce3f0 + v26, (void *)a1 + 704);
        memcpy((void *)&g_1488ce3f4 + v26, (void *)a1 + 708, 264);
        v15 = (uint32_t)v22;
        v16 = v22;
    }
    *(float_u *)(g_1489092b8 + (v15 << 2)) = a3;
    if ((int32_t)v16 > 247) {
        *(uint32_u *)&g_1488cd830 = *(uint32_u *)&g_1488ce124;
        return;
    }
    v33 = (uint64_t)v16 * 976;
    sub_1450a0a70(g_1488ce130 + v33);
    v34 = v33 + (uint64_t)g_1488ce174;
    *(float_u *)v34 = a2 * *(float_u *)v34;
    *(uint32_u *)&g_1488cd830 = *(uint32_u *)&g_1488ce124;
    return;
}
