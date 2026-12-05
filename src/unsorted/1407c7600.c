#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c7600.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1406353b0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/141761e50.h"
#include "unsorted/141a9b620.h"
#include "unsorted/143a073d0.h"
#include "unsorted/143a20e60.h"
#include "unsorted/143a25780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1453d5400.h"
#include "unsorted/1453d5450.h"
#include "unsorted/14552f250.h"

void sub_1407c7600(void)
{
    uint32_t v1, v2, v3, v4;

    sub_1453d5450();
    v1 = *(uint32_u *)&g_14ab55194;
    *(uint32_u *)&g_14ab55194 = v1 + 1;
    if (v1 > 7) {
        sub_1453d5400(); return;
    }
    v2 = v1;
    v3 = *(uint32_u *)&g_14ab55190;
    do {
        if ((v3 >> (v2 & 0x1f)) & 1) {
            sub_1407c7670((uint64_t)v2 * 96 + 0x14ab54e90);
            v3 = *(uint32_u *)&g_14ab55190;
        }
        v4 = *(uint32_u *)&g_14ab55194;
        *(uint32_u *)&g_14ab55194 = v4 + 1;
        v2 = v4;
    } while (v2 < 8);
    sub_1453d5400(); return;
}

void sub_1407c7670(struct s_1407c7670_0 *a1)
{
    uint128_t v1, v5, v6, v7, v12, v13;
    uint64_t v2, v4, v11, v14, v17, v18, v19, v20, v21, v23, v24, v27, v32, v37, v44, v45, v48;
    uint32_t v3, v8, v10, v15, v16, v26, v29, v36, v39, v43;
    float v9;
    uint8_t v22, v25, v34, v40, v41, v46;
    struct s_1407c7670_32 *v28;
    void *v30, *v31;
    int16_t v33;
    struct s_1407c7670_35 *v35;
    struct s_1407c7670_36 *v38;
    struct s_1407c7670_37 *v42;
    bool v47;
    uint8_t local_a08[80];
    uint8_t local_9b8[32];
    uint8_t local_998[32];
    uint8_t local_978[128];
    uint8_t local_8f8[96];
    uint8_t local_890[8];
    uint8_t local_888[2048];

    if ((a1->f0x50_8 & 2) != 0) {
        return;
    }
    *(uint64_u *)local_890 = 256;
    sub_143a213b0(local_998, a1);
    v1 = *(uint128_t *)&local_998[16];
    *(uint128_t *)local_8f8 = *(uint128_t *)local_998;
    *(uint128_t *)&local_8f8[16] = v1;
    *(uint128_t *)&local_8f8[32] = 0;
    *(uint64_u *)&local_8f8[80] = 0;
    *(uint64_u *)&local_8f8[88] = 0x600000000;
    ((void (*)(FD_ANYARGS))sub_140637630)(local_8f8, sub_143a25780, local_890, 16, &g_14aad4060, 3, 1, 8, 2,   &v2);
    v3 = *(uint32_u *)&local_890[4];
    if (v3 != 0) {
        sub_14552f250(local_978);
        v4 = a1->f0x30_64;
        *(uint64_u *)&local_978[8] = v4;
        v5 = *(uint128_t *)((void *)a1 + 16);
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = v_shuffle32x4(*(uint128_t *)a1, v5, 0, 1, 2, 4);
        v8 = a1->f0xc_32;
        *(v256_u *)&local_978[32] = v_shuffle64x4(concat256_128(v_shuffle32x4(v5, v5, 1, 2, 6, 7), v7), concat256_128(v6, v7), 0, 5, 2, 6);
        *(uint32_u *)&local_978[64] = (uint32_t)(v6 >> 64);
        *(uint32_u *)&local_978[72] = v8;
        *(uint32_u *)&local_978[76] = v8;
        *(uint64_u *)&local_978[100] = a1->f0x40_64;
        v9 = a1->f0x48_f32;
        *(uint32_u *)&local_978[108] = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
        v10 = a1->f0x4c_32 | 2;
        *(uint32_u *)&local_978[124] = v10;
        if (v4 == 0) {
            v11 = (uint64_t)local_888;
            v12 = *(uint128_t *)local_998;
            v13 = *(uint128_t *)&local_998[16];
            v14 = (uint64_t)local_a08 + ((uint64_t)v3 << 3) + 376;
            v2 = v10;
        } else {
            sub_141a9b770(local_9b8, &g_14ab54e58, 1);
            v15 = *(uint32_u *)&g_14ab54e80;
            if (v15 == 0) {
                *(uint64_u *)&local_a08[72] = 0;
            } else {
                v16 = v15 - 1;
                v17 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = *(uint64_u *)&g_14ab54e88;
                v20 = ((uint32_t)(v18 >> 33) ^ (uint32_t)v18) & v16;
                v21 = *(uint64_u *)(v19 + (v20 << 4));
                if (((v21 == v4) | (v21 == 0)) != 0) {
                    v22 = v21 != 0;
                } else {
                    do {
                        v20 = (uint32_t)(((v20 << 4) + (v19 + 16) - v19) >> 4) & v16;
                        v23 = v20 << 4;
                        v24 = *(uint64_u *)(v19 + v23);
                        v25 = v24 != 0;
                    } while ((v25 & (v24 != v4)) != 0);
                    v22 = v25;
                }
                if (v22 == 0) {
                    *(uint64_u *)&local_a08[72] = 0;
                } else {
                    *(uint64_u *)&local_a08[72] = *(uint64_u *)(v19 + (v20 << 4) + 8);
                }
            }
            if (*(uint8_t *)&local_9b8[8] == 1) {
                sub_1402c59f0(*(uint64_u *)local_9b8);
            }
            v26 = *(uint32_u *)&local_890[4];
            if (v26 == 0) {
                v2 = v26;
                goto L_b30;
            }
            v12 = *(uint128_t *)local_998;
            v13 = *(uint128_t *)&local_998[16];
            v14 = (uint64_t)local_a08 + ((uint64_t)v26 << 3) + 376;
            if (*(uint64_u *)&local_a08[72] != 0) {
                v27 = (uint64_t)local_888;
                for (;;) {
                    v28 = *(ptr_u *)v27;
                    if (v28 == NULL) goto continue_b22;
                    *(uint64_u *)local_9b8 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_9b8[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_9b8[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_9b8[24] = 0xff7fffffff7fffff;
                    sub_144f412b0(v28, local_9b8);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, *(uint128_u *)&local_9b8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_9b8, v13)) & 7) != 0) goto continue_b22;
                    v29 = *(uint32_u *)(*(uint64_u *)&local_a08[72] + 44);
                    if (v29 != 0) {
                        v30 = *(ptr_u *)&g_14ab4e820;
                        v31 = *(ptr_u *)(*(uint64_u *)&local_a08[72] + 48);
                        v32 = 0;
                        do {
                            v33 = *(uint16_u *)(v31 + v32);
                            if (v33 >= 0) {
                                if (sub_143a073d0(*(uint64_u *)(v30 + (int64_t)v33 * 288 + 192)) == (uint64_t)v28) goto continue_b22;
                            }
                            v32 = v32 + 2;
                        } while ((uint64_t)v29 << 1 != v32);
                    }
                    v34 = v28->f0x30_8;
                    v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3));
                    v36 = (uint32_t)(((uint64_t)v28 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_978[68] = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
                    sub_1417637e0(local_978);
                continue_b22:
                    v2 = v27 + 8;
                    if (v27 != v14) {
                        v27 = v2;
                    } else {
                        break;
                    }
                }
                goto L_b30;
            }
            v11 = (uint64_t)local_888;
            v2 = v26;
        }
        v37 = v11 - 8;
        do {
            v37 = v37 + 8;
            v38 = *(ptr_u *)v37;
            if (v38 == NULL) continue;
            *(uint64_u *)local_9b8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_9b8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_9b8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_9b8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v38, local_9b8);
            v39 = movemask32x4(v_fcmp_ole32x4(v12, *(uint128_u *)&local_9b8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_9b8, v13));
            v40 = ~(uint8_t)v39;
            if ((v40 & 7) != 0) {
                v2 = ((uint64_t)v39 & 0xffffffffffffff00) | v40;
            } else {
                v41 = v38->f0x30_8;
                v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3));
                v43 = (uint32_t)(((uint64_t)v38 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_978[68] = (((uint32_t)v41 & 0x1f) << 17) | v43 | ((*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) << 5) & 0xffc00000);
                ((void (*)(FD_ANYARGS))sub_1417637e0)(local_978,   &v2);
            }
        } while (v37 != v14);
    L_b30:
        v44 = *(uint64_u *)&local_978[16];
        if (v44 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v44,   &v2);
        }
    }
    v45 = (v2 & 0xffffffffffffff00) | a1->f0x50_8;
    for (;;) {
        v46 = a1->f0x50_8;
        v47 = (uint8_t)v45 == v46;
        a1->f0x50_8 = v47 ? (uint8_t)v45 | 2 : v46;
        v48 = v47 ? v45 : (v45 & 0xffffffffffffff00) | v46;
        if ((uint8_t)v45 != v46) {
            v45 = v48;
        } else {
            break;
        }
    }
    if (((uint8_t)v48 & 1) != 0) {
        *(uint32_u *)&g_14ab55190 = *(uint32_u *)&g_14ab55190 & rol32(0xfffffffe, (uint8_t)((((uint32_t)(uint64_t)a1 + 0xb54ab170) >> 5) * 0xffffffab) & 0x1f);
    }
    return;
}
