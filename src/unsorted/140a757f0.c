#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a757f0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1401807d0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/142363100.h"
#include "unsorted/144f857b0.h"
#include "unsorted/145647140.h"

void sub_140a757f0(uint64_t a1, struct s_140a757f0_1 *a2)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_10[12];

    v1 = a2->f0x20_32;
    v2 = *(uint32_u *)&g_14751a59c;
    v3 = (uint16_t)v1;
    v4 = (v1 >> 16) + v3;
    v5 = v3 << 2;
    *(ptr_u *)local_10 = (void *)&g_14751a5a0 + v5;
    *(uint32_u *)&local_10[8] = (uint32_t)((((uint64_t)(uint32_t)(v4 >= v2 ? v2 : v4) << 2) - v5) >> 2);
    sub_140a75840(local_10);
    return;
}

uint64_t sub_140a75840(struct s_140a75840_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    bool v1, v8;
    uint32_t v2, v3, v6, v7, v9, v11, v12, v15, v16, v17, v18, v19, v21, v22;
    uint64_t v4, v5, v13, v23, v25;
    uint128_t v10, v14;
    struct s_142363100_0 *v20;
    struct s_140c3c670_0 *v24;
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (uint8_t)sub_144f862f0() != 0;
    __chkstk();
    *(uint32_u *)&local_58[4] = 0;
    *(ptr_u *)&local_58[8] = (void *)local_68 - (v1 ? (uint64_t)192 : 16);
    *(uint32_u *)local_58 = v1 ? (uint32_t)16 : 1;
    sub_1406fd720();
    v2 = a1->f0x8_32;
    v3 = *(uint32_u *)&g_1474fc2b0;
    if (((v3 == 0) | (v2 == 0)) != 0) {
        return sub_1406fd8c0();
    }
    v4 = a1->f0x0_64;
    *(uint64_u *)&local_68[8] = v4 + ((uint64_t)v2 << 2);
    v5 = v3;
    v6 = 0;
    for (;;) {
        *(uint32_u *)&local_58[20] = v5 - 1;
        for (;;) {
            if ((uint32_t)v5 == 0) goto continue_b13;
            v7 = *(uint32_u *)v4 & 0x3fffff;
            v8 = v7 == 0x3fffff;
            v9 = v8 ? 0xffffffff : v7;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & *(uint32_u *)&local_58[20];
                v13 = (uint64_t)v12 * 272;
                v14 = *(uint128_t *)(g_1474fc2c0 + v13);
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        v18 = *(uint32_u *)((void *)&g_1474fc2d0 + v13 + (v17 << 4)) & 0x3fffff;
                        if ((uint8_t)(v18 != 0x3fffff ? (uint32_t)((v7 == v18) & (v7 != 0x3fffff)) : (uint32_t)v8) == 0) goto continue_140a7597f;
                        v19 = (v12 << 4) | v17;
                        if (v19 == -1) goto continue_b13;
                        v20 = *(ptr_u *)(g_1474fc280 + (uint64_t)(v19 >> 4) * 272 + ((v17 & 0xf) << 4) + 88);
                        if (v20 == NULL) goto continue_b13;
                        sub_142363100(v20, local_58);
                        v21 = *(uint32_u *)&local_58[4];
                        if (v21 == *(uint32_u *)local_58) {
                            v6 = v21;
                            goto L_b18;
                        }
                        v4 = v4 + 4;
                        if (v4 != *(uint64_u *)&local_68[8]) goto break_140a759f8;
                        v6 = v21;
                        goto L_b18;
                    continue_140a7597f:
                        v22 = (v16 - 1) & v16;
                        v16 = v22;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) goto continue_b13;
                v11 = v12 + 1;
            }
        L_b18:
            if (v6 == 0) {
                return sub_1406fd8c0();
            }
            v23 = v6;
            v24 = *(ptr_u *)&local_58[8];
            v25 = (v23 << 2) + (v23 << 3);
            for (;;) {
                sub_140c3c670(v24);
                if (v25 == 12) {
                    return sub_1406fd8c0();
                }
                v24 = (void *)v24 + 12;
                v25 = v25 - 12;
            }
        continue_b13:
            v4 = v4 + 4;
            if (v4 == *(uint64_u *)&local_68[8]) goto L_b18;
        }
    break_140a759f8:
        v5 = *(uint32_u *)&g_1474fc2b0;
        v6 = v21;
    }
}
