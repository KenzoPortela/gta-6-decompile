#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14014c640.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400f7c20.h"
#include "unsorted/142083f10.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f8ea40.h"
#include "unsorted/1452384c0.h"

int32_t sub_14014c640(struct s_14221bad0_0 *a1, struct s_14014c640_1 *a2)
{
    uint8_t v1, v2, v16, v17, v18, v27, v28;
    uint32_t v3, v7, v10, v12, v25;
    uint64_t v4, v5, v6, v8, v9, v13, v14, v15, v19, v21, v22, v23, v26, v29, v30, v31;
    void *v11, *v20, *v24;

    sub_140004b40(&g_1471bfad8);
    v1 = a2->f0x1_8;
    v2 = a2->f0x0_8;
    v3 = v1 + (uint32_t)v2;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint64_u *)((void *)a2 + v5 + 32);
            v9 = v8 + 4095;
            if (v9 < 0x10000) {
                v7 = ((uint32_t)v9 & 0xf000) + v7;
            } else {
                v6 = v6 + ((v8 + 0xffff) & 0xffffffffffff0000);
            }
            v5 = v5 + 24;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v5);
        v4 = ((v7 + 0xffff) & 0xffff0000) + v6;
    }
    if (v4 + *(uint64_u *)&g_1498d26d8 <= *(uint64_u *)&g_149c3e060) {
        if ((v2 | v1) == 0) {
            if (v3 != 0) {
                v10 = 0;
                sub_144d9dab0(&g_1471bfad8);
                return v10;
            }
        } else {
            v11 = (void *)a2 + 24;
            v12 = v2;
            v13 = 0;
            for (;;) {
                v14 = *(uint64_u *)(v11 + 8);
                if (v14 - 0xf002 > 0xfffffffffffefffe) {
                    v15 = sub_1452384c0(a1, v14, v13 >= v12);
                    *(uint64_u *)v11 = v15;
                    if (v15 == 0) break;
                } else {
                    v15 = sub_14221b9e0((v14 + 0xffff) & 0xffffffffffff0000);
                    if (v15 == 0) break;
                    *(uint64_u *)v11 = v15;
                }
                v16 = a2->f0x0_8;
                v13 = v13 + 1;
                if (v13 >= a2->f0x1_8 + (uint32_t)v16) {
                    v15 = v16;
                    break;
                }
                v11 = v11 + 24;
                v12 = v16;
            }
            v17 = a2->f0x0_8;
            v18 = a2->f0x1_8;
            if ((uint32_t)(v18 + (uint64_t)v17) != (uint32_t)v13) {
                if ((uint32_t)v13 == 0) {
                    v10 = 0;
                    sub_144d9dab0(&g_1471bfad8);
                    return v10;
                }
                v19 = (v13 << 3) + (v13 << 4);
                do {
                    v20 = (void *)a2 + v19;
                    v21 = *(uint64_u *)(v20 + 8);
                    v22 = *(uint64_u *)v20;
                    v23 = v21 + 4095;
                    if (v23 < 0x10001) {
                        sub_144f8ef80(a1, v22, (uint32_t)v23 >> 12);
                    } else {
                        sub_144f8f330(v22, (v21 + 0xffff) & 0xffffffffffff0000);
                    }
                    v19 = v19 - 24;
                } while (v19 != 0);
                v10 = 0;
                sub_144d9dab0(&g_1471bfad8);
                return v10;
            }
            if ((v18 | v17) != 0) {
                v24 = (void *)a2 + 32;
                v25 = v17;
                v26 = 0;
                v27 = v17;
                v28 = v18;
                do {
                    v29 = *(uint64_u *)v24;
                    if (v29 - 0xf002 <= 0xfffffffffffefffe) {
                        v30 = (v29 + 0xffff) & 0xffffffffffff0000;
                        *(uint64_u *)&g_1498d26d8 = *(uint64_u *)&g_1498d26d8 + v30;
                        sub_1400f7c20(a1, v26 < v25, *(uint64_u *)(v24 - 8), v30);
                        v27 = a2->f0x0_8;
                        v28 = a2->f0x1_8;
                    }
                    v26 = v26 + 1;
                    v24 = v24 + 24;
                    v25 = v27;
                } while (v26 < v28 + (uint32_t)v27);
            }
        }
        v31 = *(uint64_u *)&g_1498d26d8;
        if (*(uint64_u *)&g_1475ddb98 < v31) {
            *(uint64_u *)&g_1475ddb98 = v31;
        }
        a2->f0x8_64 = a2->f0x18_64;
        v10 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_1471bfad8);
        return v10;
    }
    *(uint8_t *)&g_1498d26d0 = 1;
    v10 = 0;
    sub_144d9dab0(&g_1471bfad8);
    return v10;
}
