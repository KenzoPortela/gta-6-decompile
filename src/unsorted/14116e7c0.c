#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14116e7c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406ee0b0.h"
#include "unsorted/140e50f00.h"
#include "unsorted/14116eaf0.h"
#include "unsorted/14509a710.h"

int32_t sub_14116e7c0(struct s_14116e7c0_0 *a1, struct s_1406ee0b0_0 *a2)
{
    uint8_t v1, v9, v17, v26;
    uint32_t v2, v3, v8, v12, v16, v19, v23;
    uint64_t v4, v15, v20, v27, v28;
    void *v5, *v10, *v11, *v13, *v14, *v25;
    struct s_14116e7c0_33 *v6;
    uint16_t v7, v22;
    uint128_t v18;
    struct s_14116e7c0_32 *v21;
    bool v24;
    uint8_t local_148[48];
    uint8_t local_118[92];
    uint8_t local_bc[4];
    uint8_t local_b8[7];
    uint8_t local_98[104];

    sub_140e51440(a2);
    v1 = a1->f0x38_64;
    sub_14116eb70(local_118);
    *(uint128_t *)local_118 = *(uint128_t *)a1;
    *(uint128_t *)&local_118[16] = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)&local_118[68] = a1->f0x34_32;
    *(uint8_t *)&local_118[72] = 0;
    *(uint8_t *)&local_118[73] = (v1 >> 2) & 1;
    *(uint8_t *)&local_118[74] = a1->f0x30_8;
    v2 = a1->f0x40_32;
    *(uint32_u *)&local_118[64] = v2;
    *(uint8_t *)&local_118[75] = 1;
    *(uint32_u *)&local_118[76] = 0x42c80000;
    v3 = a1->f0x44_32;
    if (v3 != -1) {
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 != 0xffff && (uint32_t)v4 <= 4799) {
            v5 = *(ptr_u *)&g_14a9e88c0;
            v6 = *(ptr_u *)(v5 + (v4 << 3) + 3120);
            if (v6 != NULL) {
                v7 = v6->f0x8_16;
                v8 = v3 >> 16;
                v9 = v6->f0x48_16 != 0;
                if (v8 < v7) {
                    if (((v7 != 0) | v9) != 0) {
                        v10 = (void *)v6->f0x0_64;
                        if (v10 != NULL) {
                            *(uint32_u *)&local_118[84] = v3;
                            v11 = v10 + (uint64_t)v8 * 52;
                            v12 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint16_u *)(v11 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(v11 + 38) << 5) + 4);
                            v13 = *(ptr_u *)(v5 + ((uint64_t)(uint16_t)v12 << 3) + 3120);
                            if (v13 != NULL) {
                                v14 = *(ptr_u *)v13;
                                if (v14 != NULL) {
                                    *(uint32_u *)&local_118[88] = *(uint32_u *)(v14 + (uint64_t)(v12 >> 16) * 52 + 20);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = a1->f0x38_64;
    v16 = ((uint32_t)((v15 & 0x20004000000) == 0) << 6) | (*(uint32_u *)&local_118[40] & 0xffffffbf);
    *(uint32_u *)&local_118[40] = v16;
    if ((v2 >> 11) & 1) {
        *(uint64_u *)&local_118[32] = 0x7ffffffffffff;
    }
    v17 = v1 & 1;
    if (v17 != 0) {
        *(uint64_u *)&local_118[32] = 8;
    } else {
        *(uint32_u *)&local_118[40] = v16 | 8;
    }
    if (((uint8_t)v15 & 0x10) == 0) {
        *(uint8_t *)&local_118[52] = *(uint8_t *)&local_118[52] | 4;
    }
    if (((uint8_t)(v2 >> 11) & (popcnt32(v2) == 1)) == 0) {
        sub_14014cfe0(local_98);
        v18 = *(uint128_t *)&local_118[32];
        *(uint32_u *)&local_98[52] = (*(uint32_u *)&local_118[64] & 0x1000) | 0x2fff;
        *(uint128_t *)local_98 = *(uint128_t *)a1;
        *(uint32_u *)&local_98[16] = 0x41200000;
        *(uint128_u *)&local_98[20] = v18;
        *(uint32_u *)&local_98[100] = 0x40400000;
        sub_1403fc0d0(local_98, v17);
        if ((uint8_t)sub_14014cec0(local_98) != 0 && 0.0f > *(float_u *)&local_98[96]) {
            v19 = *(uint32_u *)&local_98[56];
            v20 = (uint64_t)v19 & 0xffff;
            if (v20 != 0xffff && (uint32_t)v20 <= 4799) {
                v21 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v20 << 3) + 3120);
                if (v21 != NULL) {
                    v22 = v21->f0x8_16;
                    v23 = v19 >> 16;
                    v24 = v21->f0x48_16 != 0;
                    if (v23 < v22 && ((v22 != 0) | v24) != 0) {
                        v25 = (void *)v21->f0x0_64;
                        if (v25 != NULL) {
                            v26 = *(uint8_t *)(v25 + (uint64_t)v23 * 52 + 43);
                            v27 = (uint64_t)local_148 + ((uint64_t)((uint32_t)v26 >> 5) << 2) + 112;
                            *(uint32_u *)v27 = *(uint32_u *)v27 | ((uint32_t)1 << (v26 & 0x1f));
                        }
                    }
                }
            }
        }
    }
    v28 = sub_14116eaf0(local_118);
    if ((uint8_t)v28 != 0) {
        sub_1406ee0b0(a2, 0, local_bc, *(uint16_u *)&local_b8[4], *(uint8_t *)&local_b8[6]);
        sub_14509a710(a2, 1, local_b8);
        v28 = (uint32_t)v28;
    }
    return v28;
}
