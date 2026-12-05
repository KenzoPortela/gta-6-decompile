#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410f9b50.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/140b381e0.h"
#include "unsorted/140b60f10.h"
#include "unsorted/143100960.h"
#include "unsorted/14522eca0.h"
#include "unsorted/1455b7120.h"

void sub_1410f9b50(struct s_1410f9b50_0 *a1, struct s_1410f9b50_1 *a2, uint32_t a3, struct s_1410f9b50_3 *a4)
{
    struct s_143100960_2 *v1;
    uint64_t v2, v11, v17, v18, v26;
    uint8_t v3;
    void *v4, *v9, *v10, *v15, *v16, *v23, *v25;
    struct s_140b60f10_3 *v5;
    uint32_t v6, v8, v12, v19, v20, v21, v24;
    struct s_1410f9b50_32 *v7;
    struct s_1410f9b50_33 *v13;
    int32_t v14;
    struct s_1410f9b50_34 *v22;
    uint8_t local_e0[24];
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[112];

    local_b0 = 0;
    local_b8 = 0;
    sub_14522eca0(a1, &local_b0, &local_b8);
    v1 = (struct s_143100960_2 *)local_b8;
    v2 = local_b0;
    *(uint8_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x400000000000;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    *(v256_u *)&local_a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[76] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[108] = 0x1010101;
    *(uint32_u *)&local_a8[4] = a3;
    *(uint32_u *)&local_a8[24] = a1->f0x18_32;
    *(uint8_t *)&local_a8[50] = 0;
    *(uint16_u *)&local_a8[48] = 0;
    *(uint128_t *)&local_a8[32] = *(uint128_t *)((void *)a1 + 32);
    *(uint128_u *)local_e0 = 0;
    sub_143100960(local_a8, v2, v1, a4, a2, *(uint64_u *)local_e0, __unset(stack_38));
    if (a4 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_1455b7120(a4->f0x40_32, a4->f0x48_64, 7) != 0) {
        v3 = 1;
    } else {
        v3 = (uint8_t)sub_1455b7120(a4->f0x60_32, a4->f0x68_64, 7);
    }
    v4 = (void *)a1->f0x38_64;
    if (v4 != NULL) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if ((v3 | (a2->f0x38_32 != 0)) == 0) {
                *(uint128_u *)&local_e0[8] = 0;
                sub_140b60f10(&local_bc, local_a8, a2, v5, 1, 7, __unset(stack_38), __unset(stack_40), 0);
                a2->f0x38_32 = local_bc;
            }
        }
    }
    if (a1->f0x31_8 == 1) {
        if (a2->f0x48_32 == 0 && a2->f0x0_32 == 0) {
            sub_143100f20(a3, a1->f0x18_32, a2);
        }
    }
    if (a2->f0x8_32 != 0) {
        return;
    }
    v6 = a2->f0x0_32;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14a922f28;
        if (v7 != NULL) {
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v8 = v7->f0x14_32;
                if (v8 == 0) goto L_1410f9dac;
                v9 = (void *)v7->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = 0;
                for (;;) {
                    v12 = *(uint32_u *)(v9 + v11);
                    v13 = v10 + v12;
                    if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                    v11 = v11 + 4;
                    if ((uint64_t)v8 << 2 == v11) goto L_1410f9dac;
                }
            } else {
                v14 = v7->f0x14_32 - 1;
                if (v14 < 0) goto L_1410f9dac;
                v15 = (void *)v7->f0x18_64;
                v16 = *(ptr_u *)&g_14ab83ec0;
                v17 = 0;
                v18 = (uint32_t)v14;
                for (;;) {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                    v13 = v16 + v20;
                    v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                    if (v21 == v6) break;
                    if (v21 > v6) {
                        v18 = v19 - 1;
                    } else {
                        v17 = v19 + 1;
                    }
                    if ((int32_t)v17 > (int32_t)v18) goto L_1410f9dac;
                }
            }
            if (v13 != NULL && v13->f0x19_8 == 1) {
                v22 = (struct s_1410f9b50_34 *)sub_14036b6c0(v13->f0x10_64);
                v23 = (void *)v22->f0x8_64;
                v24 = v22->f0x4_32;
                if (v24 == 0) {
                    v25 = v23;
                } else {
                    v25 = v23;
                    v26 = (uint64_t)v24 << 2;
                    while (*(uint32_u *)v25 != 0x7d52cb7a) {
                        if (v26 == 4) goto L_1410f9dac;
                        v25 = v25 + 4;
                        v26 = v26 - 4;
                    }
                }
                if ((uint64_t)v25 != (uint64_t)v23 + ((uint64_t)v24 << 2)) {
                    return;
                }
            }
        }
    }
L_1410f9dac:
    sub_143101090(&local_bc, local_a8);
    a2->f0x8_32 = local_bc;
    return;
}
