#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f23030.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a0a40.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/14025e1d0.h"
#include "unsorted/1403ab770.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/140a0b770.h"
#include "unsorted/140f235b0.h"
#include "unsorted/141226960.h"
#include "unsorted/14176b9a0.h"
#include "unsorted/142d06570.h"
#include "unsorted/144faa920.h"
#include "unsorted/145238e00.h"

void sub_140f23030(struct s_140f23030_0 *a1)
{
    struct s_140f23030_32 *v1;

    v1 = (struct s_140f23030_32 *)a1->f0x148_64;
    if ((uint8_t)sub_140f23090(v1, a1->f0x150_64) == 0) {
        sub_140f23150(a1); return;
    }
    if (v1 == NULL || v1->f0x8_64 == 0) {
        sub_140f23320(a1); return;
    }
    return;
}

uint64_t sub_140f23090(struct s_140f23090_0 *a1, struct s_140f23090_1 *a2)
{
    struct s_140f23090_32 *v1, *v2;
    struct s_140f23090_33 *v3;
    uint32_t v4, v6, v7, v8;
    struct s_140f23090_35 *v5;

    if (a1 != NULL && a1->f0x8_64 != 0) {
        v1 = (struct s_140f23090_32 *)sub_145238e00(a2);
        if (v1 != NULL) {
            v2 = (struct s_140f23090_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if (v1->f0x338_64 != 0) {
                return (uint64_t)v2;
            }
            v1 = v2;
        }
        v3 = (struct s_140f23090_33 *)a1->f0x10_64;
        if (v3 != NULL) {
            if (v3->f0x48_64 != 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v4 = a2->f0x9c_32;
    if (*(uint8_t *)(sub_1406b8d70(sub_144fab120(v4)) + 20) == 1) {
        v5 = (struct s_140f23090_35 *)sub_14025e1d0(v4);
        if (v5 == NULL || (v5->f0x10_8 & 1) == 0) {
            v6 = a2->f0xe8_32;
            v7 = (v6 >> 18) & 0xf;
            v8 = v7 - 3;
            return ((uint64_t)v8 & 0xffffffffffffff00) | ((v7 == 0) | ((v6 & 0x340000) == 0x140000) | (v8 < 2));
        }
    }
    return 0;
}

void sub_140f23150(struct s_140f23150_0 *a1)
{
    struct s_140f23240_0 *v1;
    struct s_140f23150_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    bool v9;

    v1 = (struct s_140f23240_0 *)a1->f0x148_64;
    if (v1 == NULL) {
        return;
    }
    sub_140f23240(v1);
    v2 = *(ptr_u *)&g_1492d8328;
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x148_64 = 0;
    return;
}

void sub_140f23240(struct s_140f23240_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL || *(uint64_u *)v1 == 0) {
        return;
    }
    sub_140f23260(a1); return;
}

void sub_140f23260(struct s_140f23260_0 *a1)
{
    struct s_140f23280_0 *v1;

    v1 = (struct s_140f23280_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140f23280(v1, a1); return;
    }
    return;
}

void sub_140f23280(struct s_140f23280_0 *a1, struct s_140f23280_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5;
    struct s_14176b9a0_0 *v7;
    struct s_14176b9a0_1 *v8;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) != 0) {
        v6 = v1 - 1;
        a1->f0x18_16 = v6;
        *(uint64_u *)(v2 + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(v2 + ((uint64_t)v6 << 3));
        a2->f0x8_64 = 0;
        sub_1401a0b10(a1);
        v7 = (struct s_14176b9a0_0 *)a1->f0x20_64;
        if (v7 != NULL) {
            v8 = (struct s_14176b9a0_1 *)a2->f0x10_64;
            if (v8 != NULL) {
                sub_14176b9a0(v7, v8); return;
            }
        }
    }
    return;
}

void sub_140f23320(struct s_140f23320_0 *a1)
{
    struct s_140f23320_32 *v1;
    uint64_t v2, v3, v4, v6, v11;
    bool v5;
    void *v7;
    struct s_140f235b0_1 *v8;
    struct s_140f23320_33 *v9;
    int32_t v10;
    struct s_140f23320_34 *v12;
    struct s_140f23320_35 *v13;
    struct s_140f235b0_0 *v14;
    struct s_140f234c0_0 *v15;

    if (a1->f0x148_64 == 0) {
        v1 = *(ptr_u *)&g_1492d8328;
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                sub_140a0bc90(v8, a1->f0x150_64);
                a1->f0x148_64 = (uint64_t)v8;
                goto L_b8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b8:
    v9 = (struct s_140f23320_33 *)a1->f0x130_64;
    if (v9 != NULL) {
        v10 = v9->f0x54_32;
        if (v10 >= 1) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v9->f0x58_64 + (v11 << 3));
                if (v12 == NULL) goto continue_b14;
                v13 = (struct s_140f23320_35 *)sub_144fab120(v12->f0x9c_32);
                if (v13 == NULL) goto continue_b14;
                v14 = (struct s_140f235b0_0 *)sub_1406fe130(v13->f0x160_64);
                if (v14 == NULL) goto continue_b14;
                if ((uint8_t)sub_140f234a0(v14, a1->f0x148_64) != 0) {
                    sub_140f235b0(v14, a1->f0x148_64); return;
                }
            continue_b14:
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    }
    v15 = *(ptr_u *)(sub_144fab120(*(uint32_u *)(a1->f0x150_64 + 156)) + 416);
    if (v15 == NULL) {
        return;
    }
    sub_140f234c0(v15, a1->f0x148_64); return;
}

int8_t sub_140f234a0(struct s_14122b250_0 *a1, struct s_14122b250_1 *a2)
{
    bool v1;

    v1 = as_f32((uint32_t)sub_14122b250(a1, a2)) >= 0.0f;
    return v1;
}

uint64_t sub_140f234c0(struct s_140f234c0_0 *a1, struct s_140f235b0_1 *a2)
{
    struct s_140f235b0_0 *v1;
    uint32_t v2, v10;
    struct s_140f234c0_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9;

    v1 = (struct s_140f235b0_0 *)sub_14122b1b0(a1, a2);
    if (v1 != NULL) {
        return sub_140f235b0(v1, a2);
    }
    v2 = a1->f0x1c_32;
    if (v2 > 31) {
        v1 = (struct s_140f235b0_0 *)a1->f0x20_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        return sub_140f235b0(v1, a2);
    }
    v3 = *(ptr_u *)&g_1492d8318;
    if (v3->f0xc_32 != v3->f0x10_32) {
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0xfffffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v1 = v9 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v1);
                }
                sub_142d06570(v1);
                v10 = a1->f0x1c_32;
                a1->f0x1c_32 = v10 + 1;
                *(ptr_u *)((void *)a1 + ((uint64_t)v10 << 3) + 32) = v1;
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                return sub_140f235b0(v1, a2);
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    if (v2 == 0) {
        return v2;
    }
    v1 = (struct s_140f235b0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return sub_140f235b0(v1, a2);
}
