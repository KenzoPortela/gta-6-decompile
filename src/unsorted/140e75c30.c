#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e75c30.h"
#include "unsorted/140003c00.h"
#include "unsorted/140003c80.h"
#include "unsorted/140066af0.h"
#include "unsorted/14014ed90.h"
#include "unsorted/14020c490.h"
#include "unsorted/14034fa30.h"
#include "unsorted/1419001f0.h"
#include "unsorted/141900350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145118560.h"

int32_t sub_140e75c30(struct s_140e75c30_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0x4_32 = 0x1ffff;
    sub_145118560((void *)a1 + 32);
    a1->f0x8_64 = 3;
    *(uint128_t *)((void *)a1 + 96) = 0;
    sub_140e75c80(a1);
    return sub_140e75d10(a1);
}

void sub_140e75c80(struct s_140e75c80_0 *a1)
{
    a1->f0x2_8 = a1->f0x2_8 & 0xfb;
    sub_14020f260((void *)a1 + 112);
    sub_14014ed90((void *)a1 + 120);
    sub_140e75cc0((void *)a1 + 464); return;
}

void sub_140e75cc0(struct s_140e75cc0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0xb0_32 = 3;
    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 48;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x28_64 = 8;
    a1->f0x0_64 = 8;
    return;
}

int32_t sub_140e75d10(struct s_140e75d10_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3, v11, v13, v14;
    struct s_140e75d10_32 *v4;
    int64_t v8;
    uint32_t v9, v10, v12;
    struct s_140e75d10_33 *v15, *v16;
    uint8_t v17;

    a1->f0x2_8 = a1->f0x2_8 & 0xfd;
    a1->f0x68_64 = 0;
    a1->f0x288_32 = 0x7fffffff;
    a1->f0x290_64 = 32;
    v1 = a1->f0x3a0_32;
    if (v1 > 0) {
        v2 = (void *)a1->f0x398_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                for (;;) {
                    sub_141900350((void *)v4 + 16);
                    v5 = a1->f0x3a0_32;
                    v4 = (struct s_140e75d10_32 *)v4->f0x230_64;
                    if (v4 == NULL) {
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)a1->f0x398_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                                if (v4 != NULL) break;
                                if (v8 >= v5) break;
                                v8 = v8 + 1;
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) {
                        v9 = v5;
                        goto break_b1;
                    }
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v9 = v1;
                break;
            }
        }
    } else {
        v9 = v1;
    }
break_b1:
    v10 = a1->f0x3a8_32;
    if (((v10 != 0) & (v9 != 0)) != 1) {
        a1->f0x3a8_32 = 0;
        return v9;
    }
    v11 = 0;
    v12 = v10;
    for (;;) {
        v13 = a1->f0x398_64;
        v14 = v11 << 3;
        v15 = *(ptr_u *)(v13 + v14);
        if (v15 != NULL) {
            do {
                v16 = (struct s_140e75d10_33 *)v15->f0x230_64;
                sub_1419001f0((void *)v15 + 16);
                sub_144d9c130(v15);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = a1->f0x398_64;
        }
        *(uint64_u *)(v13 + v14) = 0;
        v11 = v11 + 1;
        v17 = v11 < v9;
        if ((v17 & (v12 != 0)) == 0) {
            v9 = (v13 & 0xffffffffffffff00) | v17;
            break;
        }
    }
    a1->f0x3a8_32 = 0;
    return v9;
}
