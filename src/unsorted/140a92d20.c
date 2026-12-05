#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a92d20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14000cc40.h"
#include "unsorted/14000d780.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14006a390.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1403097b0.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14038d060.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14072fac0.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/1407f5140.h"
#include "unsorted/140a92b80.h"
#include "unsorted/140a94660.h"
#include "unsorted/140bb1470.h"
#include "unsorted/1413b79e0.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/141d10f50.h"
#include "unsorted/141fa72b0.h"
#include "unsorted/144a78870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144defb90.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145016e50.h"
#include "unsorted/145016ec0.h"
#include "unsorted/14545bd70.h"
#include "unsorted/145647140.h"

void sub_140a92d20(struct s_140a92d20_0 *a1)
{
    uint128_t xmm3;
    uint32_t v1, v5;
    float v2, v12, v14, v21;
    uint64_t v3, v7, v13, v15;
    uint128_t v4, v8, v9, v10, v17, v18, v19, v20, v22, v23, v24;
    struct s_145016ec0_0 *v6;
    void *v11;
    struct s_145016ec0_0 *v16;
    uint128_t local_48;

    a1->f0x0_32 = 0;
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)((void *)a1 + (v3 << 3) + 40);
            if (v6 != NULL) {
                sub_145016ec0(v6, &local_48);
                v5 = a1->f0x24_32;
                xmm3 = __clobbered_xmm3;
                v4 = v_fadd32x4(v4, local_48);
            }
            v3 = v3 + 1;
            v7 = v5;
        } while (v3 < v7);
        v8 = (uint128_t)as_u32((float)(int64_t)v7);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = rcpps(v9);
        v11 = (void *)a1 + 16;
        *(uint128_t *)v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v4);
        if (v5 == 0) {
            v12 = 0.0f;
        } else {
            v13 = 0;
            v14 = 0.0f;
            do {
                v15 = (uint64_t)a1 + (v13 << 3) + 40;
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    sub_145016ec0(v16, &local_48);
                    v17 = v_fsub32x4(local_48, *(uint128_u *)v11);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
                    ((void (*)(FD_ANYARGS))sub_140a92ee0)(*(uint64_u *)v15,   &v20);
                    v5 = a1->f0x24_32;
                    xmm3 = __clobbered_xmm3;
                    v14 = f32_max_x86(v14, as_f32((uint32_t)v20));
                }
                v13 = v13 + 1;
            } while (v13 < v5);
            v12 = v14;
        }
        v21 = f32_sqrt(a1->f0x0_f32) + v12;
        a1->f0x0_f32 = v21;
        v2 = v21;
    }
    if (a1->f0xaa_8 == 0) {
        if (!(a1->f0x464_f32 - v2 > 0.5f)) {
            v22 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1136), *(uint128_u *)((void *)a1 + 16));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.25f)) {
                if (a1->f0xab_8 != 0) {
                    return;
                }
                sub_140a92fe0(a1);
                if (a1->f0xab_8 != 1) {
                    return;
                }
                sub_140a92fd0();
                return;
            }
        }
    }
    a1->f0x464_f32 = v2;
    *(uint128_t *)((void *)a1 + 1136) = *(uint128_t *)((void *)a1 + 16);
    if ((uint8_t)sub_140a93820(a1) == 0) {
        a1->f0xaa_8 = 1;
        return;
    }
    a1->f0xaa_8 = 0;
    sub_140a92fe0(a1);
    sub_140a92fd0();
    return;
}

void sub_140a92ee0(struct s_140a92ee0_0 *a1)
{
    uint32_t v1, v3, v6, v7, v8, v9;
    void *v2, *v10, *v11;
    uint64_t v4;
    struct s_140a92ee0_32 *v5;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a1->f0x14_32;
    if (v1 == 3) {
        v2 = (void *)a1->f0x0_64;
        if (v2 == NULL) {
            v2 = (void *)sub_1415a98f0(a1->f0x8_32);
            if (v2 == NULL) {
                return;
            }
        }
        VCALL(v2, 13)(v2, local_18, local_28);
        return;
    }
    if (v1 != 4) {
        v3 = a1->f0x10_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v7 = (v6 >> 17) & 0x3ff;
        if (v7 != v3 >> 22) {
            return;
        }
        v8 = v5->f0x30_32;
        v9 = v6 & v8;
        if (v9 != v8) {
            return;
        }
        v10 = (void *)v5->f0x0_64;
        if (v10 == NULL) {
            return;
        }
        v11 = v10 + (uint32_t)v4 * v5->f0x8_32;
        VCALL(v11, 66)(v11, v10, v9, v7); return;
    }
    if (sub_144f1f810(a1->f0xc_32) != 0) {
        return;
    }
    return;
}

void sub_140a92fd0(void)
{
    *(uint32_u *)&g_14a17f9c8 = *(uint32_u *)&g_14abbef44;
    return;
}

void sub_140a92fe0(struct s_140a92fe0_0 *a1)
{
    uint32_t v1, v23, v29, v31, v35;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v24, *v37, *v38;
    uint64_t v3, v25, v32, v40, v41, v42, v43, v44;
    float v22, v45;
    struct s_140a92fe0_33 *v26;
    struct s_140a92fe0_32 *v27;
    uint16_t v28, v34;
    bool v30, v36;
    struct s_140a92fe0_34 *v33;
    uint128_t v39;
    uint64_t local_128;
    uint32_t local_114;
    uint8_t local_110[4];
    uint8_t local_10c[4];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[40];
    uint32_t local_80;
    uint8_t local_7c[44];

    a1->f0xab_8 = 0;
    v1 = a1->f0xb0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xb8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_140a93560(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140a93560(v4 + 72);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140a93560(v4 + 120);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140a93560(v4 + 168);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140a93560(v4 + 216);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140a93560(v4 + 264);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140a93560(v4 + 312);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140a93560(v4 + 360);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140a93560(v4 + 408);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140a93560(v4 + 456);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140a93560(v4 + 504);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140a93560(v4 + 552);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140a93560(v4 + 600);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140a93560(v4 + 648);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140a93560(v4 + 696);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140a93560(v4 + 744);
            }
            v3 = v3 + 784;
        } while ((uint64_t)v1 * 784 != v3);
    }
    a1->f0xb4_32 = 0;
    v20 = (void *)a1 + 16;
    v21 = *(ptr_u *)&g_14a9e88c0;
    v22 = f32_min_x86(a1->f0x0_f32 + 5.0f, 50.0f);
    local_c8 = *(uint128_t *)v20;
    if ((uint8_t)sub_14545bd70(v21, &local_c8, v22) == 0) {
        return;
    }
    if (a1->f0x24_32 == 1) {
        sub_14014cfe0(local_b8);
        *(uint128_t *)local_b8 = *(uint128_t *)v20;
        *(uint32_u *)&local_b8[16] = 0x41f00000;
        *(uint32_u *)&local_7c[40] = 0x40400000;
        sub_1403fc0d0(local_b8, 0);
        if ((uint8_t)sub_14014cec0(local_b8) != 0) {
            v23 = local_80;
            v24 = *(ptr_u *)&g_14a9e88c0;
            v25 = (uint64_t)v23 & 0xffff;
            if (v25 == 0xffff) {
                v26 = NULL;
            } else if ((uint32_t)v25 > 4799) {
                v26 = NULL;
            } else {
                v27 = *(ptr_u *)(v24 + (v25 << 3) + 3120);
                if (v27 == NULL) {
                    v26 = NULL;
                } else {
                    v28 = v27->f0x8_16;
                    v29 = v23 >> 16;
                    v30 = v27->f0x48_16 != 0;
                    if (v29 >= v28 || ((v28 != 0) | v30) == 0) {
                        v26 = NULL;
                    } else {
                        v26 = (struct s_140a92fe0_33 *)((uint64_t)v29 * 52 + v27->f0x0_64);
                    }
                }
            }
            v31 = *(uint32_u *)local_7c;
            v32 = (uint64_t)v31 & 0xffff;
            if (v32 != 0xffff && (uint32_t)v32 <= 4799) {
                v33 = *(ptr_u *)(v24 + (v32 << 3) + 3120);
                if (v33 != NULL) {
                    v34 = v33->f0x8_16;
                    v35 = v31 >> 16;
                    v36 = v33->f0x48_16 != 0;
                    if (v35 < v34) {
                        if (((v34 != 0) | v36) != 0 && v26 != NULL) {
                            v37 = (void *)v33->f0x0_64;
                            if (v37 != NULL) {
                                v38 = v37 + (uint64_t)v35 * 52;
                                if ((v26->f0xc_32 & 0x80000010) == 16) {
                                    v39 = *(uint128_t *)v20;
                                    local_128 = 0;
                                    v40 = (uint64_t)&local_114;
                                    v41 = (uint64_t)local_d8;
                                    v42 = 0xffffffff;
                                    v43 = v23;
                                    v44 = v31;
                                } else {
                                    if ((*(uint32_u *)(v38 + 12) & 0x80000010) != 16) {
                                        local_f8 = *(uint128_t *)v20;
                                        if ((uint8_t)sub_140a935d0(&local_f8, v23, v31) == 0) goto L_b40;
                                        goto L_b39;
                                    }
                                    v39 = *(uint128_t *)v20;
                                    local_128 = 0;
                                    v40 = (uint64_t)&local_114;
                                    v41 = (uint64_t)local_e8;
                                    v42 = v23;
                                    v43 = v31;
                                    v44 = 0xffffffff;
                                }
                                *(uint128_t *)v41 = v39;
                                if ((uint8_t)sub_140a94660(v42, v43, v44, v41, local_10c, local_110, local_108, v40, local_128) == 0) goto L_b40;
                                v45 = as_f32(local_114);
                                if (!(1.0f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000))), v45))) goto L_b40;
                            L_b39:
                                sub_140a93610(a1, v26, &local_80, local_7c);
                                sub_140a93610(a1, v38, local_7c, &local_80);
                            }
                        }
                    }
                }
            }
        }
    }
L_b40:
    sub_14014cfb0(local_b8);
    *(uint128_t *)&local_b8[16] = *(uint128_t *)v20;
    *(ptr_u *)local_b8 = (void *)sub_144a788a0;
    *(ptr_u *)&local_b8[32] = a1;
    *(float_u *)&local_b8[8] = v22;
    sub_14038d060(local_b8);
    a1->f0xab_8 = 1;
    return;
}

int32_t sub_140a93560(struct s_140a93560_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_140a93560_32 *v4, *v5;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b3;
            do {
                v5 = (struct s_140a93560_32 *)v4->f0x30_64;
                sub_144d9c130(v4);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x18_32;
        continue_b3:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    return 0;
}

int8_t sub_140a935d0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_1c;
    uint128_t local_18;

    local_1c = 0;
    local_18 = *(uint128_t *)a1;
    v1 = sub_140a93df0(a2, a3, &local_18, &local_1c);
    return (uint8_t)v1 & (0.0f >= as_f32(local_1c));
}

void sub_140a93610(struct s_144defb90_0 *a1, struct s_140a93610_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v6, v10;
    uint64_t v3, v4, v7, v12, v13;
    void *v5, *v8, *v11, *v14;
    uint8_t v9;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(uint32_u *)a3;
    local_4c = v1;
    sub_140a94150((void *)a1 + 176, local_48, &local_4c);
    v2 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_48;
    } else {
        v5 = *(ptr_u *)local_48;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        v7 = v6 * 48 + (v3 * 784 + (uint64_t)v5);
        *(uint32_u *)(v7 + 16) = v1;
        *(uint64_u *)(v7 + 24) = 0;
        *(uint32_u *)(v7 + 32) = 0xffffffff;
        *(uint8_t *)(v7 + 63) = 0;
        *(uint128_u *)(v7 + 40) = 0;
        *(uint32_u *)(v7 + 56) = 0;
        v4 = v6;
    }
    v8 = v5 + v3 * 784 + ((uint32_t)(v4 * 3) << 4) + 24;
    sub_140a93780(v8, a1, *(uint32_u *)a3);
    v9 = a2->f0x2c_8;
    if (v9 == 0) {
        return;
    }
    v10 = *(uint32_u *)a4;
    v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v12 = (int16_t)a2->f0x26_16;
    v13 = v9;
    for (;;) {
        v14 = v11 + ((uint64_t)(uint32_t)v12 << 5);
        if (*(uint32_u *)(v14 + 4) == v10) break;
        if (v13 == 1) {
            return;
        }
        v12 = v12 + 1;
        v13 = v13 - 1;
    }
    sub_140a93740(v8, *(uint8_t *)(v14 + 27), v12); return;
}

void sub_140a93740(void *a1, uint8_t a2, uint32_t a3)
{
    uint32_t local_30;
    uint8_t local_2c[44];

    local_30 = a3;
    *(uint32_u *)local_2c = a2;
    *(v256_u *)&local_2c[4] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2c[36] = 0;
    sub_1413b7a60(a1 + 16, &local_30, local_2c);
    return;
}

void sub_140a93780(struct s_140a93780_0 *a1, struct s_144defb90_0 *a2, uint32_t a3)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_140a93780_32 *v3;
    uint16_t v4;
    bool v6;
    void *v7;
    uint128_t local_18;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    v1 = a3 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        v2 = 0;
        a1->f0xc_8 = v2;
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        v2 = 0;
        a1->f0xc_8 = v2;
        return;
    }
    v4 = v3->f0x8_16;
    v5 = a3 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4 || ((v4 != 0) | v6) == 0) {
        v2 = 0;
        a1->f0xc_8 = v2;
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 != NULL) {
        local_18 = *(uint128_u *)(v7 + (uint64_t)v5 * 52);
        v2 = sub_144defb90(a2, &local_18, 2);
        a1->f0xc_8 = v2;
        return;
    }
    v2 = 0;
    a1->f0xc_8 = v2;
    return;
}

int32_t sub_140a93820(struct s_140a93820_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v9, v10, v52, v53, v56, v69;
    uint64_t v2, v3, v13, v15, v51, v54, v61;
    struct s_140a93820_32 *v4;
    struct s_140a93820_34 *v5, *v7;
    struct s_140a93820_33 *v6;
    struct s_140a93820_35 *v8;
    struct s_140a93820_36 *v11;
    struct s_140a93820_37 *v12;
    struct s_141fa72b0_0 *v14;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v58, v59,
        v60, v65, v66, v67;
    struct s_140a93820_38 *v55;
    void *v57, *v64;
    struct s_140a93820_39 *v62;
    float v63;
    int32_t v68;
    uint8_t local_20c8[16];
    uint8_t local_20b8[16];
    uint128_t local_20a8;
    uint8_t local_2098[80];
    uint8_t local_2048[64];
    uint128_t local_2008;
    uint8_t local_1ff8[8016];

    __chkstk();
    sub_140bb1850(local_1ff8);
    if (a1->f0x24_32 == 0) {
        v1 = a1->f0x18_32;
        a1->f0x484_32 = v1;
        a1->f0x480_32 = v1;
    } else {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 40;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b23;
            if (v4->f0x14_32 != 4) {
                v5 = NULL;
            } else {
                v6 = (struct s_140a93820_33 *)sub_144f1f810(v4->f0xc_32);
                if (v6 == NULL) {
                    v5 = NULL;
                } else {
                    v7 = (struct s_140a93820_34 *)v6->f0x18_64;
                    if (v7 == NULL) {
                        v5 = NULL;
                    } else {
                        VCALL(v7, 1)(v7, local_20c8);
                        if (*(uint32_u *)local_20c8 != 0xc31e8875) {
                            v5 = NULL;
                        } else {
                            v5 = (struct s_140a93820_34 *)v6->f0x18_64;
                        }
                    }
                }
            }
            v8 = *(ptr_u *)v3;
            v9 = v8->f0x10_32;
            v10 = v8->f0x14_32;
            v11 = (struct s_140a93820_36 *)sub_145016e50(v9, v10);
            if (v11 != NULL) {
                v12 = (struct s_140a93820_37 *)sub_144eb4210(v11->f0x9c_32);
                if (v12 != NULL) {
                    if (v12->f0x144_32 == 0) {
                        return 0;
                    }
                    sub_144dc8a90((void *)v12 + 192, local_20c8, 1.0f);
                    v13 = 4;
                    rdi = v9;
                    sub_14000cc40(local_1ff8, local_20c8, v13);
                    goto continue_b23;
                }
            }
            if (v10 != 3) {
                if (v5 == NULL) {
                    v14 = (struct s_141fa72b0_0 *)sub_144dd0bd0(v9);
                    if (v14 == NULL) {
                        rdi = v9;
                        goto continue_b23;
                    }
                    sub_141fa72b0(v14, local_20c8, local_20b8, &local_20a8, local_2098);
                    v15 = 4;
                    rdi = v9;
                    sub_14000cc40(local_1ff8, local_20c8, v15);
                    goto continue_b23;
                }
                VCALL(v5, 23)(v5, local_2048);
                v16 = *(uint128_t *)local_2048;
                v17 = v5->f0x30_32;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = *(uint128_t *)&local_2048[48];
                v20 = *(uint128_t *)&local_2048[16];
                v21 = v5->f0x34_32;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = *(uint128_t *)&local_2048[32];
                v24 = v5->f0x38_32;
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = v_fmuladd32x4(v18, v16, v19);
                v27 = v_fmuladd32x4(v_fneg32x4(v18), v16, v19);
                v28 = v_fneg32x4(v22);
                v29 = v_fmuladd32x4(v28, v20, v26);
                v30 = v_fmuladd32x4(v22, v20, v26);
                v31 = v_fmuladd32x4(v28, v20, v27);
                v32 = v_fmuladd32x4(v22, v20, v27);
                v33 = v_fneg32x4(v25);
                *(uint128_t *)local_20c8 = v_fmuladd32x4(v33, v23, v31);
                *(uint128_t *)local_20b8 = v_fmuladd32x4(v33, v23, v29);
                local_20a8 = v_fmuladd32x4(v33, v23, v30);
                *(uint128_t *)local_2098 = v_fmuladd32x4(v33, v23, v32);
                *(uint128_t *)&local_2098[16] = v_fmuladd32x4(v25, v23, v31);
                *(uint128_t *)&local_2098[32] = v_fmuladd32x4(v25, v23, v29);
                *(uint128_t *)&local_2098[48] = v_fmuladd32x4(v25, v23, v30);
                *(uint128_t *)&local_2098[64] = v_fmuladd32x4(v25, v23, v32);
                rdi = v9;
            } else {
                rdi = sub_1415a98f0(v8->f0x8_32);
                if (rdi == 0) {
                    rdi = v9;
                    goto continue_b23;
                }
                if ((uint8_t)VCALL(rdi, 21)(rdi, local_2048)   == 0) goto continue_b23;
                if ((uint8_t)VCALL(rdi, 17)(rdi, &local_2008)   == 0) goto continue_b23;
                v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_2008);
                v35 = *(uint128_t *)local_2048;
                v36 = *(uint128_t *)&local_2048[48];
                v37 = *(uint128_t *)&local_2048[16];
                v38 = *(uint128_t *)&local_2048[32];
                v39 = (uint32_t)v34;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                v42 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
                v43 = v_fmuladd32x4(v_fneg32x4(v40), v35, v36);
                v44 = v_fmuladd32x4(v40, v35, v36);
                v45 = v_fneg32x4(v41);
                v46 = v_fmuladd32x4(v45, v37, v43);
                v47 = v_fmuladd32x4(v45, v37, v44);
                v48 = v_fmuladd32x4(v41, v37, v44);
                v49 = v_fmuladd32x4(v41, v37, v43);
                v50 = v_fneg32x4(v42);
                *(uint128_t *)local_20c8 = v_fmuladd32x4(v50, v38, v46);
                *(uint128_t *)local_20b8 = v_fmuladd32x4(v50, v38, v47);
                local_20a8 = v_fmuladd32x4(v50, v38, v48);
                *(uint128_t *)local_2098 = v_fmuladd32x4(v50, v38, v49);
                *(uint128_t *)&local_2098[16] = v_fmuladd32x4(v42, v38, v46);
                *(uint128_t *)&local_2098[32] = v_fmuladd32x4(v42, v38, v47);
                *(uint128_t *)&local_2098[48] = v_fmuladd32x4(v42, v38, v48);
                *(uint128_t *)&local_2098[64] = v_fmuladd32x4(v42, v38, v49);
            }
            v51 = 8;
            sub_14000cc40(local_1ff8, local_20c8, v51);
        continue_b23:
            v52 = a1->f0x24_32;
            v2 = v2 + 1;
        } while (v2 < v52);
        v53 = a1->f0x18_32;
        a1->f0x484_32 = v53;
        a1->f0x480_32 = v53;
        if (v52 != 0) {
            v54 = 0;
            do {
                v55 = *(ptr_u *)((void *)a1 + (v54 << 3) + 40);
                if (v55 == NULL) goto continue_b39;
                v56 = v55->f0x14_32;
                if (v56 == 3) {
                    v57 = (void *)sub_1415a98f0(v55->f0x8_32);
                    if (v57 == NULL) goto continue_b39;
                    VCALL(v57, 12)(v57, local_20c8, local_2048);
                    v58 = a1->f0x480_64;
                    v59 = *(uint32_u *)&local_2048[8];
                    v60 = *(uint32_u *)&local_20c8[8];
                    v61 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v58, v59, 0, 4, 2, 3), v_shuffle32x4(v58, v60, 4, 1, 2, 3)), v58, v_shuffle32x4(v60, v59, 0, 4, 2, 3));
                } else {
                    if (v56 == 4) {
                        v62 = (struct s_140a93820_39 *)sub_144f1f810(v55->f0xc_32);
                        if (v62 == NULL) goto continue_b39;
                        v63 = a1->f0x484_f32;
                        a1->f0x480_f32 = f32_min_x86(a1->f0x480_f32, v62->f0x98_f32);
                        a1->f0x484_f32 = f32_max_x86(v63, v62->f0xa8_f32);
                        goto continue_b39;
                    }
                    if (v56 > 2) goto continue_b39;
                    v64 = (void *)sub_144dd0bd0(v55->f0x10_32);
                    if (v64 == NULL) goto continue_b39;
                    VCALL(v64, 71)(v64, local_20c8);
                    v65 = insert128(0xbf800000, as_u32(-1.0f + *(float_u *)&local_20c8[8]), 0, 32);
                    v66 = a1->f0x480_64;
                    v67 = *(uint32_u *)&local_20b8[8];
                    v61 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v66, v67, 0, 4, 2, 3), v_shuffle32x4(v66, v65, 4, 1, 2, 3)), v66, v_shuffle32x4(v65, v67, 0, 4, -1, -1));
                }
                a1->f0x480_64 = v61;
            continue_b39:
                v54 = v54 + 1;
            } while (v54 < a1->f0x24_32);
            rdi = (uint64_t)local_20c8;
        }
    }
    a1->f0x460_16 = 0;
    if ((uint8_t)sub_14000d780(local_1ff8, (void *)a1 + 192) == 0) {
        sub_141d10f50(a1, 1);
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v68 = a1->f0xc4_32;
    v69 = (rdi & 0xffffffffffffff00) | 1;
    if (v68 < 3) {
        return v69;
    }
    a1->f0x461_8 = 1;
    if (v68 == 3) {
        return v69;
    }
    sub_14000c2b0((void *)a1 + 208, (uint32_t)v68, (void *)a1 + 992);
    a1->f0x460_8 = 1;
    return v69;
}

int8_t sub_140a93df0(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    void *v1, *v12, *v13;
    uint32_t v2, v6, v8, v11;
    struct s_144eb5520_1 *v3;
    struct s_140a93df0_32 *v4;
    uint16_t v5, v10;
    bool v7;
    struct s_140a93df0_33 *v9;
    struct s_140a93df0_34 *v14;
    uint128_t v15, v16, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40;
    float v17, v18, v19, v22;
    uint8_t v20, v21;

    *(uint32_u *)a4 = 0;
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_144eb5520_1 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v8 = a2 & 0xffff;
    if (v8 == 0xffff || v8 > 4799) {
        return 0;
    }
    v9 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 3120);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_16;
    if (((v9->f0x48_16 != 0) | (v10 != 0)) != 1) {
        return 0;
    }
    v11 = a2 >> 16;
    if (v11 >= v10 || v3 == NULL) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12 + (uint64_t)v11 * 52;
    v14 = (struct s_140a93df0_34 *)sub_144eb5520(v1, v3, v13);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v_shuffle32x4(0, *(uint128_u *)v13, 4, 5, 2, 7);
    v16 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)v3, 4, 5, 2, 7), v15);
    if ((v14->f0x14_8 & 0x20) != 0) {
        v17 = v14->f0x8_f32 * 0.5f;
        v18 = v17;
    } else {
        v19 = v14->f0x8_f32;
        v20 = v14->f0x1b_8;
        v21 = v14->f0x1a_8;
        if (v20 == 0) {
            v14 = (struct s_140a93df0_34 *)(uint64_t)v21;
        } else {
            if (v21 != 0) {
                v22 = v14->f0xc_f32 * 0.5f;
                v17 = f32_fma(v19, (float)(int32_t)(uint32_t)v21, v22);
                v14 = (struct s_140a93df0_34 *)(uint64_t)v20;
                v18 = f32_fma(v19, (float)(int32_t)(uint32_t)v20, v22);
                goto L_b21;
            }
            v14 = (struct s_140a93df0_34 *)(uint64_t)v20;
        }
        v17 = (float)(int32_t)(uint64_t)v14 * 0.5f * v19;
        v18 = v17;
    }
L_b21:
    v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), 0x3f800000));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rcpps(v30);
    v32 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
    v33 = v_fsub32x4(v32, v15);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v16), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000), v33), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fsub32x4(v_fmuladd32x4(v16, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v30) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15), v32);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v18 = v17;
    }
    *(float_u *)a4 = f32_max_x86(0.0f, f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) - v18);
    return 1;
}

void sub_140a94150(struct s_140a94150_0 *a1, struct s_140a94150_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v46, v47, v48, v49, v50, v54, v56, v57, v58;
    void *v2, *v12, *v27, *v41, *v43, *v44, *v52, *v59, *v60;
    uint8_t v10;
    uint128_t v13, v53, v55;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v45, v51;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 784;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + v16 * 48) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) {
                                v19 = v17;
                            } else {
                                v20 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 784 + (v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b17;
                                    }
                                    v21 = v20 + 1;
                                    v20 = v21;
                                } while (v17 != v20);
                                v19 = v17;
                            }
                        L_b17:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 784 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 784;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 784;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            for (;;) {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b32;
                    v44 = (void *)a1->f0x8_64;
                    v45 = (uint64_t)v41 + 16 + v42 * 48;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (v50 >> 7) & v47;
                    v52 = v44 + v51 * 784;
                    v53 = *(uint128_t *)v52;
                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                    if (v54 == 0) {
                        for (;;) {
                            v51 = ((uint32_t)v51 + 1) & v47;
                            v52 = v44 + v51 * 784;
                            v55 = *(uint128_t *)v52;
                            v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                            if (v56 != 0) {
                                v57 = v56;
                                break;
                            }
                        }
                    } else {
                        v57 = v54;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v52 + v58) = (uint8_t)v50 & 0x7f;
                    v59 = (void *)(v45 + 8);
                    v60 = v52 + v58 * 48;
                    *(uint32_u *)(v60 + 16) = *(uint32_u *)v45;
                    sub_140a94540(v60 + 24, v59);
                    *(uint8_t *)v43 = 128;
                    sub_140a93560(v59);
                continue_b32:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 784;
                if ((uint64_t)v41 == (uint64_t)v4 * 784 + (uint64_t)v2) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

struct s_140a94540_0 *sub_140a94540(struct s_140a94540_0 *a1, struct s_140a94540_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_140a94540_32 *v4;
    void *v5;
    struct s_140a94540_33 *v6;
    v256_t v7;

    a1->f0x8_32 = 0xffffffff;
    a1->f0x27_8 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_8 = a2->f0xc_8;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    v1 = a2->f0x18_32;
    a1->f0x18_32 = v1;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x1c_32 = 0;
    a1->f0x10_64 = sub_144f97130(v1 > -1 ? (int64_t)v1 << 3 : -1);
    if (v1 == 0) {
        a1->f0x27_8 = 0;
        return a1;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x10_64 + v3);
        *(uint64_u *)(a1->f0x10_64 + v3) = 0;
        if (v4 == NULL) goto continue_b3;
        v5 = (void *)(v3 + a1->f0x10_64);
        for (;;) {
            v6 = (struct s_140a94540_33 *)sub_144f97130(56);
            if (v6 != NULL) {
                v6->f0x0_32 = v4->f0x0_32;
                v7 = *(v256_u *)((void *)v4 + 16);
                *(v256_u *)((void *)v6 + 4) = *(v256_u *)((void *)v4 + 4);
                *(v256_u *)((void *)v6 + 16) = v7;
                v6->f0x30_64 = 0;
            }
            *(ptr_u *)v5 = v6;
            v4 = (struct s_140a94540_32 *)v4->f0x30_64;
            if (v4 == NULL) break;
            v5 = (void *)v6 + 48;
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != (uint32_t)v1);
    a1->f0x27_8 = 0;
    return a1;
}
