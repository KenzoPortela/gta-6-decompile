#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

int8_t sub_140006c10(struct s_140006c10_0 *a1, int32_t a2, struct s_140006c10_2 *a3, uint64_t a4)
{
    void *v1, *v3, *v7;
    uint8_t v2;
    uint32_t v4;
    struct s_140006c10_32 *v5;
    struct s_140006c10_33 *v6;

    v1 = (void *)a1 + ((int64_t)a2 << 4);
    v2 = *(uint8_t *)(v1 + 1261);
    v3 = v1 + 1252;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(a1->f0x6f4_32 == v4), 0)) {
        v5 = (struct s_140006c10_32 *)a1->f0x6e0_64;
        if (v5 != NULL && v5->f0xc_32 == 4) {
            if ((uint8_t)sub_140006d10(a1, (void *)a1 + 1760, v2, a3, (uint32_t)a4) != 0) goto L_b11;
            a4 = (uint32_t)a4;
        }
    }
    if (__builtin_expect(!!(a1->f0x70c_32 == v4), 0)) {
        v6 = (struct s_140006c10_33 *)a1->f0x6f8_64;
        if (v6 != NULL && v6->f0xc_32 == 4) {
            if ((uint8_t)sub_140006d10(a1, (void *)a1 + 1784, v2, a3, (uint32_t)a4) != 0) goto L_b11;
        }
    }
    *(uint128_u *)((void *)a3 + 24) = 0;
    a3->f0x28_64 = 0xffffffffffffffff;
    a3->f0x30_32 = 0xffffffff;
    a3->f0x34_8 = 0;
    return 0;
L_b11:
    v7 = v1 + 1263;
    *(uint8_t *)v7 = *(uint8_t *)v7 | a3->f0x34_8;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    return 1;
}

int32_t sub_140006d10(struct s_140006d10_0 *a1, struct s_140006d10_1 *a2, uint32_t a3, struct s_140006d10_3 *a4, uint32_t a5)
{
    uint32_t v1, v4, v7, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20;
    struct s_140006d10_32 *v2, *v22;
    struct s_140006d10_33 *v3, *v23;
    void *v5;
    uint64_t v6, v8;
    struct s_140006d10_34 *v9;
    struct s_140006d10_37 *v15;
    struct s_140006d10_35 *v21;
    uint8_t v24;

    v1 = a5;
    v2 = (struct s_140006d10_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (v2->f0xc_32 != 4) {
        return 0;
    }
    v3 = (struct s_140006d10_33 *)a1->f0xd0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_32;
    if (v4 <= a3) {
        return 0;
    }
    v5 = (void *)v2->f0xa0_64;
    v6 = ((uint64_t)(*(uint32_u *)v5 == -1) << 3) + 16;
    v7 = 0;
    v8 = v4 * (uint32_t)v6;
    do {
        v9 = (struct s_140006d10_34 *)sub_140006ee0(v5, v6, v7);
        v10 = v7 + 1;
        v11 = v8 + ((uint64_t)v9->f0x4_32 << 2);
        v7 = v10;
        v8 = v11;
    } while (v4 != v7);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!(v1 == 7), 0)) {
            v12 = 0;
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = (struct s_140006d10_37 *)sub_140006ee0(v5, v6, v12);
                v13 = v13 + v15->f0x4_32;
                v16 = v12 + 1;
                v14 = v14 + ((v15->f0x14_32 + 15) & 0xfffffff0);
                if (a3 == v16) break;
                v12 = v16;
            }
        } else {
            v17 = 0;
            v13 = 0;
            for (;;) {
                v13 = v13 + *(uint32_u *)(sub_140006ee0(v5, v6, v17) + 4);
                v18 = v17 + 1;
                if (a3 == v18) {
                    v14 = 0;
                    break;
                }
                v17 = v18;
            }
        }
    } else {
        v13 = 0;
        v14 = 0;
    }
    v19 = v1 == 7 ? v14 : v13 << 11;
    v20 = (v11 + 2047) & 0xfffff800;
    v21 = (struct s_140006d10_35 *)sub_140006ee0(v5, v6, a3);
    *(uint128_u *)a4 = *(uint128_u *)v21;
    a4->f0x10_64 = v21->f0x10_64;
    a4->f0x20_64 = v20 + (uint64_t)v5 + v19;
    v22 = (struct s_140006d10_32 *)a2->f0x0_64;
    a4->f0x30_32 = v22->f0x8_32;
    v23 = (struct s_140006d10_33 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v20 + v19 >= v23->f0x4_32), 0)) {
        return 0;
    }
    a4->f0x18_64 = (uint64_t)v5 + (uint64_t)v23->f0x8_32 * 24 + ((uint64_t)v13 << 2);
    if (a1->f0x840_8 == 1) {
        v24 = 0;
    } else if (v23->f0x0_32 - 1 == v22->f0x8_32) {
        v24 = 1;
    } else {
        v24 = (int32_t)a2->f0x10_32 > 0;
    }
    a4->f0x34_8 = v24;
    a4->f0x28_64 = a2->f0xc_64;
    return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
}

void *sub_140006ee0(void *a1, uint64_t a2, uint32_t a3)
{
    return a1 + a3 * a2;
}
