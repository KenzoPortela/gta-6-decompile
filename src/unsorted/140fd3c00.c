#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd3c00.h"
#include "unsorted/140049600.h"
#include "unsorted/140118100.h"
#include "unsorted/14066ca40.h"
#include "unsorted/14066e510.h"
#include "unsorted/1411684a0.h"

void sub_140fd3c00(struct s_1411684a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v9, v16, v17, v18;
    void *v2, *v3, *v6, *v7, *v12, *v13;
    struct s_140fd3c00_32 *v4;
    uint64_t v8, v14, v15;
    struct s_140fd3c00_33 *v10;
    int32_t v11;

    v1 = a5;
    v2 = (void *)a1 + (int64_t)(int32_t)a2 * 112;
    v3 = v2 + 128;
    if (*(uint32_u *)v3 != (uint32_t)a3 && *(uint8_t *)(v2 + 147) == 1) {
        sub_14066e510(a1, (uint32_t)a2, 0);
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
    }
    *(uint32_u *)(v2 + 160) = a4;
    *(uint32_u *)(v2 + 164) = v1;
    v4 = *(ptr_u *)&g_1498f1470;
    if ((((uint32_t)a3 == 0) | (v4 == NULL)) != 0) {
        *(uint32_u *)v3 = a3;
        return;
    }
    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
        v5 = v4->f0x14_32;
        if (v5 == 0) {
            *(uint32_u *)v3 = a3;
            return;
        }
        v6 = (void *)v4->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + v8);
            v10 = v7 + v9;
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == (uint32_t)a3) break;
            v8 = v8 + 4;
            if ((uint64_t)v5 << 2 == v8) {
                *(uint32_u *)v3 = a3;
                return;
            }
        }
    } else {
        v11 = v4->f0x14_32 - 1;
        if (v11 < 0) {
            *(uint32_u *)v3 = a3;
            return;
        }
        v12 = (void *)v4->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == (uint32_t)a3) break;
            if (v18 > (uint32_t)a3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                *(uint32_u *)v3 = a3;
                return;
            }
        }
    }
    if (v10 != NULL && v10->f0x19_8 == 1) {
        sub_1411684a0(a1, a2, v10); return;
    }
    *(uint32_u *)v3 = a3;
    return;
}
