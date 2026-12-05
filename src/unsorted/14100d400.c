#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100d400.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14100d2b0.h"
#include "unsorted/14100d820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

void sub_14100d400(struct s_14100d400_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v5, v10, v14, v17, v20, v23, v28;
    struct s_1403c9020_0 *v3;
    struct s_14100d400_32 *v6, *v8;
    uint32_t v7, v9, v16, v19, v25, v27;
    void *v11, *v12, *v18, *v21, *v22, *v29, *v30;
    struct s_1452e2b10_0 *v13;
    struct s_14100d730_0 *v15;
    struct s_14100d400_33 *v24, *v26;
    struct s_1452e2b10_0 *v31;

    v1 = a1->f0x74_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
            if (v3 != NULL) {
                sub_14100d710(v3);
                sub_144d9c130(v3);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0x74_32 = 0;
    v4 = a1->f0x78_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x78_64 = 0;
    a1->f0x70_32 = 0;
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = (struct s_14100d400_32 *)a1->f0xa0_64;
    v7 = a1->f0x9c_32;
    if (v7 != 0) {
        v8 = v6;
        do {
            v9 = v8->f0x8c_32;
            if (v9 == 0) goto continue_b24;
            v10 = 0;
            for (;;) {
                v11 = (void *)v8 + v10;
                v12 = v11 + 152;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    sub_1452e2b10(v13, *(uint16_u *)(v11 + 144));
                }
                *(uint64_u *)v12 = 0;
                v10 = v10 + 16;
                if ((uint64_t)v9 << 4 == v10) break;
            }
        continue_b24:
            v8->f0x88_64 = 32;
            v8 = (void *)v8 + 704;
        } while ((uint64_t)v8 != (uint64_t)v7 * 704 + (uint64_t)v6);
        v6 = (struct s_14100d400_32 *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x74_32 = 0;
    v14 = a1->f0x78_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v15 = (struct s_14100d730_0 *)a1->f0x68_64;
    v16 = a1->f0x64_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 5;
        do {
            sub_14100d730(v15);
            v15 = (void *)v15 + 32;
            v17 = v17 - 32;
        } while (v17 != 0);
        v15 = (struct s_14100d730_0 *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v18 = (void *)a1->f0x58_64;
    v19 = a1->f0x54_32;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = v18 + v20;
            v22 = v21 + 16;
            v23 = *(uint64_u *)v22;
            *(uint32_u *)(v21 + 12) = 0;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v21 + 8) = 0;
            *(uint64_u *)v22 = 0;
            v20 = v20 + 24;
        } while (((uint64_t)v19 << 3) + ((uint64_t)v19 << 4) != v20);
        v18 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(v18);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v24 = (struct s_14100d400_33 *)a1->f0x48_64;
    v25 = a1->f0x44_32;
    if (v25 != 0) {
        v26 = v24;
        do {
            v27 = v26->f0x8c_32;
            if (v27 == 0) goto continue_b28;
            v28 = 0;
            for (;;) {
                v29 = (void *)v26 + v28;
                v30 = v29 + 152;
                v31 = *(ptr_u *)v30;
                if (v31 != NULL) {
                    sub_1452e2b10(v31, *(uint16_u *)(v29 + 144));
                }
                *(uint64_u *)v30 = 0;
                v28 = v28 + 16;
                if ((uint64_t)v27 << 4 == v28) break;
            }
        continue_b28:
            v26->f0x88_64 = 32;
            v26 = (void *)v26 + 704;
        } while ((uint64_t)v26 != (uint64_t)v25 * 704 + (uint64_t)v24);
        v24 = (struct s_14100d400_33 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    sub_14100d820((void *)a1 + 48); return;
}

void sub_14100d710(struct s_1403c9020_0 *a1)
{
    sub_1403c9020((void *)a1 + 16);
    sub_1403c9020(a1); return;
}

uint128_t sub_14100d730(struct s_14100d730_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return 0;
}
