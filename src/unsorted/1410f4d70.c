#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410f4d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140450730.h"
#include "unsorted/140465670.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140537320.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140890e50.h"
#include "unsorted/140e4ac20.h"
#include "unsorted/140f31ae0.h"
#include "unsorted/14159b490.h"
#include "unsorted/14179e730.h"
#include "unsorted/141998790.h"
#include "unsorted/141a18740.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/144f87a90.h"
#include "unsorted/144ffdb10.h"
#include "unsorted/145320d40.h"
#include "unsorted/1455060a0.h"

int32_t sub_1410f4d70(struct s_1410f4d70_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1410f4d70_32 *v1;
    struct s_1410f4d70_33 *v2;
    uint32_t v3, v8, v13, v20, v24;
    uint64_t v4, v6, v7, v10, v11, v12, v15, v16, v19, v22, v23, v26;
    struct s_1410f4d70_34 *v5;
    struct s_1410f4d70_39 *v9;
    struct s_1410f4d70_38 *v14;
    struct s_141998bb0_0 *v17;
    struct s_1410f4d70_35 *v18;
    struct s_1410f4d70_37 *v21;
    struct s_1410f4d70_36 *v25;
    int32_t v27;
    void *v28;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (struct s_1410f4d70_32 *)a5;
    v2 = (struct s_1410f4d70_33 *)a6;
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = (void *)v1 + 8;
        if (!((uint32_t)a2 != 3)) {
            v11 = 0;
            do {
                if ((*(uint32_u *)(*(uint64_u *)a3 + (v11 >> 5 << 2)) >> ((uint32_t)v11 & 0x1f)) & 1) goto continue_b4;
                v12 = v5->f0x0_32;
                local_54 = a2;
                *(ptr_u *)&local_4c[4] = a3;
                sub_144dd3330(v12, &local_50);
                v13 = local_50;
                v14 = (struct s_1410f4d70_38 *)sub_144dd3550(sub_144ddb100(6), v13, 1);
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v15 = sub_1410f50f0(a1->f0x3ac_32, a1->f0x3b0_32, (v14->f0x1_32 & 0xc) == 4);
                }
                v16 = sub_1410f5110(a1, v5, (uint32_t)v15, a1->f0x398_32);
                a2 = local_54;
                a3 = *(ptr_u *)&local_4c[4];
                if ((uint32_t)v16 == -1) goto continue_b4;
                v17 = *(ptr_u *)((void *)a1 + 216 + ((uint64_t)(uint32_t)v16 << 4));
                if (v17 != NULL) {
                    sub_141998bb0(v17, 3);
                    a3 = *(ptr_u *)&local_4c[4];
                    a2 = local_54;
                }
            continue_b4:
                v4 = v1->f0x4_32;
                v11 = v11 + 1;
                v5 = (void *)v5 + 12;
            } while (v11 < v4);
        } else {
            v6 = 0;
            v4 = v3;
            do {
                if ((*(uint32_u *)(*(uint64_u *)a3 + (v6 >> 5 << 2)) >> ((uint32_t)v6 & 0x1f)) & 1) goto continue_b8;
                v7 = v5->f0x0_32;
                local_54 = a2;
                *(ptr_u *)&local_4c[4] = a3;
                sub_144dd3330(v7, &local_50);
                v8 = local_50;
                v9 = (struct s_1410f4d70_39 *)sub_144dd3550(sub_144ddb100(6), v8, 1);
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v10 = sub_1410f50f0(a1->f0x3ac_32, a1->f0x3b0_32, (v9->f0x1_32 & 0xc) == 4);
                }
                sub_1410f5110(a1, v5, (uint32_t)v10, a1->f0x398_32);
                v4 = v1->f0x4_32;
                a3 = *(ptr_u *)&local_4c[4];
                a2 = local_54;
            continue_b8:
                v6 = v6 + 1;
                v5 = (void *)v5 + 12;
            } while (v6 < (uint32_t)v4);
        }
    }
    if (v2->f0x4_32 == 0) {
        return v4;
    }
    v18 = (void *)v2 + 8;
    if ((uint32_t)a2 != 3) {
        v19 = 0;
        for (;;) {
            if ((*(uint32_u *)(*(uint64_u *)a4 + (v19 >> 5 << 2)) >> ((uint32_t)v19 & 0x1f)) & 1) goto continue_b21;
            sub_144dd3330(v18->f0x0_32, local_4c);
            v20 = *(uint32_u *)local_4c;
            v21 = (struct s_1410f4d70_37 *)sub_144dd3550(sub_144ddb100(6), v20, 0);
            if (v21 == NULL) goto continue_b21;
            if (__builtin_expect(!!((uint8_t)sub_14179e730(v21) != 0), 1)) {
                v22 = sub_1410f50f0(a1->f0x3ac_32, a1->f0x3b0_32, (v21->f0x1_32 & 0xc) == 4);
                sub_141a18740(a1, v18, (uint32_t)v22);
            }
        continue_b21:
            v4 = v2->f0x4_32;
            v19 = v19 + 1;
            if (v19 >= v4) {
                return v4;
            }
            v18 = (void *)v18 + 12;
        }
    }
    v23 = 0;
    for (;;) {
        if (!((*(uint32_u *)(*(uint64_u *)a4 + (v23 >> 5 << 2)) >> ((uint32_t)v23 & 0x1f)) & 1)) {
            sub_144dd3330(v18->f0x0_32, local_4c);
            v24 = *(uint32_u *)local_4c;
            v25 = (struct s_1410f4d70_36 *)sub_144dd3550(sub_144ddb100(6), v24, 0);
            if (v25 != NULL) {
                if ((uint8_t)sub_14179e730(v25) != 0) {
                    v26 = sub_1410f50f0(a1->f0x3ac_32, a1->f0x3b0_32, (v25->f0x1_32 & 0xc) == 4);
                    v27 = (uint32_t)sub_141a18740(a1, v18, (uint32_t)v26);
                    if (v27 != -1) {
                        v28 = *(ptr_u *)((void *)a1 + 472 + ((int64_t)v27 << 4));
                        if (v28 != NULL) {
                            VCALL(v28, 12)(v28, 3, 0xffffffff);
                        }
                    }
                }
            }
        }
        v4 = v2->f0x4_32;
        v23 = v23 + 1;
        if (v23 >= v4) break;
        v18 = (void *)v18 + 12;
    }
    return v4;
}

int32_t sub_1410f50f0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    bool v1;

    v1 = a3 != 0;
    return *(uint32_u *)(v1 ? (uint64_t)&g_14aa31a9c : (uint64_t)&g_14aa31a7c) - (v1 ? a2 : a1);
}

int32_t sub_1410f5110(struct s_1410f5110_0 *a1, struct s_1410f5110_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1410f5110_32 *v1;
    uint32_t v2;
    struct s_144dd3390_0 *v3;
    uint64_t v4;
    struct s_1410f5110_33 *v5;
    uint8_t local_58[16];
    uint32_t local_3c;

    if (__builtin_expect(!!((a1->f0xe0_64 | a1->f0xd8_64) == 0), 1)) {
        v1 = (void *)a1 + 216;
        v2 = 0;
    } else if ((a1->f0xf0_64 | a1->f0xe8_64) == 0) {
        v1 = (void *)a1 + 232;
        v2 = 1;
    } else if ((a1->f0x100_64 | a1->f0xf8_64) == 0) {
        v1 = (void *)a1 + 248;
        v2 = 2;
    } else if ((a1->f0x110_64 | a1->f0x108_64) == 0) {
        v1 = (void *)a1 + 264;
        v2 = 3;
    } else if ((a1->f0x120_64 | a1->f0x118_64) == 0) {
        v1 = (void *)a1 + 280;
        v2 = 4;
    } else if ((a1->f0x130_64 | a1->f0x128_64) == 0) {
        v1 = (void *)a1 + 296;
        v2 = 5;
    } else if ((a1->f0x140_64 | a1->f0x138_64) == 0) {
        v1 = (void *)a1 + 312;
        v2 = 6;
    } else if ((a1->f0x150_64 | a1->f0x148_64) == 0) {
        v1 = (void *)a1 + 328;
        v2 = 7;
    } else if ((a1->f0x160_64 | a1->f0x158_64) == 0) {
        v1 = (void *)a1 + 344;
        v2 = 8;
    } else if ((a1->f0x170_64 | a1->f0x168_64) == 0) {
        v1 = (void *)a1 + 360;
        v2 = 9;
    } else if ((a1->f0x180_64 | a1->f0x178_64) == 0) {
        v1 = (void *)a1 + 376;
        v2 = 10;
    } else if ((a1->f0x190_64 | a1->f0x188_64) == 0) {
        v1 = (void *)a1 + 392;
        v2 = 11;
    } else if ((a1->f0x1a0_64 | a1->f0x198_64) == 0) {
        v1 = (void *)a1 + 408;
        v2 = 12;
    } else if ((a1->f0x1b0_64 | a1->f0x1a8_64) == 0) {
        v1 = (void *)a1 + 424;
        v2 = 13;
    } else if ((a1->f0x1c0_64 | a1->f0x1b8_64) == 0) {
        v1 = (void *)a1 + 440;
        v2 = 14;
    } else {
        if ((a1->f0x1d0_64 | a1->f0x1c8_64) != 0) {
            return 0xffffffff;
        }
        v1 = (void *)a1 + 456;
        v2 = 15;
    }
    if ((uint32_t)sub_144e66270(a2->f0x4_32) != 0) {
        sub_1410f5c40(a2->f0x4_32);
        sub_144dd3330(a2->f0x4_32, &local_3c);
        v1->f0x8_64 = sub_1404ce6c0(local_3c);
    }
    *(uint128_t *)local_58 = 0;
    if ((uint32_t)sub_144e66270(a2->f0x0_32) != 0) {
        v3 = (struct s_144dd3390_0 *)sub_144ddb100(6);
        if ((uint8_t)sub_144ffdf80(v3, a2->f0x0_32, local_58) != 0) {
            if ((uint32_t)sub_144dd3460(*(uint64_u *)local_58, *(uint64_u *)&local_58[8]) == 1) {
                sub_1410f5470(a2->f0x0_32, v1->f0x8_64, v1, a1, a3, a4, a1->f0x3b7_8);
            }
        }
    }
    v4 = v1->f0x0_64;
    v5 = (struct s_1410f5110_33 *)v1->f0x8_64;
    if (__builtin_expect(!!(((v5 == NULL) | (v4 != 0)) == 0), 1)) {
        sub_140537320(v5->f0xc_32);
        v1->f0x8_64 = 0;
        v4 = v1->f0x0_64;
    }
    return -(int32_t)(v4 == 0) | v2;
}

void sub_1410f5470(uint32_t a1, uint64_t a2, void *a3, struct s_1410f5470_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    int32_t v2, v3, v4, v7, v10, v12, v13, v14, v16, v27, v28, v29;
    struct s_1410f5820_1 *v5;
    struct s_1410f5470_32 *v6;
    struct s_1410f5470_35 *v8;
    void *v9, *v11, *v15, *v22, *v23, *v34;
    uint64_t v17, v18, v19, v21, v30, v31, v32;
    bool v20, v33;
    struct s_1410f5470_33 *v24;
    float v25;
    struct s_1410f5470_34 *v26;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    local_50 = (uint64_t)a3;
    v1 = a7;
    v2 = a6;
    v3 = a5;
    sub_140004b40(&g_149e68a20);
    sub_144dd3330(a1, &local_44);
    v4 = local_44;
    v5 = (struct s_1410f5820_1 *)sub_144dd3550(sub_144ddb100(6), v4, 1);
    if (v5 == NULL) {
        sub_144d9dab0(&g_149e68a20); return;
    }
    v6 = *(ptr_u *)&g_149e582d0;
    if (v6 == NULL) {
        sub_144d9dab0(&g_149e68a20); return;
    }
    v7 = v6->f0xc_32;
    if (__builtin_expect(!!(v7 == v6->f0x10_32), 0)) {
        local_5c = v3;
        local_58 = (uint64_t)v6;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            v6 = (struct s_1410f5470_32 *)local_58;
        } else {
            v8 = (struct s_1410f5470_35 *)local_58;
            v9 = (void *)v8->f0x28_64;
            v10 = v8->f0x30_32;
            v11 = (void *)v8->f0x0_64;
            v12 = v8->f0x8_32;
            v13 = v7 - 1;
            do {
                v14 = v13 & 0x1ffff;
                if ((((~*(uint32_u *)(v9 + ((uint64_t)v14 << 2)) & v10) != 0) | (v11 == NULL)) != 0) goto continue_1410f5767;
                v15 = v11 + v14 * v12;
                if (*(uint8_t *)(v15 + 827) != 1) goto continue_1410f5767;
                sub_1407ad130(v15);
                sub_1407acf10(v15);
                v6 = *(ptr_u *)&g_149e582d0;
                sub_1455060a0(v6, v15);
                if (v6->f0x18_64 == 0) {
                    v16 = local_5c;
                    goto L_b3;
                }
                sub_140189080(v6, v15);
                v6 = *(ptr_u *)&g_149e582d0;
                v16 = local_5c;
                goto L_b3;
            continue_1410f5767:
                v13 = v13 - 1;
            } while (v13 != -1);
            v6 = (struct s_1410f5470_32 *)local_58;
        }
        v16 = local_5c;
    } else {
        v16 = v3;
    }
L_b3:
    if (v6->f0xc_32 == v6->f0x10_32) {
        sub_144d9dab0(&g_149e68a20); return;
    }
    v17 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = v6->f0x20_64;
        v20 = v17 == v19;
        v6->f0x20_64 = v20 ? (*(uint32_u *)(v6->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
        if (v17 == v19) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v21 = v6->f0x28_64 + v18;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v6->f0x30_32;
            v22 = (void *)v6->f0x0_64;
            if (v22 == NULL) break;
            v23 = v22 + v6->f0x8_32 * (uint32_t)v17;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v23);
            }
            sub_1410f5a70(v23);
            *(uint32_u *)(v23 + 768) = (uint32_t)sub_144e66270(a1);
            sub_1410f5820(v23, v5, a2, v16, a4, v2);
            v24 = *(ptr_u *)(v23 + 32);
            if (v24 == NULL) {
                a4->f0x3b8_8 = 1;
            } else {
                v25 = v24->f0xd_f32;
                if (v25 == 0.0f) {
                    a4->f0x3b8_8 = 1;
                }
            }
            if (*(uint32_u *)(v23 + 4) == 0 && *(uint32_u *)(v23 + 20) == 0) {
                if (!(*(float_u *)(v23 + 784) > (float)(int64_t)(uint64_t)*(uint32_u *)(v23 + 756)) && v1 != 0) {
                    sub_1407ad130(v23);
                    sub_1407acf10(v23);
                    v26 = *(ptr_u *)&g_149e582d0;
                    v27 = ((uint64_t)v23 - v26->f0x0_64) / v26->f0x8_32;
                    v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                    v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                    v30 = v26->f0x20_64;
                    v26->f0x10_32 = v26->f0x10_32 - 1;
                    v31 = v29 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v26->f0x28_64 + (v31 << 2)) = ((uint32_t)v30 & 0x1ffff) | (v29 & 0xfffe0000);
                        v32 = v26->f0x20_64;
                        v33 = v30 == v32;
                        v26->f0x20_64 = v33 ? (v30 & 0xffffffff00000000) + v31 + 0x100000000 : v32;
                        if (v30 != v32) {
                            v30 = v33 ? v30 : v32;
                        } else {
                            break;
                        }
                    }
                    if (v26->f0x18_64 == 0) {
                        sub_144d9dab0(&g_149e68a20); return;
                    }
                    sub_140189080(v26, v23);
                    sub_144d9dab0(&g_149e68a20); return;
                }
            }
            v34 = (void *)local_50;
            if (v34 != NULL) {
                *(ptr_u *)v34 = v23;
                *(ptr_u *)(v23 + 792) = v34;
            }
            sub_1410f57c0(v23);
            sub_144d9dab0(&g_149e68a20); return;
        }
        v17 = v20 ? v17 : v19;
    }
    __trap("bp");
}

void sub_1410f57c0(struct s_1410f57c0_0 *a1)
{
    a1->f0x2f4_32 = 0;
    a1->f0x33a_16 = 1;
    a1->f0x80_64 = 0x3f800000;
    a1->f0xc8_64 = 0x3f800000;
    a1->f0x110_64 = 0x3f800000;
    a1->f0x158_64 = 0x3f800000;
    a1->f0x1a0_64 = 0x3f800000;
    a1->f0x1e8_64 = 0x3f800000;
    a1->f0x230_64 = 0x3f800000;
    a1->f0x278_64 = 0x3f800000;
    a1->f0x2c0_64 = 0x3f800000;
    return;
}

void sub_1410f5820(struct s_1410f5820_0 *a1, struct s_1410f5820_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5, v6, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v4, v9;
    struct s_140f31ae0_1 *v7;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_60[32];

    *(uint32_u *)&local_60[8] = a4;
    *(uint64_u *)&local_60[24] = a3;
    *(uint32_u *)&local_60[12] = a6;
    *(uint64_u *)&local_60[16] = a5;
    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x30_32;
            v3 = v1 == v2;
            a1->f0x30_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                v4 = *(uint64_u *)&local_60[16];
                a1->f0x20_64 = 0;
                a1->f0x2f4_64 = 0xffffffff00000000;
                a1->f0x80_64 = 0x3f8000003f800000;
                a1->f0x88_32 = 0x3f800000;
                a1->f0xc8_64 = 0x3f8000003f800000;
                a1->f0xd0_32 = 0x3f800000;
                a1->f0x110_64 = 0x3f8000003f800000;
                a1->f0x118_32 = 0x3f800000;
                a1->f0x158_64 = 0x3f8000003f800000;
                a1->f0x160_32 = 0x3f800000;
                a1->f0x1a0_64 = 0x3f8000003f800000;
                a1->f0x1a8_32 = 0x3f800000;
                a1->f0x1e8_64 = 0x3f8000003f800000;
                a1->f0x1f0_32 = 0x3f800000;
                a1->f0x230_64 = 0x3f8000003f800000;
                a1->f0x238_32 = 0x3f800000;
                a1->f0x278_64 = 0x3f8000003f800000;
                a1->f0x280_32 = 0x3f800000;
                a1->f0x2c0_64 = 0x3f8000003f800000;
                a1->f0x2c8_32 = 0x3f800000;
                a1->f0x330_64 = 0;
                *(uint128_u *)((void *)a1 + 792) = 0;
                a1->f0x328_64 = v4;
                a1->f0x33a_32 = 0;
                a1->f0x33e_8 = 0;
                sub_14159b490(a1, a2);
                a1->f0x338_16 = a2->f0x5_16;
                a1->f0x310_32 = a2->f0x9_32;
                v5 = (uint32_t)sub_144f87a90(a1->f0x20_64);
                v6 = *(uint32_u *)&local_60[8];
                v7 = *(ptr_u *)&local_60[24];
                v8 = *(uint32_u *)&local_60[12];
                a1->f0x308_32 = v5 < v6 ? 0 : v5 - v6;
                sub_140f31ae0(a1, v7, v8);
                sub_140465670((void *)a1 + 48); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v9 = v1;
            v10 = a1->f0x30_32;
            v11 = v1 == v10;
            a1->f0x30_32 = v11 ? v1 + 0x10000 : v10;
            if (v1 != v10) {
                v1 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
            v13 = a1->f0x40_64;
            v14 = v12;
            while (v14 != 0) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = a1->f0x40_64;
                } else {
                    v15 = a1->f0x40_64;
                    v16 = v13 == v15;
                    a1->f0x40_64 = v16 ? v13 + -4294967296 : v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b16;
                    v13 = v17;
                }
                v14 = v14 - 1;
            }
            v18 = a1->f0x40_64;
            do {
                *(uint64_u *)local_60 = v18;
                for (; v18 <= 4294967295; v18 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)a1 + 64, 1, local_60) != 0) goto L_b16;
                }
                v19 = a1->f0x40_64;
                v20 = v18 == v19;
                a1->f0x40_64 = v20 ? v18 + -4294967296 : v19;
                v18 = v20 ? v18 : v19;
            } while (*(uint64_u *)local_60 != (uint64_t)v18);
        L_b16:
            v1 = v9;
        }
    }
}

struct s_1410f5a70_0 *sub_1410f5a70(struct s_1410f5a70_0 *a1)
{
    a1->f0x30_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_64 = 127;
    a1->f0x40_64 = 127;
    sub_144f86dc0((void *)a1 + 72);
    sub_144f86dc0((void *)a1 + 144);
    sub_144f86dc0((void *)a1 + 216);
    sub_144f86dc0((void *)a1 + 288);
    sub_144f86dc0((void *)a1 + 360);
    sub_144f86dc0((void *)a1 + 432);
    sub_144f86dc0((void *)a1 + 504);
    sub_144f86dc0((void *)a1 + 576);
    sub_144f86dc0((void *)a1 + 648);
    sub_140891d40((void *)a1 + 720);
    sub_1410f5c20((void *)a1 + 740);
    a1->f0x2f4_64 = 0xffffffff00000000;
    a1->f0x300_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x80_64 = 0x3f8000003f800000;
    a1->f0x88_32 = 0x3f800000;
    a1->f0xc8_64 = 0x3f8000003f800000;
    a1->f0xd0_32 = 0x3f800000;
    a1->f0x110_64 = 0x3f8000003f800000;
    a1->f0x118_32 = 0x3f800000;
    a1->f0x158_64 = 0x3f8000003f800000;
    a1->f0x160_32 = 0x3f800000;
    a1->f0x1a0_64 = 0x3f8000003f800000;
    a1->f0x1a8_32 = 0x3f800000;
    a1->f0x1e8_64 = 0x3f8000003f800000;
    a1->f0x1f0_32 = 0x3f800000;
    a1->f0x230_64 = 0x3f8000003f800000;
    a1->f0x238_32 = 0x3f800000;
    a1->f0x278_64 = 0x3f8000003f800000;
    a1->f0x280_32 = 0x3f800000;
    a1->f0x2c0_64 = 0x3f8000003f800000;
    a1->f0x2c8_32 = 0x3f800000;
    a1->f0x318_64 = 0;
    a1->f0x33a_16 = 0;
    a1->f0x33c_8 = 0;
    a1->f0x314_32 = 0xffffffff;
    a1->f0x308_64 = 0;
    a1->f0x2fc_32 = 0;
    a1->f0x33d_16 = 0;
    a1->f0x33f_8 = 0;
    *(uint128_u *)((void *)a1 + 800) = 0;
    *(uint128_u *)((void *)a1 + 810) = 0;
    return a1;
}

void sub_1410f5c20(struct s_1410f5c20_0 *a1)
{
    a1->f0x0_64 = 0x3f80000000000000;
    a1->f0x8_64 = 0;
    return;
}

void sub_1410f5c40(uint32_t a1)
{
    uint64_t v1;
    struct s_1410f5c40_32 *v2;
    uint32_t local_14;

    sub_140004b40(&g_14aa283a0);
    v1 = sub_144e66270(a1);
    v2 = (struct s_1410f5c40_32 *)sub_145320d40((uint32_t)v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_144dd3330(a1, &local_14);
        v2 = (struct s_1410f5c40_32 *)sub_140494280(local_14);
        if (v2 == NULL) {
            sub_144d9dab0(&g_14aa283a0); return;
        }
    }
    sub_140e4ac20(v2->f0x18_16);
    sub_144d9dab0(&g_14aa283a0); return;
}
