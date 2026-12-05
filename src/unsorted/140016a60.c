#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140016a60.h"
#include "unsorted/140015a90.h"
#include "unsorted/1400163b0.h"
#include "unsorted/140016490.h"
#include "unsorted/14221fd80.h"
#include "unsorted/144dd7af0.h"
#include "unsorted/144dd81c0.h"

uint64_t sub_140016a60(struct s_140016a60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v12, v13, v17, v18, v19, v21, v22, v23, v29, v30, v32, v33, v34, v38, v39,
        v40, v41, v42, v43, v47, v49, v52, v53;
    uint8_t v4, v24, v31;
    void *v5, *v10, *v14, *v25, *v28, *v35, *v48, *v55;
    uint64_t v6, v11, v15, v20, v26, v36, v37, v44, v45, v46, v50;
    int32_t v7, v27, v54;
    bool v8;
    uint16_t v16, v51;

    v1 = 0;
    for (;;) {
        if (a1->f0x9c_32 < 262) {
            sub_144dd81c0(a1);
            v2 = a1->f0x9c_32;
            if (((a2 == 0) & (v2 < 262)) != 0) {
                return 0;
            }
            if (v2 == 0) {
                if (a1->f0x90_32 != 0) {
                    v3 = a1->f0x16f4_32;
                    v4 = *(uint8_t *)(a1->f0x50_64 + (a1->f0x94_32 - 1));
                    *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v3 << 1)) = 0;
                    v5 = (void *)a1->f0x16e8_64;
                    a1->f0x16f4_32 = v3 + 1;
                    *(uint8_t *)(v5 + v3) = v4;
                    v6 = (uint64_t)a1 + ((uint64_t)v4 << 2) + 188;
                    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                    a1->f0x90_32 = 0;
                }
                v7 = a1->f0x84_32;
                v8 = a2 == 4;
                v9 = a1->f0x94_32 - v7;
                if (v7 < 0) {
                    v10 = NULL;
                } else {
                    v10 = (void *)(v7 + a1->f0x50_64);
                }
                sub_140016490(a1, v10, v9, v8);
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400163b0(a1->f0x0_64);
                if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                    v11 = (uint32_t)v8 << 1;
                    break;
                }
                v11 = ((uint64_t)v8 << 1) + 1;
                break;
            }
            if (v2 <= 2) goto L_b3;
        }
        v12 = a1->f0x94_32;
        v13 = (*(uint8_t *)(a1->f0x50_64 + (v12 + 2)) ^ (a1->f0x70_32 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
        v14 = (void *)a1->f0x60_64;
        a1->f0x70_32 = v13;
        v15 = a1->f0x68_64 + ((uint64_t)v13 << 1);
        v16 = *(uint16_u *)v15;
        *(uint16_u *)(v14 + ((uint64_t)(a1->f0x4c_32 & v12) << 1)) = v16;
        *(uint16_u *)v15 = v12;
        v1 = v16;
    L_b3:
        v17 = a1->f0x88_32;
        v18 = a1->f0x98_32;
        a1->f0xa0_32 = v17;
        a1->f0x8c_32 = v18;
        a1->f0x88_32 = 2;
        if (v1 == 0) {
            v19 = v17;
            v20 = 2;
        } else {
            if (v17 >= a1->f0xa8_32) {
                v20 = 2;
            } else {
                v21 = a1->f0x94_32 - v1;
                if (v21 > a1->f0x44_32 - 262) {
                    v20 = 2;
                } else {
                    v22 = a1->f0xb0_32;
                    if ((v22 & 0xfffffffe) == 2) {
                        if (((v21 ^ 1) | (v22 ^ 3)) != 0) {
                            v20 = 2;
                            goto L_b11;
                        }
                        v20 = sub_14221ff50(a1, v1);
                    } else {
                        v20 = sub_144dd7f40(a1, v1);
                    }
                    a1->f0x88_32 = v20;
                    if ((uint32_t)v20 <= 5) {
                        if (a1->f0xb0_32 != 1) {
                            if ((uint32_t)v20 != 3) goto L_b11;
                            if (a1->f0x94_32 - a1->f0x98_32 < 4097) {
                                v20 = 3;
                                goto L_b11;
                            }
                        }
                        a1->f0x88_32 = 2;
                        v20 = 2;
                    }
                }
            }
        L_b11:
            v19 = a1->f0xa0_32;
        }
        if (v19 < 3 || (uint32_t)v20 > v19) {
            if (a1->f0x90_32 == 0) {
                a1->f0x90_32 = 1;
                a1->f0x94_32 = a1->f0x94_32 + 1;
                a1->f0x9c_32 = a1->f0x9c_32 - 1;
            } else {
                v23 = a1->f0x16f4_32;
                v24 = *(uint8_t *)(a1->f0x50_64 + (a1->f0x94_32 - 1));
                *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v23 << 1)) = 0;
                v25 = (void *)a1->f0x16e8_64;
                a1->f0x16f4_32 = v23 + 1;
                *(uint8_t *)(v25 + v23) = v24;
                v26 = (uint64_t)a1 + ((uint64_t)v24 << 2) + 188;
                *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
                if (a1->f0x16f4_32 == a1->f0x16f0_32 - 1) {
                    v27 = a1->f0x84_32;
                    if (v27 < 0) {
                        v28 = NULL;
                    } else {
                        v28 = (void *)(a1->f0x50_64 + v27);
                    }
                    sub_140016490(a1, v28, a1->f0x94_32 - v27, 0);
                    a1->f0x84_32 = a1->f0x94_32;
                    sub_1400163b0(a1->f0x0_64);
                }
                a1->f0x94_32 = a1->f0x94_32 + 1;
                a1->f0x9c_32 = a1->f0x9c_32 - 1;
                if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                    return 0;
                }
            }
        } else {
            v29 = a1->f0x94_32;
            v30 = a1->f0x16f4_32;
            v31 = (uint8_t)v19 - 3;
            v32 = ~a1->f0x8c_32;
            v33 = v29 + (uint64_t)a1->f0x9c_32 - 3;
            v34 = v29 + (uint64_t)v32 - 1;
            *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v30 << 1)) = v29 + v32;
            v35 = (void *)a1->f0x16e8_64;
            a1->f0x16f4_32 = v30 + 1;
            *(uint8_t *)(v35 + v30) = v31;
            v36 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_14618b170 + v31) << 2) + 1216;
            *(uint16_u *)v36 = *(uint16_u *)v36 + 1;
            v37 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_14618af70 + (((uint16_t)v34 < 256 ? v34 : ((v34 & 0xffff) >> 7) + 256) & 0xffff)) << 2) + 2480;
            *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
            v38 = a1->f0xa0_32;
            v39 = a1->f0x94_32;
            v40 = a1->f0x16f4_32;
            v41 = a1->f0x16f0_32;
            a1->f0x9c_32 = a1->f0x9c_32 - v38 + 1;
            v42 = v38 - 2;
            a1->f0xa0_32 = v42;
            v43 = 0;
            v44 = 0xfffffffd;
            do {
                v45 = v43;
                v46 = v39 + v45;
                v47 = v46 + 1;
                a1->f0x94_32 = v47;
                if (v47 <= v33) {
                    v48 = (void *)a1->f0x60_64;
                    v49 = (*(uint8_t *)(a1->f0x50_64 + (uint32_t)(v46 + 3)) ^ (a1->f0x70_32 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
                    a1->f0x70_32 = v49;
                    v50 = a1->f0x68_64 + ((uint64_t)v49 << 1);
                    v51 = *(uint16_u *)v50;
                    *(uint16_u *)(v48 + ((uint64_t)(v47 & a1->f0x4c_32) << 1)) = v51;
                    *(uint16_u *)v50 = v47;
                    v1 = v51;
                }
                v52 = v43 + 1;
                a1->f0xa0_32 = v38 + v44;
                v43 = v52;
                v44 = (uint32_t)v44 - 1;
            } while (v42 != v43);
            a1->f0x90_32 = 0;
            a1->f0x88_32 = 2;
            v53 = (uint32_t)(v39 - 1 + v45 + 1) + 2;
            a1->f0x94_32 = v53;
            if (v40 != v41 - 1) continue;
            v54 = a1->f0x84_32;
            if (v54 > -1) {
                v55 = (void *)(a1->f0x50_64 + v54);
            } else {
                v55 = NULL;
            }
            sub_140016490(a1, v55, v53 - v54, 0);
            a1->f0x84_32 = a1->f0x94_32;
            sub_1400163b0(a1->f0x0_64);
            if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                v11 = 0;
                break;
            }
        }
    }
    return v11;
}
