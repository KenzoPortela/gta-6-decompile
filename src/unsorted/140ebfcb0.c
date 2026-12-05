#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ebfcb0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/140ec0050.h"

void sub_140ebfcb0(struct class_146634590 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140eb2e60_1 *v1;
    struct s_140ebfcb0_33 *v2;
    struct s_140ebfcb0_32 *v3;
    uint64_t v4, v6, v9, v10, v13, v15, v16, v20;
    void *v5, *v11, *v14, *v19;
    uint32_t v7, v18;
    int64_t v8;
    uint16_t v12;
    uint8_t v17;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140eb2e60_1 *)a6;
    v2 = (struct s_140ebfcb0_33 *)a5;
    if (a3 == -1) {
        a3 = wcslen(a2);
    }
    v3 = (struct s_140ebfcb0_32 *)sub_140eb2570(a1->f0x18_64, a1->f0x20_64);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x38_64;
    }
    v5 = a2 + (a3 << 1);
    local_60 = v4;
    local_48 = (uint64_t)v5;
    a1->vt->vf2(a1, v4, a3, a2);
    local_54 = a4;
    v6 = 0;
    v7 = 0;
    for (;;) {
        local_50 = v6;
        if ((uint32_t)v6 != 0 || v3 == NULL) {
            v3 = (struct s_140ebfcb0_32 *)sub_140eb2880(a1, v1);
            v3->f0x38_64 = v4;
            v8 = 0;
        } else {
            sub_140ebffd0(v3);
            v8 = sub_140eb4a70(v3->f0x0_64, v3->f0x8_64);
            if (v1 != NULL && v8 == 0) {
                sub_140eb2a30(v3, a1->f0x10_64, v1);
                v8 = 0;
            }
        }
        if (__builtin_expect(!!(a4 != 0 || v7 != 13 || *(uint16_u *)a2 != 10), 0)) {
            if (a3 == 0) goto L_b19;
        } else {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                v7 = 13;
                break;
            }
            a2 = a2 + 2;
            a3 = a3 - 1;
        }
        v9 = 0;
        for (;;) {
            v10 = v9 << 1;
            v11 = a2 + v10;
            v12 = *(uint16_u *)v11;
            if (v12 == 0) break;
            if (v12 == 10) {
                v7 = 10;
                v13 = a3;
                a3 = v9 + 1;
                goto L_b21;
            }
            if (v12 != 13) goto continue_140ebfdb2;
            v7 = 13;
            v13 = a3;
            a3 = v9 + 1;
            goto L_b21;
        continue_140ebfdb2:
            v9 = v9 + 1;
            if (__builtin_expect(!!(a3 == v9), 1)) {
                v7 = v12;
                goto L_b19;
            }
        }
        memcpy(sub_140eb26d0(v3, a1->f0x10_64, v8, v9), a2, v10);
        a2 = v11;
        v7 = 0;
        a3 = a3 - v9;
        goto L_b24;
    L_b19:
        if (__builtin_expect(!!(v7 == 10), 1)) {
            v13 = a3;
            a3 = a3 + 1;
        } else if (v7 == 13) {
            v13 = a3;
            a3 = a3 + 1;
        } else {
            v13 = a3;
        }
    L_b21:
        v14 = (void *)sub_140eb26d0(v3, a1->f0x10_64, v8, a3);
        v15 = a3 << 1;
        memcpy(v14, a2, v15);
        a2 = a2 + v15;
        v16 = v13 - a3;
        if (v7 == 13 || v7 == 10) {
            v17 = a1->f0x40_8 & 2;
            v18 = (uint64_t)(v17 >> 1) * 3 + 10;
            local_64 = v18;
            if (v7 == v18) {
                v9 = a3;
                a3 = v16;
            } else {
                v19 = (void *)v3->f0x0_64;
                v20 = sub_140eb4a70(v19, v3->f0x8_64);
                if (v20 != 0) {
                    *(uint16_u *)(v19 + (v20 << 1) - 2) = (uint64_t)(v17 != 0) * 3 + 10;
                }
                v9 = a3;
                v7 = v18;
                a3 = v16;
            }
        } else {
            v9 = a3;
            a3 = v16;
        }
    L_b24:
        sub_140eaf0b0(v3, a1->f0x10_64, v2, v8, 0xffffffffffffffff);
        if ((uint64_t)a2 >= (uint64_t)v5) break;
        v4 = v8 + v4 + v9;
        local_60 = v4;
        if (v7 == 0) break;
        v6 = (uint32_t)v6 + 1;
    }
    if (__builtin_expect(!!(v7 == (uint32_t)((uint64_t)((a1->f0x40_8 & 2) >> 1) * 3 + 10)), 0)) {
        v3 = (struct s_140ebfcb0_32 *)sub_140eb2880(a1, v1);
    }
    sub_140eb25b0(v3, a1->f0x10_64, v2);
    if ((v2->f0x4d_8 & 1) != 0) {
        if (__builtin_expect(!!(sub_140d41470(v2->f0x20_64) != 0), 0)) {
            a1->f0x40_8 = a1->f0x40_8 | 1;
        }
    }
    return;
}

void sub_140ebffd0(struct s_140ebffd0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    if ((uint8_t)sub_140eb4aa0(v2, v1) == 0) {
        return;
    }
    sub_140ec0050((void *)a1 + 32, sub_140eb4a70(v2, v1), 1);
    sub_140ec0030(a1); return;
}

void sub_140ec0030(struct s_140ec0030_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0 && *(uint16_u *)(a1->f0x0_64 + (v1 << 1) - 2) == 0), 1)) {
        a1->f0x8_64 = v1 - 1;
    }
    return;
}
