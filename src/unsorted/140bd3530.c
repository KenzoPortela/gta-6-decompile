#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bd3530.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/140437800.h"
#include "unsorted/1405184c0.h"
#include "unsorted/14087b130.h"
#include "unsorted/144e6d7e0.h"

void sub_140bd3530(struct s_140bd3530_0 *a1)
{
    struct s_140bd3530_32 *v1;
    struct s_140066b50_0 *v2;
    uint32_t v3, v6, v9, v10, v11, v27, v28, v30, v31;
    uint64_t v4, v5, v7, v8, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26;
    struct s_140bd3530_33 *v15;
    float v16, v17;
    void *v25, *v29;
    uint8_t local_69;

    v1 = (struct s_140bd3530_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1->f0x9c_32));
    sub_140bd3810(a1, v2);
    if ((uint8_t)sub_1405185e0(a1) != 0) {
        a1->f0x120_8 = 1;
        if (a1->f0x11c_32 == -1) {
            return;
        }
        v3 = a1->f0xc_32;
        if (v3 == 0) {
            a1->f0x11c_32 = 0xffffffff;
            return;
        }
        v4 = 4;
        v5 = 0;
        v6 = v3;
        do {
            v7 = a1->f0x10_64 + v4;
            if (*(uint32_u *)v7 != -1) {
                v8 = *(uint32_u *)*(uint64_u *)(v7 + 4);
                *(uint32_u *)v7 = 0xffffffff;
                sub_1402191e0(v2, v8 | 0x100000000);
                v6 = a1->f0xc_32;
            }
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < v6);
        a1->f0x11c_32 = 0xffffffff;
    } else {
        if (a1->f0x120_8 == 1) {
            sub_14087c610(a1); return;
        }
        v9 = *(uint32_u *)&g_14abbef40;
        if (v9 > a1->f0x118_32) {
            v10 = a1->f0xc_32;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v12 = 0;
                v13 = 0;
                v11 = v10;
                do {
                    v14 = a1->f0x10_64 + v12;
                    if (v9 > *(uint32_u *)v14) {
                        v15 = *(ptr_u *)(v14 + 8);
                        v16 = v15->f0x8_f32;
                        v17 = v15->f0x4_f32;
                        v18 = *(uint64_u *)&g_146df5b88;
                        v19 = (uint64_t)v15->f0x0_32 | 0x100000000;
                        v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                        *(uint64_u *)&g_146df5b88 = v20;
                        *(uint32_u *)v14 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v20 & 0x7fff), (v16 - v17) * 3.051851e-5f, v17) * 1000.0f) + v9;
                        *(uint32_u *)(v14 + 4) = v9 + 500;
                        local_69 = 1;
                        sub_140264ac0(v2, v19, &local_69, 0x8000);
                        sub_140437e10(v2, v19, 0);
                        v11 = a1->f0xc_32;
                    }
                    v13 = v13 + 1;
                    v12 = v12 + 16;
                } while (v13 < v11);
            }
            if (v9 <= a1->f0x11c_32) goto L_b30;
        } else {
            if (v9 <= a1->f0x11c_32) {
                return;
            }
            v11 = a1->f0xc_32;
        }
        if (v11 != 0) {
            v21 = 4;
            v22 = 0;
            do {
                v23 = a1->f0x10_64 + v21;
                if (v9 > *(uint32_u *)v23) {
                    v24 = *(uint32_u *)*(uint64_u *)(v23 + 4);
                    *(uint32_u *)v23 = 0xffffffff;
                    sub_1402191e0(v2, v24 | 0x100000000);
                    v11 = a1->f0xc_32;
                }
                v22 = v22 + 1;
                v21 = v21 + 16;
            } while (v22 < v11);
        L_b30:
            if (v11 != 0) {
                v25 = (void *)a1->f0x10_64;
                v26 = 0;
                v27 = 0xffffffff;
                v28 = 0xffffffff;
                for (;;) {
                    v29 = v25 + v26;
                    v30 = *(uint32_u *)v29;
                    v31 = *(uint32_u *)(v29 + 4);
                    v27 = v30 < v27 ? v30 : v27;
                    v28 = v31 < v28 ? v31 : v28;
                    v26 = v26 + 16;
                    if ((uint64_t)v11 << 4 == v26) goto L_b33;
                }
            }
        }
        v27 = 0xffffffff;
        v28 = 0xffffffff;
    L_b33:
        a1->f0x118_32 = v27;
        a1->f0x11c_32 = v28;
    }
    return;
}

void sub_140bd3810(void *a1, struct s_140066b50_0 *a2)
{
    void *v1, *v2, *v3;

    v1 = a1 + 289;
    if (*(uint8_t *)v1 == 1) {
        *(uint8_t *)v1 = (uint8_t)sub_140066b50(a2, 0x1b1c1a7c3);
    }
    v2 = a1 + 290;
    if (*(uint8_t *)v2 == 1) {
        *(uint8_t *)v2 = (uint8_t)sub_140066b50(a2, 0x5670d69d);
    }
    v3 = a1 + 291;
    if (*(uint8_t *)v3 == 1) {
        *(uint8_t *)v3 = (uint8_t)sub_140066b50(a2, 0x58667db5);
    }
    return;
}
