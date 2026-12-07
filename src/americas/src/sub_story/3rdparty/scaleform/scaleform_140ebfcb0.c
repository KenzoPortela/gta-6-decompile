#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebfcb0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0050.h"

void sub_140ebfcb0(struct class_146634590 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140eb2e60_1 *v1;
    struct s_140ebfcb0_33 *v2;
    struct s_140ebfcb0_32 *v3;
    uint64_t v4, v6, v9, v10, v11, v14, v16, v17, v21;
    void *v5, *v12, *v15, *v20;
    uint32_t v7, v19;
    int64_t v8;
    uint16_t v13;
    uint8_t v18;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140eb2e60_1 *)a6;
    v2 = (struct s_140ebfcb0_33 *)a5;
    if (__builtin_expect(!!(a3 == -1), 1)) {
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
        if (__builtin_expect(!!((uint32_t)v6 != 0 || v3 == NULL), 0)) {
            v3 = (struct s_140ebfcb0_32 *)sub_140eb2880(a1, v1);
            v3->f0x38_64 = v4;
            v8 = 0;
        } else {
            sub_140ebffd0(v3);
            v8 = sub_140eb4a70(v3->f0x0_64, v3->f0x8_64);
            if (__builtin_expect(!!(v1 != NULL && v8 == 0), 1)) {
                sub_140eb2a30(v3, a1->f0x10_64, v1);
                v8 = 0;
            }
        }
        if (__builtin_expect(!!(a4 != 0 || v7 != 13 || *(uint16_u *)a2 != 10), 0)) {
            if (a3 == 0) goto L_b19;
        } else {
            v9 = a3 - 1;
            if (__builtin_expect(!!(a3 == 1), 1)) {
                v7 = 13;
                break;
            }
            a2 = a2 + 2;
            a3 = v9;
        }
        v10 = 0;
        for (;;) {
            v11 = v10 << 1;
            v12 = a2 + v11;
            v13 = *(uint16_u *)v12;
            if (v13 == 0) break;
            if (v13 == 10) {
                v7 = 10;
                v14 = a3;
                a3 = v10 + 1;
                goto L_b21;
            }
            if (v13 != 13) goto continue_140ebfdb2;
            v7 = 13;
            v14 = a3;
            a3 = v10 + 1;
            goto L_b21;
        continue_140ebfdb2:
            v10 = v10 + 1;
            if (a3 == v10) {
                v7 = v13;
                goto L_b19;
            }
        }
        memcpy(sub_140eb26d0(v3, a1->f0x10_64, v8, v10), a2, v11);
        a2 = v12;
        v7 = 0;
        a3 = a3 - v10;
        goto L_b24;
    L_b19:
        if (__builtin_expect(!!(v7 == 10), 0)) {
            v14 = a3;
            a3 = a3 + 1;
        } else if (v7 == 13) {
            v14 = a3;
            a3 = a3 + 1;
        } else {
            v14 = a3;
        }
    L_b21:
        v15 = (void *)sub_140eb26d0(v3, a1->f0x10_64, v8, a3);
        v16 = a3 << 1;
        memcpy(v15, a2, v16);
        v17 = v14 - a3;
        a2 = a2 + v16;
        if (v7 == 13 || v7 == 10) {
            v18 = a1->f0x40_8 & 2;
            v19 = (uint64_t)(v18 >> 1) * 3 + 10;
            local_64 = v19;
            if (v7 == v19) {
                v10 = a3;
                a3 = v17;
            } else {
                v20 = (void *)v3->f0x0_64;
                v21 = sub_140eb4a70(v20, v3->f0x8_64);
                if (v21 != 0) {
                    *(uint16_u *)(v20 + (v21 << 1) - 2) = (uint64_t)(v18 != 0) * 3 + 10;
                }
                v10 = a3;
                v7 = v19;
                a3 = v17;
            }
        } else {
            v10 = a3;
            a3 = v17;
        }
    L_b24:
        sub_140eaf0b0(v3, a1->f0x10_64, v2, v8, 0xffffffffffffffff);
        if ((uint64_t)a2 >= (uint64_t)v5) break;
        v6 = (uint32_t)v6 + 1;
        v4 = v8 + v4 + v10;
        local_60 = v4;
        if (v7 == 0) break;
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
    void *v3;

    v2 = a1->f0x0_64;
    v1 = a1->f0x8_64;
    if ((uint8_t)sub_140eb4aa0(v2, v1) == 0) {
        return;
    }
    v3 = (void *)a1 + 32;
    sub_140ec0050(v3, sub_140eb4a70(v2, v1), 1);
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
