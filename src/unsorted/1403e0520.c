#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e0520.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140034cb0.h"
#include "unsorted/140140e40.h"
#include "unsorted/1403065b0.h"
#include "unsorted/140306740.h"
#include "unsorted/140631ae0.h"
#include "unsorted/140867100.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e58aa0.h"
#include "unsorted/1452520d0.h"

void sub_1403e0520(struct s_1403e0520_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v24, v30, v36, v40, v41, v42,
        v43, v44, v45, v46, v47;
    void *v13, *v16, *v19, *v20, *v21, *v22, *v25, *v26, *v27, *v28, *v31, *v32, *v33, *v34, *v37, *v38,
        *v39;
    uint32_t v14, v17, v23, v29, v35;

    sub_1452520d0(a1);
    sub_1403e0c20(a1);
    sub_1403e0da0(a1->f0xc0_64);
    sub_1403e0c60((void *)a1 + 600);
    v1 = a1->f0x260_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x260_64 = 0;
    sub_1403e0c60((void *)a1 + 584);
    v2 = a1->f0x250_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x250_64 = 0;
    a1->f0x23c_32 = 0;
    v3 = a1->f0x240_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x238_32 = 0;
    a1->f0x240_64 = 0;
    a1->f0x22c_32 = 0;
    v4 = a1->f0x230_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x228_32 = 0;
    a1->f0x230_64 = 0;
    a1->f0x21c_32 = 0;
    v5 = a1->f0x220_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    a1->f0x20c_32 = 0;
    v6 = a1->f0x210_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    a1->f0x1fc_32 = 0;
    v7 = a1->f0x200_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x1ec_32 = 0;
    v8 = a1->f0x1f0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x1e8_32 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1dc_32 = 0;
    v9 = a1->f0x1e0_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x1cc_32 = 0;
    v10 = a1->f0x1d0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1bc_32 = 0;
    v11 = a1->f0x1c0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    sub_1403e0c60((void *)a1 + 424);
    v12 = a1->f0x1b0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x1b0_64 = 0;
    v13 = (void *)a1->f0xd0_64;
    v14 = a1->f0xcc_32;
    if (v14 != 0) {
        v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
        do {
            sub_144e2aa90(v13 + 16);
            sub_144e2aa90(v13 + 8);
            sub_144e2aa90(v13);
            v13 = v13 + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
        v13 = (void *)a1->f0xd0_64;
    }
    a1->f0xcc_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v16 = (void *)a1->f0xb8_64;
    v17 = a1->f0xb4_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = 0;
        do {
            v19 = v16 + v18;
            v20 = *(ptr_u *)(v19 + 88);
            if (v20 != NULL) {
                VCALL(v20, 2)(v20);
            }
            v21 = *(ptr_u *)(v19 + 80);
            if (v21 != NULL) {
                VCALL(v21, 2)(v21);
            }
            v18 = v18 + 96;
        } while (((uint64_t)v17 << 5) + ((uint64_t)v17 << 6) != v18);
        v16 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    v22 = (void *)a1->f0xa8_64;
    v23 = a1->f0xa4_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = 0;
        do {
            v25 = v22 + v24;
            v26 = *(ptr_u *)(v25 + 88);
            if (v26 != NULL) {
                VCALL(v26, 2)(v26);
            }
            v27 = *(ptr_u *)(v25 + 80);
            if (v27 != NULL) {
                VCALL(v27, 2)(v27);
            }
            v24 = v24 + 96;
        } while (((uint64_t)v23 << 5) + ((uint64_t)v23 << 6) != v24);
        v22 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        sub_144d9c130(v22);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v28 = (void *)a1->f0x98_64;
    v29 = a1->f0x94_32;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v30 = 0;
        do {
            v31 = v28 + v30;
            v32 = *(ptr_u *)(v31 + 88);
            if (v32 != NULL) {
                VCALL(v32, 2)(v32);
            }
            v33 = *(ptr_u *)(v31 + 80);
            if (v33 != NULL) {
                VCALL(v33, 2)(v33);
            }
            v30 = v30 + 96;
        } while (((uint64_t)v29 << 5) + ((uint64_t)v29 << 6) != v30);
        v28 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        sub_144d9c130(v28);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v34 = (void *)a1->f0x88_64;
    v35 = a1->f0x84_32;
    if (__builtin_expect(!!(v35 != 0), 0)) {
        v36 = 0;
        do {
            v37 = v34 + v36;
            v38 = *(ptr_u *)(v37 + 88);
            if (v38 != NULL) {
                VCALL(v38, 2)(v38);
            }
            v39 = *(ptr_u *)(v37 + 80);
            if (v39 != NULL) {
                VCALL(v39, 2)(v39);
            }
            v36 = v36 + 96;
        } while (((uint64_t)v35 << 5) + ((uint64_t)v35 << 6) != v36);
        v34 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        sub_144d9c130(v34);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    sub_14087d240((void *)a1 + 112);
    v40 = a1->f0x78_64;
    if (__builtin_expect(!!(v40 != 0), 0)) {
        sub_144d9c130(v40);
    }
    a1->f0x78_64 = 0;
    sub_14087d240((void *)a1 + 96);
    v41 = a1->f0x68_64;
    if (__builtin_expect(!!(v41 != 0), 0)) {
        sub_144d9c130(v41);
    }
    a1->f0x68_64 = 0;
    sub_14087d240((void *)a1 + 80);
    v42 = a1->f0x58_64;
    if (__builtin_expect(!!(v42 != 0), 0)) {
        sub_144d9c130(v42);
    }
    a1->f0x58_64 = 0;
    sub_140306740((void *)a1 + 64);
    v43 = a1->f0x48_64;
    if (__builtin_expect(!!(v43 != 0), 0)) {
        sub_144d9c130(v43);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    sub_1403065b0((void *)a1 + 48);
    v44 = a1->f0x38_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_140306740((void *)a1 + 32);
    v45 = a1->f0x28_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_1403065b0((void *)a1 + 16);
    v46 = a1->f0x18_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_1403e10f0(a1);
    v47 = a1->f0x8_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1403e0ba0(uint32_t a1, void *a2)
{
    *(uint64_u *)a2 = sub_144e58aa0(0, a1);
    return;
}

void sub_1403e0bc0(struct s_1403e0bc0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1403e0bc0_32 *v2;
    uint64_t v3;
    uint8_t v4, v5;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1403e0bc0_32 *)a1->f0x68_64;
    v3 = (uint64_t)v1 * 56;
    do {
        if (v2->f0x18_64 != a2) goto continue_b5;
        v4 = v2->f0x29_8;
        rsi = (rsi & 0xffffffffffffff00) | v4;
        v5 = v2->f0x30_64 != 0;
        if (v4 != 5 && (((uint8_t)(rsi - 5) < 254) | ((v2->f0x28_8 >> 4) & v5)) != 0) {
            sub_140867100(a1, v2, a3); return;
        }
    continue_b5:
        v2 = (void *)v2 + 56;
        v3 = v3 - 56;
    } while (v3 != 0);
    return;
}

void sub_1403e0c20(struct s_1452520e0_0 *a1)
{
    sub_1452520e0(a1, (void *)a1 + 144);
    sub_1452520e0(a1, (void *)a1 + 176);
    sub_1452520e0(a1, (void *)a1 + 160); return;
}

void sub_1403e0c60(struct s_1403e0c60_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 1552;
        } while ((uint64_t)v2 * 1552 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1403e0da0(struct s_1403e0da0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v8, v13, v15, v16, v21, v23, v24, v29, v31, v32, v37, v39, v40;
    void *v3, *v10, *v12, *v18, *v20, *v26, *v28, *v34, *v36, *v42, *v44;
    uint8_t v4;
    uint64_t v6, v11, v14, v19, v22, v27, v30, v35, v38, v43;
    uint16_t v9, v17, v25, v33, v41;

    v1 = a1->f0x1e4_32;
    if (v1 > 3) {
        return;
    }
    v2 = *(uint32_u *)&g_149a9d460;
    v3 = *(ptr_u *)&g_149aaefb8;
    v4 = *(uint8_t *)(g_149a9d454 + v1);
    v5 = *(uint32_u *)&g_149aaefb0 - 1;
    v6 = v2 & v5;
    v7 = *(uint32_u *)(v3 + (v6 << 3));
    if (((v7 == v2) | (v7 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 3) + 8) >> 3) & v5;
            v8 = *(uint32_u *)(v3 + (v6 << 3));
            if (((v8 != 0) & (v8 != v2)) == 0) break;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v3 + (v6 << 3) + 4) & v4) != 0), 1)) {
        v9 = *(uint16_u *)&g_14983bd00;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = *(ptr_u *)&g_14983bcb8;
            v11 = 0;
            for (;;) {
                v12 = v10 + v11;
                if (*(uint64_u *)v12 == (uint64_t)a1) {
                    *(uint8_t *)(v12 + 12) = 0;
                    break;
                }
                v11 = v11 + 16;
                if ((uint32_t)v9 << 4 == v11) break;
            }
        }
    }
    v13 = *(uint32_u *)&g_149a9d464;
    v14 = v13 & v5;
    v15 = *(uint32_u *)(v3 + (v14 << 3));
    if (((v15 == v13) | (v15 == 0)) == 0) {
        for (;;) {
            v14 = (uint32_t)(((v14 << 3) + 8) >> 3) & v5;
            v16 = *(uint32_u *)(v3 + (v14 << 3));
            if (((v16 != 0) & (v16 != v13)) == 0) break;
        }
    }
    if ((*(uint8_t *)(v3 + (v14 << 3) + 4) & v4) != 0) {
        v17 = *(uint16_u *)&g_14983bd02;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v18 = *(ptr_u *)&g_14983bcc8;
            v19 = 0;
            for (;;) {
                v20 = v18 + v19;
                if (*(uint64_u *)v20 == (uint64_t)a1) {
                    *(uint8_t *)(v20 + 12) = 0;
                    break;
                }
                v19 = v19 + 16;
                if ((uint32_t)v17 << 4 == v19) break;
            }
        }
    }
    v21 = *(uint32_u *)&g_149a9d468;
    v22 = v21 & v5;
    v23 = *(uint32_u *)(v3 + (v22 << 3));
    if (((v23 == v21) | (v23 == 0)) == 0) {
        for (;;) {
            v22 = (uint32_t)(((v22 << 3) + 8) >> 3) & v5;
            v24 = *(uint32_u *)(v3 + (v22 << 3));
            if (((v24 != 0) & (v24 != v21)) == 0) break;
        }
    }
    if ((*(uint8_t *)(v3 + (v22 << 3) + 4) & v4) != 0) {
        v25 = *(uint16_u *)&g_14983bd04;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v26 = *(ptr_u *)&g_14983bcd8;
            v27 = 0;
            for (;;) {
                v28 = v26 + v27;
                if (__builtin_expect(!!(*(uint64_u *)v28 == (uint64_t)a1), 1)) {
                    *(uint8_t *)(v28 + 12) = 0;
                    break;
                }
                v27 = v27 + 16;
                if ((uint32_t)v25 << 4 == v27) break;
            }
        }
    }
    v29 = *(uint32_u *)&g_149a9d46c;
    v30 = v29 & v5;
    v31 = *(uint32_u *)(v3 + (v30 << 3));
    if (((v31 == v29) | (v31 == 0)) == 0) {
        for (;;) {
            v30 = (uint32_t)(((v30 << 3) + 8) >> 3) & v5;
            v32 = *(uint32_u *)(v3 + (v30 << 3));
            if (((v32 != 0) & (v32 != v29)) == 0) break;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v3 + (v30 << 3) + 4) & v4) != 0), 0)) {
        v33 = *(uint16_u *)&g_14983bd06;
        if (v33 != 0) {
            v34 = *(ptr_u *)&g_14983bce8;
            v35 = 0;
            for (;;) {
                v36 = v34 + v35;
                if (*(uint64_u *)v36 == (uint64_t)a1) {
                    *(uint8_t *)(v36 + 12) = 0;
                    break;
                }
                v35 = v35 + 16;
                if ((uint32_t)v33 << 4 == v35) break;
            }
        }
    }
    v37 = *(uint32_u *)&g_149a9d470;
    v38 = v37 & v5;
    v39 = *(uint32_u *)(v3 + (v38 << 3));
    if (((v39 == v37) | (v39 == 0)) == 0) {
        for (;;) {
            v38 = (uint32_t)(((v38 << 3) + 8) >> 3) & v5;
            v40 = *(uint32_u *)(v3 + (v38 << 3));
            if (((v40 != 0) & (v40 != v37)) == 0) break;
        }
    }
    if ((*(uint8_t *)(v3 + (v38 << 3) + 4) & v4) == 0) {
        return;
    }
    v41 = *(uint16_u *)&g_14983bd08;
    if (__builtin_expect(!!(v41 == 0), 1)) {
        return;
    }
    v42 = *(ptr_u *)&g_14983bcf8;
    v43 = 0;
    for (;;) {
        v44 = v42 + v43;
        if (*(uint64_u *)v44 == (uint64_t)a1) break;
        v43 = v43 + 16;
        if (__builtin_expect(!!((uint32_t)v41 << 4 == v43), 1)) {
            return;
        }
    }
    *(uint8_t *)(v44 + 12) = 0;
    return;
}

struct s_1403e10f0_0 *sub_1403e10f0(struct s_1403e10f0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_140631ae0(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140631ae0(v4 + 296);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140631ae0(v4 + 568);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140631ae0(v4 + 840);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140631ae0(v4 + 1112);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140631ae0(v4 + 1384);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140631ae0(v4 + 1656);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140631ae0(v4 + 1928);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140631ae0(v4 + 2200);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140631ae0(v4 + 2472);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140631ae0(v4 + 2744);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140631ae0(v4 + 3016);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140631ae0(v4 + 3288);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140631ae0(v4 + 3560);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140631ae0(v4 + 3832);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140631ae0(v4 + 4104);
            }
            v3 = v3 + 4368;
        } while ((uint64_t)v2 * 4368 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}
