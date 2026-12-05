#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407a5130.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140677760.h"
#include "unsorted/1407a5440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453cd9e0.h"

void sub_1407a5130(struct s_1407a5130_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v9, v11, v12, v16, v17, v19, v20, v24, v25, v27, v28, v29;
    void *v2, *v4, *v5, *v13, *v21;
    uint64_t v3, v6, v14, v22, v30, v32;
    struct s_1407a5130_32 *v7;
    struct s_1407a5130_33 *v10;
    struct s_1407a5130_34 *v15;
    struct s_1407a5130_35 *v18;
    struct s_1407a5130_36 *v23;
    struct s_1407a5130_37 *v26;
    struct s_1407a53f0_0 *v31;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)a2 * 504;
        for (;;) {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 460) = 0;
            v5 = v4 + 464;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 456) = 0;
            *(uint64_u *)v5 = 0;
            v7 = *(ptr_u *)(v4 + 448);
            if (v7 != NULL) {
                v8 = v7->f0x8_32;
                v7->f0x8_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v7, 1)(v7);
                    v9 = v7->f0xc_32;
                    v7->f0xc_32 = v9 - 1;
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            v10 = *(ptr_u *)(v4 + 432);
            if (v10 != NULL) {
                v11 = v10->f0x8_32;
                v10->f0x8_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v10, 1)(v10);
                    v12 = v10->f0xc_32;
                    v10->f0xc_32 = v12 - 1;
                    if (v12 == 1) {
                        VCALL(v10, 2)(v10);
                    }
                }
            }
            *(uint32_u *)(v4 + 300) = 0;
            v13 = v4 + 304;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v4 + 296) = 0;
            *(uint64_u *)v13 = 0;
            v15 = *(ptr_u *)(v4 + 288);
            if (v15 != NULL) {
                v16 = v15->f0x8_32;
                v15->f0x8_32 = v16 - 1;
                if (v16 == 1) {
                    VCALL(v15, 1)(v15);
                    v17 = v15->f0xc_32;
                    v15->f0xc_32 = v17 - 1;
                    if (v17 == 1) {
                        VCALL(v15, 2)(v15);
                    }
                }
            }
            v18 = *(ptr_u *)(v4 + 272);
            if (v18 != NULL) {
                v19 = v18->f0x8_32;
                v18->f0x8_32 = v19 - 1;
                if (v19 == 1) {
                    VCALL(v18, 1)(v18);
                    v20 = v18->f0xc_32;
                    v18->f0xc_32 = v20 - 1;
                    if (v20 == 1) {
                        VCALL(v18, 2)(v18);
                    }
                }
            }
            *(uint32_u *)(v4 + 140) = 0;
            v21 = v4 + 144;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(v4 + 136) = 0;
            *(uint64_u *)v21 = 0;
            v23 = *(ptr_u *)(v4 + 128);
            if (v23 != NULL) {
                v24 = v23->f0x8_32;
                v23->f0x8_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v23, 1)(v23);
                    v25 = v23->f0xc_32;
                    v23->f0xc_32 = v25 - 1;
                    if (v25 == 1) {
                        VCALL(v23, 2)(v23);
                    }
                }
            }
            v26 = *(ptr_u *)(v4 + 112);
            if (v26 != NULL) {
                v27 = v26->f0x8_32;
                v26->f0x8_32 = v27 - 1;
                if (v27 == 1) {
                    VCALL(v26, 1)(v26);
                    v28 = v26->f0xc_32;
                    v26->f0xc_32 = v28 - 1;
                    if (v28 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                }
            }
            v3 = v3 + 504;
            if ((uint64_t)v1 * 504 == v3) break;
        }
    } else {
        if (a1->f0x0_32 < a2) {
            sub_1407a5440(a1, a2);
            v29 = a1->f0x4_32;
        } else {
            v29 = v1;
        }
        if (v29 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v30 = (uint64_t)v29 * 504;
        v31 = (struct s_1407a53f0_0 *)(a1->f0x8_64 + v30);
        v32 = (uint64_t)a2 * 504 - v30;
        do {
            if (v31 != NULL) {
                sub_1407a53f0(v31);
            }
            v31 = (void *)v31 + 504;
            v32 = v32 - 504;
        } while (v32 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

struct s_1407a53f0_0 *sub_1407a53f0(struct s_1407a53f0_0 *a1)
{
    sub_1453cd9e0(a1);
    sub_1453cd9e0((void *)a1 + 160);
    sub_1453cd9e0((void *)a1 + 320);
    *(uint64_u *)((void *)a1 + 480) = 0;
    *(uint64_u *)((void *)a1 + 488) = 0xff0000003f800000;
    a1->f0x1f0_8 = a1->f0x1f0_8 & 0xfc;
    return a1;
}
