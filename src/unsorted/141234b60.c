#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141234b60.h"
#include "unsorted/140a21470.h"
#include "unsorted/141234fa0.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/1450c0880.h"
#include "unsorted/145744940.h"

uint64_t sub_141234b60(struct s_141234b60_0 *a1, struct s_141234b60_1 *a2)
{
    int32_t v1, v5;
    uint32_t v2, v3, v4, v10, v22, v30;
    uint8_t v6, v8, v11, v12, v15, v20, v23, v25, v26, v27, v29;
    struct s_141234fa0_0 *v7, *v24, *v28;
    v256_t v9;
    void *v13, *v14, *v18, *v19;
    uint64_t v16, v17, v21;

    v1 = a2->f0x108_32;
    if (v1 <= -1) {
        return (uint32_t)v1;
    }
    v2 = a2->f0x100_32;
    v3 = a1->f0x100_32;
    v4 = v2 & 1;
    if ((v4 & v3) != 0 || ((v2 | v3) & 1) == 0) {
        v5 = a1->f0x108_32;
        if (v1 <= v5) {
            if (v1 != v5) {
                return (uint32_t)v1;
            }
            v6 = (a1->f0x170_8 & 0xfe) | (a2->f0x170_8 & 1);
            a1->f0x170_8 = v6;
            v7 = (struct s_141234fa0_0 *)a1->f0xe0_64;
            if (v7 != NULL) {
                sub_145744940(v7, a2->f0xe0_64);
                v8 = a1->f0x170_8;
            } else {
                v8 = v6;
            }
            if ((v8 & 2) == 0 && (a2->f0x170_8 & 2) != 0) {
                a1->f0x170_8 = v8 | 2;
                v9 = *(v256_u *)((void *)a2 + 304);
                *(v256_u *)((void *)a1 + 288) = *(v256_u *)((void *)a2 + 288);
                *(v256_u *)((void *)a1 + 304) = v9;
                sub_144fdafd0((void *)a1 + 336, (void *)a2 + 336);
                v10 = a2->f0x16b_32;
                a1->f0x168_32 = a2->f0x168_32;
                a1->f0x16b_32 = v10;
            }
            v11 = a2->f0x11_8;
            if (v11 != 0) {
                v12 = a1->f0x10_8;
                v13 = (void *)a1 + 24;
                v14 = (void *)a2 + 24;
                v15 = a1->f0x11_8;
                do {
                    v16 = *(uint64_u *)v14;
                    v17 = (uint64_t)v15 << 3;
                    v18 = v13 + v17;
                    if (v15 == 0) {
                        v19 = v13;
                    } else {
                        v19 = v13;
                        while (*(uint64_u *)v19 != v16) {
                            if (v17 == 8) {
                                v19 = v18;
                                break;
                            }
                            v19 = v19 + 8;
                            v17 = v17 - 8;
                        }
                    }
                    if (v19 == v18 && v15 != v12) {
                        v20 = v15 + 1;
                        a1->f0x11_8 = v20;
                        *(uint64_u *)v18 = v16;
                        v15 = v20;
                    }
                    v14 = v14 + 8;
                } while ((uint64_t)v14 != (uint64_t)a2 + ((uint64_t)v11 << 3) + 24);
            }
            if (a1->f0x10c_32 == 0) {
                a1->f0x10c_32 = a2->f0x10c_32;
            }
            if (a1->f0xf0_32 == 0 || a1->f0xf4_32 == 0) {
                a1->f0xf0_64 = a2->f0xf0_64;
            }
            if (a1->f0xf8_32 == 0 || a1->f0xfc_32 == 0) {
                a1->f0xf8_64 = a2->f0xf8_64;
            }
            if (a1->f0x9_8 == 255) {
                a1->f0x8_16 = a2->f0x8_16;
            }
            if (a1->f0x0_32 == -1) {
                a1->f0x0_64 = a2->f0x0_64;
            }
            if (a1->f0x110_64 == 0) {
                a1->f0x110_64 = a2->f0x110_64;
            }
            v21 = sub_1450c0880(a1->f0x104_32);
            if ((uint8_t)v21 == 0) {
                v22 = a2->f0x104_32;
                a1->f0x104_32 = v22;
                v21 = v22;
            }
        } else {
            v23 = (a1->f0x170_8 & 0xfe) | (a2->f0x170_8 & 1);
            a1->f0x170_8 = v23;
            a1->f0x170_8 = (v23 & 0xfd) | (a2->f0x170_8 & 2);
            v24 = (struct s_141234fa0_0 *)a1->f0xe0_64;
            if (v24 != NULL) {
                sub_145744940(v24, a2->f0xe0_64);
            }
            if ((void *)a2 != a1) {
                a1->f0x11_8 = 0;
                v25 = a2->f0x11_8;
                if (v25 != 0) {
                    if (a1->f0x10_8 < v25) {
                        a1->f0x10_8 = v25;
                    }
                    memcpy((void *)a1 + 24, (void *)a2 + 24, (uint32_t)v25 << 3);
                    a1->f0x11_8 = v25;
                }
            }
            a1->f0x108_32 = a2->f0x108_32;
            a1->f0x10c_32 = a2->f0x10c_32;
            a1->f0xf0_64 = a2->f0xf0_64;
            a1->f0xf8_64 = a2->f0xf8_64;
            a1->f0x110_64 = a2->f0x110_64;
            a1->f0x104_32 = a2->f0x104_32;
            a1->f0x8_16 = a2->f0x8_16;
            v21 = a2->f0x0_64;
            a1->f0x0_64 = v21;
        }
    } else {
        v26 = (v4 == 0) | (uint8_t)v3;
        if ((v26 & 1) != 0) {
            return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v26;
        }
        v27 = (a1->f0x170_8 & 0xfe) | (a2->f0x170_8 & 1);
        a1->f0x170_8 = v27;
        a1->f0x170_8 = (v27 & 0xfd) | (a2->f0x170_8 & 2);
        v28 = (struct s_141234fa0_0 *)a1->f0xe0_64;
        if (v28 != NULL) {
            sub_145744940(v28, a2->f0xe0_64);
        }
        if ((void *)a2 != a1) {
            a1->f0x11_8 = 0;
            v29 = a2->f0x11_8;
            if (v29 != 0) {
                if (a1->f0x10_8 < v29) {
                    a1->f0x10_8 = v29;
                }
                memcpy((void *)a1 + 24, (void *)a2 + 24, (uint32_t)v29 << 3);
                a1->f0x11_8 = v29;
            }
        }
        a1->f0x108_32 = a2->f0x108_32;
        a1->f0x10c_32 = a2->f0x10c_32;
        a1->f0xf0_64 = a2->f0xf0_64;
        a1->f0xf8_64 = a2->f0xf8_64;
        a1->f0x110_64 = a2->f0x110_64;
        a1->f0x104_32 = a2->f0x104_32;
        a1->f0x8_16 = a2->f0x8_16;
        a1->f0x0_64 = a2->f0x0_64;
        v30 = a2->f0x100_32 & 1;
        a1->f0x100_32 = (a1->f0x100_32 & 0xfffffffe) | v30;
        v21 = v30;
    }
    return v21;
}
