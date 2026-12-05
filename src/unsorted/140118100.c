#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140118100.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/1400aea70.h"
#include "unsorted/140575e70.h"
#include "unsorted/14066cfc0.h"
#include "unsorted/14066d030.h"
#include "unsorted/143811510.h"
#include "unsorted/144fc5850.h"

void sub_140118100(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_143811510_3 *v1;
    struct s_140118100_32 *v2;
    uint64_t v3, v7, v13, v14, v28;
    uint32_t v4, v8, v15, v16, v17, v22, v29;
    void *v5, *v6, *v11, *v12, *v18;
    struct s_140118100_33 *v9;
    int32_t v10;
    uint128_t v19, v20, v21, v24, v25, v26, v27;
    struct s_140118100_35 *v23;
    struct s_144fc5850_0 *v30;
    uint8_t local_e8[16];
    uint8_t local_d8[120];

    v1 = (struct s_143811510_3 *)a6;
    v2 = *(ptr_u *)&g_1498f1470;
    v3 = (uint32_t)a3;
    if (v2 != NULL) {
        if ((uint32_t)a3 == 0) {
            v3 = 0;
        } else {
            if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                v4 = v2->f0x14_32;
                if (v4 == 0) goto L_b20;
                v5 = (void *)v2->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(v5 + v7);
                    v9 = v6 + v8;
                    if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == (uint32_t)a3) goto L_b17;
                    v7 = v7 + 4;
                } while ((uint64_t)v4 << 2 != v7);
            } else {
                v10 = v2->f0x14_32 - 1;
                if (v10 < 0) goto L_b20;
                v11 = (void *)v2->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                do {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                    v9 = v12 + v16;
                    v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == (uint32_t)a3) goto L_b17;
                    if (v17 > (uint32_t)a3) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                } while ((int32_t)v13 <= (int32_t)v14);
            }
            goto L_b20;
        L_b17:
            if (v9 != NULL && v9->f0x19_8 == 1) {
                sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 48), local_d8);
                a2 = (uint32_t)a2;
                a3 = v3;
                v3 = *(uint32_u *)local_d8;
            }
        }
    }
L_b20:
    *(uint128_t *)local_e8 = 0;
    if ((uint8_t)sub_14066cfc0(local_e8, a2, a3, v1) != 0) {
        v18 = (void *)a7;
        v19 = *(uint32_u *)local_e8;
        v20 = *(uint32_u *)&local_e8[4];
        v21 = *(uint32_u *)&local_e8[8];
        v22 = a8;
        v23 = *(ptr_u *)&g_1498d79a8;
        v24 = *(uint128_t *)v18;
        v25 = *(uint128_t *)(v18 + 16);
        v26 = *(uint128_t *)(v18 + 32);
        v27 = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(v18 + 48));
        *(uint32_u *)local_d8 = v3;
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v27));
        *(uint16_u *)&local_d8[32] = 1287;
        *(uint64_u *)&local_d8[72] = 0;
        *(uint32_u *)&local_d8[84] = 0xffffffff;
        *(uint64_u *)&local_d8[88] = 0;
        *(uint32_u *)&local_d8[96] = 0x1010000;
        *(uint8_t *)&local_d8[100] = 1;
        *(uint64_u *)&local_d8[101] = 0;
        *(uint32_u *)&local_d8[109] = 0;
        *(uint32_u *)&local_d8[116] = 0x3f800000;
        *(uint32_u *)&local_d8[88] = v22;
        *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v25, 0, v_fmuladd32x4(0, v24, v26));
        *(uint32_u *)&local_d8[64] = 0x3f800000;
        v28 = a5;
        v29 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v30 = *(ptr_u *)&g_14ab7ee48;
        *(uint32_u *)&local_d8[80] = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        sub_14066d030(v30, a4, v28, local_d8);
    }
    return;
}
