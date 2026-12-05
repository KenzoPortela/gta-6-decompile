#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141140970.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140074630.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401cb460.h"
#include "unsorted/14020a340.h"
#include "unsorted/140784170.h"
#include "unsorted/140bb1380.h"
#include "unsorted/140bb1390.h"
#include "unsorted/140d6ae60.h"
#include "unsorted/141140bb0.h"
#include "unsorted/141140c40.h"
#include "unsorted/14245c960.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

uint64_t sub_141140970(struct s_141140970_0 *a1, struct s_141140970_1 *a2, struct s_140bb1390_1 *a3, struct s_141140970_3 *a4)
{
    struct s_141140bb0_0 *v1;
    uint32_t v2, v6, v7, v8, v12, v14, v18;
    uint64_t v3, v9, v19;
    int32_t v4, v5;
    struct s_141140970_32 *v10;
    struct s_141140970_34 *v11;
    struct s_141140c40_1 *v13;
    void *v15, *v16, *v17;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    sub_140784570(a2);
    v1 = (struct s_141140bb0_0 *)sub_140bb1380(*(uint64_u *)&g_14ab5cdf8, a3);
    *(ptr_u *)&local_54[12] = a3;
    if (v1 == NULL) {
        v1 = (struct s_141140bb0_0 *)sub_140d6aeb0(a1, a3);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v2 = a4->f0x4_32;
    v3 = sub_140074630(a1);
    v4 = a4->f0x4_32;
    *(uint64_u *)&local_54[4] = v3;
    if (v4 >= 1) {
        v5 = v2 - 2;
        local_58 = ~(v5 >> 31) & v5;
        v6 = v4;
        v7 = v4;
        do {
            local_5c = v7;
            v8 = (uint32_t)sub_141140b50(a1, v6 - 1);
            v9 = (uint64_t)v8 * 24;
            v3 = a4->f0x8_64 + v9;
            v10 = *(ptr_u *)v3;
            if (*(uint64_u *)&local_54[4] != 0) {
                v11 = *(ptr_u *)(*(uint64_u *)&local_54[4] + 760);
                if (v11 != NULL && v10 != NULL && v11->f0x8_32 == v10->f0x8_32) goto L_b15;
            }
            if ((uint8_t)sub_141140bb0(v1, v10, local_58) == 0) {
                if (*(uint32_u *)(a1->f0x360_64 + 56) != 0) {
                    sub_144dd3330(v10->f0x10_32, local_54);
                    v12 = *(uint32_u *)local_54;
                    v13 = (struct s_141140c40_1 *)sub_144dd3550(sub_144ddb100(2), v12, 12);
                    if (v13 != NULL) {
                        if ((uint8_t)sub_141140c40(v1, v13, *(uint32_u *)(a1->f0x360_64 + 56)) != 0) goto L_b15;
                    }
                }
                a2->f0x10_64 = *(uint64_u *)(v3 + 16);
                *(uint128_u *)a2 = *(uint128_u *)v3;
                goto L_b13;
            }
        L_b15:
            v14 = a4->f0x4_32 - 1;
            if (v14 == v8) {
                v6 = v8;
                v3 = v14;
            } else {
                v15 = (void *)a4->f0x8_64;
                v16 = v15 + (uint64_t)v14 * 24;
                v17 = v15 + v9;
                *(uint64_u *)(v17 + 16) = *(uint64_u *)(v16 + 16);
                *(uint128_u *)v17 = *(uint128_u *)v16;
                v6 = a4->f0x4_32 - 1;
                v3 = (uint64_t)v14 * 3;
            }
            v18 = local_5c;
            a4->f0x4_32 = v6;
            v7 = v18 - 1;
        } while (v18 != 1);
    }
L_b13:
    if (a2->f0x0_64 != 0) {
        return v3;
    }
    v1 = (struct s_141140bb0_0 *)sub_14245f000(v1, *(uint32_u *)(a1->f0x360_64 + 56));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)((void *)v1 + 8);
    v19 = *(uint64_u *)&local_54[12];
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = v19;
    return (uint64_t)v1;
}

uint32_t sub_141140b50(struct s_141140b50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    uint16_t v2;

    v1 = a1->f0x618_32;
    v2 = a1->f0x61a_16;
    a1->f0x618_16 = v2;
    v3 = (v1 << 5) ^ v1;
    v4 = ((uint32_t)v2 >> 1) ^ v2 ^ v3 ^ ((v3 & 0xffff) >> 3);
    a1->f0x61a_16 = v4;
    return (v4 & 0xffff) % ((a2 & 0xffff) + 1);
}
