#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c60f0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140692440.h"
#include "unsorted/1406c5830.h"
#include "unsorted/142b98300.h"
#include "unsorted/1437e5a60.h"
#include "unsorted/145203a50.h"

int32_t sub_1406c60f0(struct s_1406c60f0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v6, v7, v8, v14, v15;
    struct s_1406c60f0_32 *v2;
    void *v3;
    uint32_t v4, v5, v9, v11, v12, v13, v16, v18, v19;
    struct s_1406c60f0_33 *v10;
    struct s_1406c60f0_35 *v17;
    uint32_t local_50;
    uint8_t local_4c[12];

    if ((uint8_t)sub_1437e5b00(a1->f0xc_32, a1->f0x10_64, a5, a6) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1406c60f0_32 *)sub_140694620(a2, 0);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (void *)v2->f0x10_64;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 7) == 0) {
        v5 = v4;
        v6 = 0;
        v1 = 0;
    } else {
        *(ptr_u *)&local_4c[4] = v2;
        v7 = 0;
        v1 = 0;
        do {
            v8 = (uint64_t)v3 + v7 + 4;
            sub_142b9ff20(local_4c, *(uint64_u *)v8);
            v9 = *(uint32_u *)local_4c;
            if ((~v9 & 0x3fffff) != 0) {
                v10 = (struct s_1406c60f0_33 *)sub_145203a50(a1, 0);
                v11 = a5;
                v12 = a6;
                v10->f0x96_8 = 6;
                v10->f0x70_32 = a4;
                v10->f0x80_32 = v11;
                v10->f0x84_32 = v12;
                v10->f0x88_64 = *(uint64_u *)v8;
                v10->f0x90_32 = a3;
                v10->f0x4c_8 = (v10->f0x4c_8 & 0xf0) + 1;
                v10->f0x48_32 = v9;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            v7 = v7 + 8;
        } while ((v4 & 7) << 3 != v7);
        v3 = *(ptr_u *)(*(uint64_u *)&local_4c[4] + 16);
        v13 = *(uint32_u *)v3;
        v5 = v13;
        v6 = v13 & 7;
    }
    if (v5 < 8) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v14 = 0;
    do {
        v15 = (uint64_t)v3 + (v6 << 3) + 4 + v14;
        sub_142b9ff20(&local_50, *(uint64_u *)v15);
        v16 = local_50;
        if ((~v16 & 0x3fffff) != 0) {
            v17 = (struct s_1406c60f0_35 *)sub_145203a50(a1, 0);
            v18 = a5;
            v19 = a6;
            v17->f0x96_8 = 6;
            v17->f0x70_32 = a4;
            v17->f0x80_32 = v18;
            v17->f0x84_32 = v19;
            v17->f0x88_64 = *(uint64_u *)v15;
            v17->f0x90_32 = a3;
            v17->f0x4c_8 = (v17->f0x4c_8 & 0xf0) + 1;
            v17->f0x48_32 = v16;
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
        v14 = v14 + 8;
    } while ((v5 & 0xfffffff8) != v14);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
