#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b1720.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401881b0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140321c30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14060bd40.h"
#include "unsorted/140628580.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/1408b2630.h"
#include "unsorted/140ad6430.h"
#include "unsorted/141280630.h"
#include "unsorted/1416cf400.h"
#include "unsorted/1417a6670.h"
#include "unsorted/141aa94c0.h"
#include "unsorted/141fc0420.h"
#include "unsorted/141fc0970.h"
#include "unsorted/142aa2b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451dc740.h"
#include "unsorted/14540b910.h"
#include "unsorted/14546af90.h"
#include "unsorted/14546afb0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456de530.h"
#include "unsorted/1456de580.h"

__regs_t sub_1408b1720(struct s_1408b1720_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x19c_32 & 0xfffffffc;
    if (v1 != 4) {
        return __regs(  v1,   xmm0);
    }
    sub_1408b1790(a1);
    v2 = a1->f0x1e4_32;
    v3 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(((v3 == NULL) | (v2 >= a1->f0x30_16)) == 0), 0)) {
        sub_1408b2540(v3 + (uint64_t)v2 * 224);
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_1408b1ba0)(a1,   &xmm0);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return __tailcall(sub_140adce30(a1, 4));
    }
    return __regs(  v4,   xmm0);
}

void sub_1408b1790(struct s_1408b1790_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1408b1790_32 *v2;

    v1 = a1->f0x160_32;
    if (v1 == 0x1ffff) {
        sub_1408b17f0(a1); return;
    }
    v2 = *(ptr_u *)&g_149eddc80;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        sub_1408b17f0(a1); return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        sub_1408b17f0(a1); return;
    }
    if (v2->f0x0_64 == 0) {
        sub_1408b17f0(a1); return;
    }
    sub_1456de530(a1); return;
}

void sub_1408b17f0(struct s_1408b17f0_0 *a1)
{
    uint32_t v1, v4, v7, v8, v12, v13, v17, v18, v22;
    uint64_t v2, v6, v11, v14, v19, v20;
    uint16_t v3;
    struct s_14546af90_0 *v5;
    float v9, v16;
    int32_t v10, v15;
    void *v21;

    a1->f0x90_16 = 0;
    v1 = (uint32_t)sub_1408b1ab0(a1);
    if (v1 >= a1->f0x30_16) {
        return;
    }
    v2 = sub_14540b910();
    v3 = a1->f0x30_16;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_14546af90_0 *)a1->f0x28_64;
        v4 = 0;
        v6 = v3;
        do {
            v4 = v4 + (uint32_t)sub_1408b1a20(v5);
            v5 = (void *)v5 + 224;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = a1->f0x1f0_32;
    v8 = v4 + (uint32_t)v2;
    v9 = a1->f0x1f4_f32;
    v10 = f32_unordered(0.0f, v9) ? 0 : (f32_lessgreater(0.0f, v9) ? 0 : v1);
    if (v3 <= v10) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = (uint32_t)(v1 + v11) % a1->f0x30_16;
        v14 = (uint64_t)v13 * 224;
        if ((uint8_t)sub_140ad75d0(a1->f0x28_64 + v14) == 0) {
            v15 = a1->f0x1e4_32;
            if ((int32_t)v13 <= v15 && ((uint32_t)v15 != v13 || (a1->f0x219_8 & 1) == 0)) {
                if (v13 <= v1) {
                    v16 = a1->f0x1f4_f32;
                    if (v16 != 0.0f) goto L_b8;
                }
                v17 = v12;
                goto continue_b10;
            }
        }
    L_b8:
        v18 = (uint32_t)sub_1408b1940(a1->f0x28_64 + v14, a1->f0x1c0_32) + v12;
        if (v18 > (v8 >= v7 ? v7 : v8)) break;
        v19 = a1->f0x90_16;
        v20 = v14 + a1->f0x28_64;
        v21 = (void *)a1->f0x88_64;
        a1->f0x90_16 = v19 + 1;
        *(uint64_u *)(v21 + (v19 << 3)) = v20;
        v17 = v18;
    continue_b10:
        v22 = (uint32_t)v11 + 1;
        v11 = v22;
        v12 = v17;
    } while (v3 - (uint32_t)v10 != v22);
    return;
}

int32_t sub_1408b1940(struct s_1408b1940_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2, v6;
    uint32_t v3;
    struct s_1408b1940_0 *v4;
    int64_t v5;

    v1 = sub_1408b19b0(a1, (uint32_t)a2);
    v2 = a1->f0x90_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!(v2 < 1), 1)) {
        return v3;
    }
    v4 = a1;
    v5 = 0;
    v6 = v2;
    do {
        if ((uint64_t)v4 != v1) {
            v3 = v3 + (uint8_t)sub_140ad7620(v4->f0x18_64);
            v6 = a1->f0x90_32;
        }
        v5 = v5 + 1;
        v4 = (void *)v4 + 72;
    } while (v5 < v6);
    return v3;
}

void *sub_1408b19b0(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_1408b19e0_0 *v1;

    v1 = (struct s_1408b19e0_0 *)sub_1408b19e0(a1, (uint32_t)a2);
    return (void *)(v1 == NULL ? ((int32_t)a1->f0x90_32 > 0 ? (uint64_t)a1 : 0) : (uint64_t)v1);
}

struct s_1408b19e0_0 *sub_1408b19e0(struct s_1408b19e0_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1408b19e0_32 *v3;
    uint32_t v4;

    if (a2 > 1) {
        return NULL;
    }
    v1 = a1->f0x90_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = v1;
    do {
        v3 = (struct s_1408b19e0_32 *)a1->f0x30_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x20_32;
        }
        if (v4 == (uint32_t)a2) {
            return a1;
        }
        a1 = (void *)a1 + 72;
        v2 = v2 - 1;
    } while (v2 != 0);
    return NULL;
}

int32_t sub_1408b1a20(struct s_14546af90_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8;
    uint64_t v2;
    uint8_t v5;
    struct s_1408b1a20_32 *v6;

    v1 = (uint32_t)sub_14546af90(a1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)((void *)a1 + v2 + 8);
            if (v4 == 0x1ffff) {
                v5 = 0;
            } else {
                v6 = *(ptr_u *)&g_149eddc80;
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
                if ((v4 ^ v7) > 0x1ffff || (v8 = v6->f0x30_32, (v7 & v8) != v8)) {
                    v5 = 0;
                } else {
                    v5 = v6->f0x0_64 != 0;
                }
            }
            v2 = v2 + 72;
            v3 = v3 + v5;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_1408b1ab0(struct s_1408b1ab0_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v4, v5;
    float v6;
    uint32_t v7, v8;

    v1 = a1->f0x19c_32;
    if (__builtin_expect(!!((v1 == 7 || (v1 <= 5 && (a1->f0x218_8 & 0x20) != 0)) && (a1->f0x219_8 & 2) != 0), 1)) {
        v2 = sub_142aa3220(a1);
    } else {
        v3 = a1->f0x1e4_32;
        if (v3 > -1) {
            v4 = 0;
            v5 = 0;
            v2 = (uint32_t)v3;
            for (;;) {
                if (v4 < a1->f0x30_16) {
                    if ((uint8_t)sub_140ad75d0(a1->f0x28_64 + v5) != 0) {
                        v2 = (uint32_t)v4;
                        goto L_b6;
                    }
                    v2 = a1->f0x1e4_32;
                }
                if ((int64_t)v4 >= (int32_t)v2) break;
                v4 = v4 + 1;
                v5 = v5 + 224;
            }
        } else {
            v2 = (uint32_t)v3;
        }
        if ((uint32_t)v2 >= a1->f0x30_16 || (a1->f0x219_8 & 1) == 0) {
            v2 = (uint32_t)v2 + 1;
        }
    }
L_b6:
    v6 = a1->f0x1f4_f32;
    v7 = ~((int32_t)v2 >> 31) & (uint32_t)v2;
    if (__builtin_expect(!!(v6 != 0.0f), 0)) {
        v8 = v7 % a1->f0x30_16;
    } else {
        v8 = v7;
    }
    return v8;
}

int32_t sub_1408b1ba0(struct s_1408b1ba0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v15, v16, v18, v21, v23, v25;
    struct s_1408b1ba0_32 *v2;
    bool v3, v6, v9, v10;
    uint64_t v4, v17, v19, v20, v24, v26;
    uint8_t v7, v8, v11, v13, v14;
    struct s_1408b1ba0_33 *v12;
    struct s_1408b1ba0_36 *v22;
    uint8_t local_1e8[264];
    uint8_t local_c8[104];
    uint32_t local_60;
    uint8_t local_5c[39];

    if ((a1->f0x218_8 & 0x40) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_1407d1e30(local_1e8);
        v2 = (struct s_1408b1ba0_32 *)a1->f0x100_64;
        v3 = v2 == NULL;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
            v5 = 2;
        } else {
            v4 = v2->f0x34_32;
            v5 = v2->f0x3c_32;
        }
        *(uint32_u *)&local_1e8[36] = v4;
        *(uint32_u *)&local_1e8[176] = v5;
        *(uint8_t *)&local_1e8[16] = 1;
        v6 = a1->f0xa0_16 == 0;
        *(uint8_t *)&local_5c[12] = v6;
        *(uint8_t *)&local_5c[9] = 1;
        *(uint16_u *)&local_5c[15] = 257;
        v7 = a1->f0x219_8;
        v8 = v7 & 0x10;
        v9 = v8 == 0;
        v10 = (v9 | v3) == 0;
        if (v10) {
            v11 = v2->f0x44_8;
        } else {
            v11 = v8 >> 4;
        }
        *(uint8_t *)&local_5c[17] = v11;
        *(uint8_t *)&local_5c[23] = v5 != 0;
        *(uint8_t *)&local_5c[24] = 1;
        v12 = (struct s_1408b1ba0_33 *)a1->f0x108_64;
        if (v12 == NULL) {
            v13 = 1;
        } else {
            v13 = v12->f0x47_8;
        }
        *(uint8_t *)&local_5c[26] = v13;
        *(uint8_t *)&local_5c[22] = 0;
        *(uint8_t *)&local_5c[34] = 0;
        *(uint8_t *)&local_5c[38] = v12->f0x48_8;
        if (v3) {
            *(uint8_t *)&local_1e8[28] = 0;
            *(uint32_u *)&local_1e8[192] = 2;
            if (v9) {
                *(uint32_u *)&local_1e8[132] = 31;
            }
        } else {
            *(uint8_t *)&local_1e8[28] = v2->f0x4a_8;
            *(uint32_u *)&local_1e8[192] = 2;
            if (v8 != 0) {
                if (v2->f0x44_8 == 0) {
                    *(uint32_u *)&local_1e8[132] = 31;
                }
            } else {
                *(uint32_u *)&local_1e8[132] = 31;
            }
        }
        if (__builtin_expect(!!(!v6 && *(uint8_t *)(*(uint64_u *)(*(uint64_u *)a1->f0x98_64 + 8) + 112) == 1), 0)) {
            *(uint8_t *)&local_1e8[132] = *(uint8_t *)&local_1e8[132] & 0xfb;
        }
        if (v10) {
            v14 = v2->f0x44_8;
        } else {
            v14 = v8 >> 4;
        }
        *(uint8_t *)&local_1e8[19] = v14 ^ 1;
        *(uint8_t *)&local_1e8[263] = (v7 >> 6) & 1;
        *(uint8_t *)&local_1e8[128] = *(uint8_t *)&local_1e8[128] & 0xfb;
        v15 = v12->f0x4c_32;
        local_60 = v15;
        v16 = v12->f0x50_32;
        *(uint32_u *)local_5c = v16;
        if (v15 != 0) {
            v17 = (uint64_t)&local_60;
            sub_1408b2630(local_1e8, v17);
        } else {
            v18 = a1->f0x198_32;
            local_60 = v18;
            if (v18 != 0) {
                v19 = (uint64_t)&local_60;
                sub_1408b2630(local_1e8, v19);
            } else if (v16 != 0) {
                v20 = (uint64_t)local_5c;
                sub_1408b2630(local_1e8, v20);
            }
        }
        v21 = a1->f0x160_32;
        if (__builtin_expect(!!(v21 != 0x1ffff), 0)) {
            v22 = *(ptr_u *)&g_149eddc80;
            v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
            if (!((v21 ^ v23) > 0x1ffff)) {
                v25 = v22->f0x30_32;
                if ((v23 & v25) != v25) {
                    v24 = sub_1408b1e60(a1, local_1e8);
                } else if (v22->f0x0_64 == 0) {
                    v24 = sub_1408b1e60(a1, local_1e8);
                } else {
                    v24 = sub_1456de580(a1, local_1e8);
                }
            } else {
                v24 = sub_1408b1e60(a1, local_1e8);
            }
        } else {
            v24 = sub_1408b1e60(a1, local_1e8);
        }
        v1 = v24;
        sub_1403c9020(local_c8);
        if (__builtin_expect(!!(*(uint16_u *)&local_1e8[226] != 0), 0)) {
            v26 = *(uint64_u *)&local_1e8[216];
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        }
    }
    return v1;
}

int32_t sub_1408b1e60(struct s_1408b1e60_0 *a1, struct s_1408b1e60_1 *a2)
{
    uint64_t r15;
    uint128_t xmm9;
    uint64_t v1, v5, v8, v9, v10, v11, v13, v15, v16, v17, v27, v32, v33, v35, v36, v38, v39, v48, v53,
        v55, v56, v57;
    void *v2, *v4, *v18, *v22, *v23, *v28, *v37, *v47, *v49, *v51;
    uint16_t v3, v6, v26;
    uint32_t v7, v12, v54;
    struct s_1408b19b0_0 *v14;
    v256_t v19, v20, v24, v29, v30, v31, v34, v40, v41, v42, v43, v44, v46, v50;
    uint8_t v21;
    int32_t v25;
    uint128_t v45;
    struct s_1408b1e60_35 *v52;
    uint8_t local_2f1;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[32];
    uint8_t local_268[136];
    uint32_t local_1e0;
    uint8_t local_1a4[32];
    uint8_t local_180[56];
    uint8_t local_148[16];
    uint8_t local_138[134];

    if (a1->f0x30_16 != 0) {
        v1 = 0;
        do {
            v2 = (void *)(v1 * 224 + a1->f0x28_64);
            v3 = a1->f0x90_16;
            if (v3 != 0) {
                v4 = (void *)a1->f0x88_64;
                v5 = 0;
                do {
                    if (*(uint64_u *)(v4 + v5) == (uint64_t)v2) {
                        sub_141fc0970(v2, a1->f0x1c0_32);
                        goto continue_b8;
                    }
                    v5 = v5 + 8;
                } while ((uint32_t)v3 << 3 != v5);
            }
            sub_141280630(v2);
        continue_b8:
            v1 = v1 + 1;
        } while (v1 < a1->f0x30_16);
    }
    v6 = a1->f0x90_16;
    v7 = (r15 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return v7;
    }
    v8 = 0;
    do {
        v9 = v8 << 3;
        if ((uint8_t)sub_140ad75d0(*(uint64_u *)(a1->f0x88_64 + v9)) != 0) goto continue_b13;
        if ((uint8_t)sub_14060bd40(*(uint64_u *)(a1->f0x88_64 + v9), a1->f0x1c0_32) == 0) goto continue_b13;
        if (__builtin_expect(!!(a1->f0x90_16 == 0), 0)) {
            return v7;
        }
        *(uint64_u *)local_2f0 = 0;
        local_2c8 = (uint64_t)a2;
        local_2a0 = (uint64_t)a2 + 136;
        local_290 = (uint64_t)a2 + 80;
        local_298 = (uint64_t)&local_1e0;
        local_2d8 = (uint64_t)a2 + 196;
        local_2e0 = (uint64_t)local_148;
        local_2d0 = (uint64_t)local_1a4;
        local_2b0 = (uint64_t)a2 + 232;
        local_2a8 = (uint64_t)local_180;
        local_2b8 = (uint64_t)local_138;
        local_2e8 = (uint64_t)&a2->f0x120_64;
        local_2c0 = (uint64_t)a2 + 304;
        *(v256_u *)local_288 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v10 = 0;
        v11 = (uint64_t)local_148;
        do {
            v12 = a1->f0x1c0_32;
            v13 = v10 << 3;
            v14 = *(ptr_u *)(a1->f0x88_64 + v13);
            if ((uint8_t)sub_14060bd40(v14, v12) == 0) {
                v15 = *(uint64_u *)local_2f0;
            } else {
                v16 = sub_1417a6670(v14, v12);
                if (!((*(uint8_t *)local_2f0 & 1) == 0)) {
                    v17 = sub_141fc0420(a1, 19);
                    if (((uint8_t)v16 & ((v10 > 1) & (uint8_t)v17)) != 0) {
                        v15 = (v17 & 0xffffffffffffff00) | 1;
                        goto continue_b49;
                    }
                } else {
                    if (((v10 > 1) & (uint8_t)v16) != 0) {
                        v15 = 0;
                        goto continue_b49;
                    }
                }
                v18 = (void *)local_290;
                *(uint64_u *)&local_268[64] = a2->f0x40_64;
                v19 = *(v256_u *)a2;
                *(v256_u *)&local_268[32] = *(v256_u *)((void *)a2 + 32);
                *(v256_u *)local_268 = v19;
                *(uint32_u *)&local_268[72] = a2->f0x48_32;
                v20 = *(v256_u *)v18;
                *(v256_u *)&local_268[96] = *(v256_u *)(v18 + 16);
                *(v256_u *)&local_268[80] = v20;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)&local_268[128] = a2->f0x80_8;
                    if (v21 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)&local_268[128] = a2->f0x80_8;
                }
                v22 = (void *)local_2a0;
                *(uint32_u *)&local_268[132] = a2->f0x84_32;
                v23 = (void *)local_298;
                v24 = *(v256_u *)v22;
                *(v256_u *)(v23 + 28) = *(v256_u *)(v22 + 28);
                *(v256_u *)v23 = v24;
                v25 = a2->f0xd4_32;
                *(uint32_u *)&local_1a4[16] = v25;
                if (v25 != 0) {
                    memcpy(local_2d0, local_2d8, (int64_t)v25 << 2);
                }
                *(uint64_u *)&local_1a4[20] = 0;
                *(uint32_u *)&local_1a4[28] = 0;
                v26 = a2->f0xe0_16;
                if (v26 == 0) {
                    v27 = (uint32_t)v16;
                } else {
                    *(uint16_u *)&local_1a4[28] = v26;
                    local_2f1 = v16;
                    *(uint16_u *)&local_1a4[30] = v26;
                    v28 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                    v29 = *(v256_u *)local_288;
                    v30 = concat256_128(__clobbered_ymm9h, xmm9);
                    v31 = v_eq32x8(v30, v30);
                    v32 = (uint64_t)v26 + 0x3fffffffffffffff;
                    v33 = v32 & 0x3fffffffffffffff;
                    v34 = or256(v29, v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0));
                    v35 = 0;
                    v36 = 0;
                    do {
                        v37 = v28 + v35;
                        v38 = (uint64_t)v37 + 28;
                        v39 = (uint64_t)v37 + 20;
                        v40 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
                        v41 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 24), (uint128_t)v38, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v37 + 16), (uint128_t)v39, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 8), (uint128_t)((uint64_t)v37 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)((uint64_t)v37 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v42 = xor256(v31, v_shuffle64x4(v41, v41, 0, 2, 1, 3));
                        v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v29, or256(v40, v256(0x7, 0x6, 0x5, 0x4))), v34)), v_truncsats32to16x8(v_sgt64x4(xor256(v29, or256(v40, v256(0x3, 0x2, 0x1, 0x0))), v34)));
                        v44 = xor256(v31, v_shuffle64x4(v43, v43, 0, 2, 1, 3));
                        v45 = (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42)));
                        v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v28,   v36,   trunc128_256(v46),   0,   extract128_256(v46, 128),   0);
                        v36 = v36 + 8;
                        v35 = v35 + 32;
                    } while (v33 - ((uint32_t)v32 & 7) + 8 != v36);
                    a2 = (struct s_1408b1e60_1 *)local_2c8;
                    *(ptr_u *)&local_1a4[20] = v28;
                    v11 = local_2e0;
                    v27 = (v39 & 0xffffffffffffff00) | local_2f1;
                    v47 = (void *)a2->f0xd8_64;
                    v48 = 0;
                    do {
                        *(uint32_u *)(v28 + v48) = *(uint32_u *)(v47 + v48);
                        v48 = v48 + 4;
                    } while ((uint32_t)v26 << 2 != v48);
                    v7 = (v38 & 0xffffffffffffff00) | 1;
                    xmm9 = trunc128_256(v31);
                }
                v49 = (void *)local_2b0;
                v50 = *(v256_u *)v49;
                v51 = (void *)local_2a8;
                *(v256_u *)(v51 + 24) = *(v256_u *)(v49 + 24);
                *(v256_u *)v51 = v50;
                if ((int8_t)a2->f0x12f_8 < 0) {
                    *(uint128_t *)v11 = *(uint128_t *)local_2e8;
                } else {
                    sub_1401bd1f0(v11, a2->f0x120_64, a2->f0x128_16);
                }
                memcpy(local_2b8, local_2c0, 157);
                v52 = *(ptr_u *)(a1->f0x88_64 + v13);
                *(uint32_u *)&local_138[40] = (uint32_t)sub_142aa30d0(a1, v52);
                *(uint64_u *)&local_268[80] = *(uint64_u *)&g_147bc80e8;
                local_1e0 = 2;
                ((__regs_t (*)(FD_ANYARGS))sub_140ad8dc0)(v52->f0xa0_64, 2,   &v53);
                *(uint8_t *)&local_138[133] = v53;
                if (a1->f0xa0_16 != 0) {
                    *(uint32_u *)&local_138[52] = (uint32_t)sub_1416cf780(v52, a1->f0x1c0_32);
                }
                v54 = a1->f0x1e4_32;
                if ((uint64_t)v52 == (v54 >= a1->f0x30_16 ? 0 : (uint64_t)v54 * 224 + a1->f0x28_64)) {
                    *(uint64_u *)&local_138[72] = a1->f0x1e8_64;
                }
                if ((a1->f0x21b_8 & 0x20) != 0) {
                    sub_141aa9b10(local_268, 0xdef18325);
                }
                v55 = sub_141aa94c0(v52, local_268, a1->f0x1c0_32);
                sub_1403c9020(v11);
                if (*(uint16_u *)&local_1a4[30] != 0) {
                    v56 = *(uint64_u *)&local_1a4[20];
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                }
                if ((uint8_t)v55 == 0) {
                    return 0;
                }
                v15 = (uint32_t)((v27 & 0xffffffffffffff00) | ((uint8_t)v27 | *(uint8_t *)local_2f0));
            }
        continue_b49:
            v57 = a1->f0x90_16;
            v10 = v10 + 1;
            *(uint64_u *)local_2f0 = v15;
        } while (v10 < v57);
        return v7;
    continue_b13:
        v8 = v8 + 1;
    } while ((v6 < 2 ? (uint32_t)v6 : 2) != v8);
    return v7;
}

void sub_1408b2540(struct s_1408b2540_0 *a1)
{
    struct s_1408b2540_0 *v1;
    int64_t v2;
    uint64_t v3;

    if ((int32_t)a1->f0x90_32 < 1) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        if ((int32_t)sub_1408b25b0(v1->f0x18_64) >= 1) {
            a1->f0xd4_32 = a1->f0xd4_32 + 1;
            v3 = sub_1408b25e0(v1);
            a1->f0xd0_32 = (uint8_t)v3 != 0 ? 0 : a1->f0xd0_32 + 1;
        }
        v2 = v2 + 1;
        v1 = (void *)v1 + 72;
    } while (v2 < (int32_t)a1->f0x90_32);
    return;
}

int32_t sub_1408b25b0(struct s_14546afb0_0 *a1)
{
    struct s_140628580_0 *v1;

    v1 = (struct s_140628580_0 *)sub_14546afb0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_140628580(v1);
}

int32_t sub_1408b25e0(struct s_1408b25e0_0 *a1)
{
    struct s_1451dc740_0 *v1;
    uint32_t v2;

    v1 = (struct s_1451dc740_0 *)sub_14546afb0(a1->f0x18_64);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_1451dc740(v1, 0) == 0) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(sub_14546afb0(a1->f0x18_64) + 688) & 4) >> 2;
    }
    return v2;
}
