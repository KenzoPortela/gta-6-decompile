#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031d50.h"
#include "unsorted/140073030.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155f70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140305b90.h"
#include "unsorted/1404dd290.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/14081bc40.h"
#include "unsorted/140989c90.h"
#include "unsorted/140998ac0.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140c79e00.h"
#include "unsorted/140c80690.h"
#include "unsorted/140c80700.h"
#include "unsorted/140c807d0.h"
#include "unsorted/140c9e9a0.h"
#include "unsorted/140d44340.h"
#include "unsorted/140d5cda0.h"
#include "unsorted/140dfc790.h"
#include "unsorted/140f15550.h"
#include "unsorted/140fc6050.h"
#include "unsorted/14168fc50.h"
#include "unsorted/141920b00.h"
#include "unsorted/141fb8b90.h"
#include "unsorted/141fb8bc0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef63d0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f99170.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145049640.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/14526f780.h"
#include "unsorted/1456fa330.h"
#include "unsorted/1456fa3e0.h"

void sub_140c7fc30(struct s_140c7fc30_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = a1->f0x15c_16;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return;
    }
    a1->f0x15c_16 = a2;
    sub_140c7fc50(a1, v1, a2); return;
}

void sub_140c7fc50(struct s_140c7fc50_0 *a1, int16_t a2, int16_t a3)
{
    void *v1, *v4, *v6, *v11;
    struct s_1456fa330_1 *v2;
    struct s_140c7fc50_32 *v3;
    uint32_t v5, v7, v10, v14, v16, v18;
    struct s_140d5cda0_0 *v8;
    struct s_1456fa3e0_0 *v9;
    struct s_140c7fc50_33 *v12;
    struct s_140c7fc50_34 *v13;
    uint64_t v15, v20;
    struct s_140dfcf70_0 *v17;
    struct s_140d449a0_0 *v19;
    struct s_140c7fc50_35 *v21;
    struct s_140c7fc50_36 *v22;
    struct s_140c7fc50_37 *v23;
    bool v24;
    struct s_140c807d0_0 *v25;
    uint8_t local_68[44];
    uint8_t local_3c[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_144ef63d0(local_68, a1);
    if (__builtin_expect(!!(a2 > -1), 0)) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint16_t)a2 << 3));
    } else {
        v2 = NULL;
    }
    if (a3 < 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint16_t)a3 << 3));
    }
    v4 = v1 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (void *)sub_144e6ea40(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1456fa330(v6, v2, v3);
        v7 = *(uint32_u *)v4;
    } else {
        v7 = v5;
    }
    v8 = (struct s_140d5cda0_0 *)sub_144f99170(v7);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_141fb8b90(v8);
        sub_140d5cda0(v8);
        sub_141fb8bc0(v8);
        v7 = *(uint32_u *)v4;
    }
    v9 = (struct s_1456fa3e0_0 *)sub_140c7ff90(v7);
    if (v9 != NULL) {
        sub_1456fa3e0(v9);
    }
    v10 = a1->f0x124_32;
    a1->f0x120_64 = 0;
    sub_140b4aab0(local_3c);
    a1->f0x138_64 = *(uint64_u *)local_3c;
    a1->f0x140_32 = *(uint32_u *)&local_3c[8];
    if (v3 != NULL) {
        sub_140c80000((void *)a1 + 48, v3->f0x58_32);
        v11 = v1 + 248;
        v12 = (struct s_140c7fc50_33 *)sub_140c803b0(*(uint16_u *)v11, v3->f0x4c_32, local_68);
        if (v12 != NULL) {
            a1->f0x140_32 = v12->f0x8_32;
            a1->f0x138_64 = v12->f0x0_64;
        }
        v13 = (struct s_140c7fc50_34 *)sub_144f01400(*(uint32_u *)v4);
        if (v13 != NULL) {
            v14 = a1->f0x138_32;
            if (__builtin_expect(!!(v13->f0x2f0_32 != v14), 0)) {
                v13->f0x2f0_32 = v14;
            }
            v13->f0x354_32 = a1->f0x140_32;
            v15 = sub_140f15830(*(uint16_u *)v11, v3->f0x68_32, local_68);
            if (__builtin_expect(!!(v15 != 0), 0)) {
                *(uint128_u *)((void *)v13 + 860) = *(uint128_u *)v15;
            }
        }
        v16 = *(uint32_u *)v4;
        v17 = (struct s_140dfcf70_0 *)sub_144fdf400(v16);
        if (v17 != NULL) {
            sub_140dfcf70(v17, v3->f0x5c_32);
            v18 = *(uint32_u *)v4;
        } else {
            v18 = v16;
        }
        v19 = (struct s_140d449a0_0 *)sub_144dd30d0(v18);
        if (v19 != NULL) {
            sub_140d449a0(v19);
        }
        sub_140c80070(v1, v3->f0x38_32);
        v20 = sub_140c80520(*(uint16_u *)v11, v3->f0x44_32, local_68);
        if (v20 != 0) {
            a1->f0x120_64 = *(uint64_u *)v20;
        }
        v21 = (struct s_140c7fc50_35 *)sub_140c802b0(v3->f0xd0_32, local_68);
        if (v21 != NULL) {
            a1->f0x128_64 = sub_140c80690(v21->f0x40_32);
            a1->f0x130_64 = sub_140c80700(v21->f0x44_32);
        }
    }
    if ((v10 | a1->f0x124_32) != 0) {
        v22 = (struct s_140c7fc50_36 *)sub_144d9f7c0(*(uint32_u *)v4);
        if (v22 != NULL) {
            v22->f0x63c9_8 = 1;
        }
    }
    v23 = (struct s_140c7fc50_37 *)sub_140c80120(*(uint64_u *)(v1 + 32), *(uint16_u *)(v1 + 248), v3->f0xcc_32, local_68);
    if (v23 == NULL) {
        a1->f0x10_8 = a1->f0x10_8 & 0xef;
    } else {
        v24 = v23->f0x1c_32 != 0;
        a1->f0x10_32 = (a1->f0x10_32 & 0xffffffef) | ((uint32_t)v24 << 4);
        if (v24) {
            if (sub_145049640(*(uint32_u *)v4) != 0) {
                sub_141920c40(v1, a1);
            }
        }
    }
    v25 = (struct s_140c807d0_0 *)sub_144fa1860(*(uint32_u *)v4);
    if (v25 != NULL) {
        sub_140c807d0(v25);
    }
    return;
}

void *sub_140c7ff90(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf41d + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_140c80000(void *a1, uint32_t a2)
{
    struct s_140c80000_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_147895450;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 20);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 20 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 20 && *(uint32_u *)v5 == a2) {
        *(uint128_u *)a1 = *(uint128_u *)(v5 + 4);
        *(uint32_u *)a1 = a2;
    }
    return;
}

void sub_140c80070(struct s_140c80070_0 *a1, uint32_t a2)
{
    struct s_140c80070_32 *v1;
    uint32_t v2, v4;
    struct s_140c9ed60_0 *v3;
    struct s_14168fee0_0 *v5;
    struct s_140c80070_33 *v6;
    struct s_140fc6480_0 *v7;

    v1 = (struct s_140c80070_32 *)sub_140c9ed50(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140c9ed60_0 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_140c9ed60(v3, v1);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_14168fee0_0 *)sub_1451cada0(v4);
    if (v5 != NULL) {
        sub_14168fee0(v5, v1->f0x1b8_32);
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_140c80070_33 *)sub_1404dd490(v4);
    if (v6 != NULL) {
        sub_140c7a040(v6->f0x18_64, (uint16_t)v1->f0x1c_32);
        v4 = a1->f0x9c_32;
    }
    v7 = (struct s_140fc6480_0 *)sub_14526f780(v4);
    if (v7 != NULL) {
        sub_140fc6480(v7, v1); return;
    }
    return;
}

void *sub_140c80120(struct s_140c80120_0 *a1, uint16_t a2, uint32_t a3, struct s_140081f60_1 *a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v17, v22;
    void *v2, *v6, *v18;
    uint128_t v3, v7, v19;
    uint64_t v12, v15, v20;
    struct s_140c80120_32 *v14;
    float v16, v21;

    if (a1 == NULL) {
        if (a3 == 0) {
            return NULL;
        }
    } else if (((a3 == 0) | ((a1->f0x296_8 & 2) >> 1)) != 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031798;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317a0;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a3) goto continue_140c801c5;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = (uint64_t)v13 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v14, a4) != 0) break;
                    if (v15 == 88) {
                        return NULL;
                    }
                    v14 = (void *)v14 + 88;
                    v15 = v15 - 88;
                }
                v16 = v14->f0x50_f32;
                if (!(v16 > 0.0f)) {
                    return NULL;
                }
                v17 = v14->f0x44_32;
                if (v17 == 0) {
                    return NULL;
                }
                v18 = (void *)v14->f0x48_64;
                v19 = sub_1451e9e50(a2, 0.0f, v16, 0x8e5203b7);
                v20 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
                for (;;) {
                    v21 = as_f32((uint32_t)v19) - *(float_u *)(v18 + 32);
                    if (0.0f >= v21) break;
                    if (v20 == 40) {
                        return NULL;
                    }
                    v19 = insert128(v19, as_u32(v21), 0, 32);
                    v18 = v18 + 40;
                    v20 = v20 - 40;
                }
                return v18;
            continue_140c801c5:
                v22 = (v9 - 1) & v9;
                v9 = v22;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

void *sub_140c802b0(uint32_t a1, struct s_140081f60_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v16;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v15;
    struct s_140081f60_0 *v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317c8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317d0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a1) goto continue_140c8032d;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 6);
                for (;;) {
                    if ((uint8_t)sub_140081f60(v14, a2) != 0) break;
                    if (v15 == 72) {
                        return NULL;
                    }
                    v14 = (void *)v14 + 72;
                    v15 = v15 - 72;
                }
                return (void *)v14;
            continue_140c8032d:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

void *sub_140c803b0(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v17, v22;
    void *v2, *v6, *v18;
    uint128_t v3, v7, v19;
    uint64_t v12, v15, v20;
    struct s_140c803b0_32 *v14;
    float v16, v21;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317e8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317f0;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_140c80437;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = (uint64_t)v13 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v14, a3) != 0) break;
                    if (v15 == 88) {
                        return NULL;
                    }
                    v14 = (void *)v14 + 88;
                    v15 = v15 - 88;
                }
                v16 = v14->f0x50_f32;
                if (!(v16 > 0.0f)) {
                    return NULL;
                }
                v17 = v14->f0x44_32;
                if (v17 == 0) {
                    return NULL;
                }
                v18 = (void *)v14->f0x48_64;
                v19 = sub_1451e9e50(a1, 0.0f, v16, 0x3427b46a);
                v20 = (uint64_t)v17 << 4;
                for (;;) {
                    v21 = as_f32((uint32_t)v19) - *(float_u *)(v18 + 12);
                    if (0.0f >= v21) break;
                    if (v20 == 16) {
                        return NULL;
                    }
                    v19 = insert128(v19, as_u32(v21), 0, 32);
                    v18 = v18 + 16;
                    v20 = v20 - 16;
                }
                return v18;
            continue_140c80437:
                v22 = (v9 - 1) & v9;
                v9 = v22;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

void *sub_140c80520(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v17, v22;
    void *v2, *v6, *v18;
    uint128_t v3, v7, v19;
    uint64_t v12, v15, v20;
    struct s_140c80520_32 *v14;
    float v16, v21;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031738;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a031740;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_140c805a7;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = (uint64_t)v13 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v14, a3) != 0) break;
                    if (v15 == 88) {
                        return NULL;
                    }
                    v14 = (void *)v14 + 88;
                    v15 = v15 - 88;
                }
                v16 = v14->f0x50_f32;
                if (!(v16 > 0.0f)) {
                    return NULL;
                }
                v17 = v14->f0x44_32;
                if (v17 == 0) {
                    return NULL;
                }
                v18 = (void *)v14->f0x48_64;
                v19 = sub_1451e9e50(a1, 0.0f, v16, 0x32523ca0);
                v20 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
                for (;;) {
                    v21 = as_f32((uint32_t)v19) - *(float_u *)(v18 + 8);
                    if (0.0f >= v21) break;
                    if (v20 == 12) {
                        return NULL;
                    }
                    v19 = insert128(v19, as_u32(v21), 0, 32);
                    v18 = v18 + 12;
                    v20 = v20 - 12;
                }
                return v18;
            continue_140c805a7:
                v22 = (v9 - 1) & v9;
                v9 = v22;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
