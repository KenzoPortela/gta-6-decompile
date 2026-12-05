#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/143100960.h"
#include "unsorted/14522eca0.h"

void sub_1404a1f50(struct s_1404a1f50_0 *a1, struct s_1404a1f50_1 *a2, uint32_t a3, struct s_143100960_3 *a4)
{
    struct s_143100960_2 *v1;
    uint64_t v2, v8, v14, v15, v23;
    uint32_t v3, v5, v9, v16, v17, v18, v21;
    struct s_1404a1f50_32 *v4;
    void *v6, *v7, *v12, *v13, *v20, *v22;
    struct s_1404a1f50_33 *v10;
    int32_t v11;
    struct s_1404a1f50_34 *v19;
    uint128_t local_d0;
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
    local_d0 = 0;
    sub_143100960(local_a8, v2, v1, a4, a2, __unset(stack_30), __unset(stack_38));
    if (a1->f0x31_8 == 1) {
        if (a2->f0x48_32 == 0 && a2->f0x0_32 == 0) {
            sub_143100f20(a3, a1->f0x18_32, a2);
        }
    }
    if (a2->f0x8_32 != 0) {
        return;
    }
    v3 = a2->f0x0_32;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14a922f28;
        if (v4 != NULL) {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v5 = v4->f0x14_32;
                if (v5 == 0) goto L_1404a211d;
                v6 = (void *)v4->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v6 + v8);
                    v10 = v7 + v9;
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) goto L_1404a211d;
                }
            } else {
                v11 = v4->f0x14_32 - 1;
                if (v11 < 0) goto L_1404a211d;
                v12 = (void *)v4->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                    v10 = v13 + v17;
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v3) break;
                    if (v18 > v3) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) goto L_1404a211d;
                }
            }
            if (v10 != NULL && v10->f0x19_8 == 1) {
                v19 = (struct s_1404a1f50_34 *)sub_14036b6c0(v10->f0x10_64);
                v20 = (void *)v19->f0x8_64;
                v21 = v19->f0x4_32;
                if (v21 == 0) {
                    v22 = v20;
                } else {
                    v22 = v20;
                    v23 = (uint64_t)v21 << 2;
                    while (*(uint32_u *)v22 != 0x7d52cb7a) {
                        if (v23 == 4) goto L_1404a211d;
                        v22 = v22 + 4;
                        v23 = v23 - 4;
                    }
                }
                if ((uint64_t)v22 != (uint64_t)v20 + ((uint64_t)v21 << 2)) {
                    return;
                }
            }
        }
    }
L_1404a211d:
    sub_143101090(&local_bc, local_a8);
    a2->f0x8_32 = local_bc;
    return;
}
