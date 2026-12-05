#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f63ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140074070.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/1400fb230.h"
#include "unsorted/1400fb340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f97310.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1455db8cc.h"

void sub_140f63ca0(struct s_140f63ca0_0 *a1, uint32_t a2, struct s_140f63ca0_2 *a3)
{
    uint64_t v1, v3, v4, v9, v13, v15, v16, v20, v21, v22, v23;
    struct s_140f63ca0_38 *v2;
    struct s_140f63ca0_34 *v5;
    struct s_140f63ca0_35 *v6;
    struct s_140f63ca0_36 *v7;
    uint32_t v8, v11, v14, v17, v18;
    void *v10, *v12, *v19;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)local_230 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_230[4] = 0xffffffff;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_230[4] = 0xffffffff;
    }
    *(uint64_u *)&local_230[8] = 0xffffffff;
    sub_144f97310(local_220, v1, local_230, 0);
    sub_1400fb230(local_220, local_180);
    sub_1400fb340(local_180, local_e0);
    v3 = *(uint64_u *)&local_161[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_201[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_e0, local_180);
    sub_1400fb0d0(local_e0, local_220);
    for (;;) {
        if ((uint8_t)sub_144f97150(local_180, local_220) == 0) break;
        v5 = (struct s_140f63ca0_34 *)sub_144f97140(local_180);
        v6 = (struct s_140f63ca0_35 *)v5->f0x78_64;
        if (v6 == NULL) goto continue_b26;
        v7 = (struct s_140f63ca0_36 *)v6->f0x28_64;
        if (v7 == NULL) goto continue_b26;
        v8 = *(uint32_u *)(v7->f0x10_64 + 52);
        if (v8 == 0x3863ae7b) goto continue_b26;
        v9 = sub_140f63f90(a1->f0x9c_32, v5->f0x50_32);
        if (a2 != 0 && (uint8_t)(a2 != 1) == (uint8_t)v9) goto continue_b26;
        v10 = (void *)a3->f0x8_64;
        v11 = a3->f0x4_32;
        if (v11 != 0) {
            v12 = v10;
            v13 = (uint64_t)v11 << 3;
            do {
                if (v8 != *(uint32_u *)v12) goto continue_140f63e29;
                v14 = (uint32_t)(((uint64_t)v12 - (uint64_t)v10) >> 3);
                if (v11 <= v14) break;
                v15 = (uint64_t)v10 + ((uint64_t)v14 << 3) + 4;
                *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                goto continue_b26;
            continue_140f63e29:
                v12 = v12 + 8;
                v13 = v13 - 8;
            } while (v13 != 0);
        }
        if (__builtin_expect(!!(v11 != a3->f0x0_32), 0)) {
            v16 = v11;
        } else {
            v17 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v10 = (void *)sub_144d9c140(4, (uint64_t)v17 << 3);
            v18 = a3->f0x4_32;
            if (v18 != 0) {
                v19 = (void *)a3->f0x8_64;
                if (__builtin_expect(!!(v18 != 1), 0)) {
                    if (v18 != 2) {
                        memcpy(v10, v19, (uint64_t)v18 << 3);
                    } else {
                        *(uint128_u *)v10 = *(uint128_u *)v19;
                    }
                } else {
                    *(uint64_u *)v10 = *(uint64_u *)v19;
                }
            }
            v20 = a3->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a3->f0x8_64 = (uint64_t)v10;
            a3->f0x0_32 = v17;
            v16 = a3->f0x4_32;
        }
        a3->f0x4_32 = (uint32_t)v16 + 1;
        *(uint64_u *)(v10 + (v16 << 3)) = (uint64_t)v8 | 0x100000000;
    continue_b26:
        sub_144f97160(local_180);
    }
    v21 = *(uint64_u *)&local_201[81];
    if (v21 != 0) {
        ((fn_t)v21)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v22 = *(uint64_u *)&local_161[81];
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v23 = *(uint64_u *)&local_c1[81];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    return;
}

int32_t sub_140f63f90(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_1450e1520(a1);
    v2 = v1 == 0;
    if (!v2) {
        v1 = sub_140f63fd0(v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)v1) & 1);
}

int8_t sub_140f63fd0(void *a1, int32_t a2)
{
    struct s_140f63fd0_32 *v1;

    if (__builtin_expect(!!(a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v1 = (struct s_140f63fd0_32 *)&g_14ab6c948;
    } else {
        v1 = a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136;
    }
    return v1->f0x0_64 == v1->f0x8_64;
}
