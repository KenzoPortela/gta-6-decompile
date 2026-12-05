#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f59650.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/140d64990.h"
#include "unsorted/140dc7cd0.h"
#include "unsorted/1410f15d0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/145723fc0.h"
#include "unsorted/145723fd0.h"
#include "unsorted/145723fe0.h"
#include "unsorted/1457241d0.h"
#include "unsorted/145f1ba70.h"
#include "unsorted/145f1bb10.h"

void sub_140f59650(struct s_140f59650_0 *a1, void *a2)
{
    uint32_t v1, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v2;
    struct s_140f59650_32 *v3;
    struct s_140f59650_33 *v4;
    struct s_140f59650_34 *v5;
    uint8_t local_31;

    v1 = a1->f0x10_32;
    v2 = 1;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 1)) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v3 = (struct s_140f59650_32 *)a1->f0x58_64;
    v4 = (struct s_140f59650_33 *)a1->f0x50_64;
    if (v4->f0x278_64 != (uint64_t)v3) {
        sub_140f59790((void *)v4 + 112);
        v5 = (struct s_140f59650_34 *)v3->f0xc8_64;
        v6 = v5->f0x18_32;
        if (v4->f0x98_64 < v6) {
            sub_145f1bb10((void *)v4 + 144, v4->f0xa8_64, v6);
        }
        v7 = v4->f0x70_32;
        v4->f0x70_32 = v6 > v7 ? v6 : v7;
        v4->f0x7c_32 = v6;
        if ((a1->f0x14_8 & 4) == 0) {
            v8 = v5->f0x1c_32;
            if (v4->f0xb8_64 < v8) {
                sub_145f1bb10((void *)v4 + 176, v4->f0xc8_64, v8);
            }
            v9 = v4->f0x74_32;
            v4->f0x74_32 = v8 > v9 ? v8 : v9;
            v4->f0x80_32 = v8;
            v10 = v5->f0x20_32;
            if (v4->f0xd8_64 < v10) {
                sub_145f1bb10((void *)v4 + 208, v4->f0xe8_64, v10);
            }
            v11 = v4->f0x78_32;
            v4->f0x78_32 = v10 > v11 ? v10 : v11;
            v4->f0x84_32 = v10;
        }
        sub_140f597b0(a1, &local_31);
        if (local_31 != 1) {
            v2 = 0;
            *(uint8_t *)a2 = v2;
            return;
        }
        v12 = a1->f0x10_32;
    } else {
        v12 = v1;
    }
    a1->f0x10_32 = v12 | 1;
    *(uint8_t *)a2 = v2;
    return;
}

uint128_t sub_140f59790(struct s_140f59790_0 *a1)
{
    a1->f0x1c_32 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    return 0;
}

void sub_140f597b0(struct s_140f597b0_0 *a1, uint64_t a2)
{
    struct s_140f597b0_32 *v1;
    struct s_140f597b0_33 *v2;
    struct s_140f597b0_34 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8;
    uint64_t v6;
    uint64_t local_58;
    uint8_t local_49;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42[1];
    uint8_t local_41[1];

    v1 = (struct s_140f597b0_32 *)a1->f0x58_64;
    v2 = (struct s_140f597b0_33 *)a1->f0x50_64;
    local_58 = a2;
    v3 = (struct s_140f597b0_34 *)v1->f0xc8_64;
    sub_140f599f0(a1, &local_43, 1, (void *)v2 + 136, (void *)v1 + 272, local_41, local_42);
    if (__builtin_expect(!!(local_43 != 1), 0)) {
        v4 = 0;
    } else {
        v5 = v3->f0x18_32;
        sub_140f59960(a1->f0x58_64, &local_44, v5);
        if (local_44 != 1) {
            v4 = 0;
        } else {
            v6 = sub_140f59ee0(a1, &local_45, v5, v2->f0x90_64, v1->f0xf0_64, local_41, local_42);
            if (local_45 != 1) {
                v4 = 0;
            } else {
                if ((a1->f0x14_8 & 4) != 0) {
                    if ((a1->f0x10_8 & 1) == 0) {
                        sub_1445e5e00(a1);
                    }
                } else {
                    v7 = v3->f0x1c_32;
                    sub_140f59990(a1->f0x58_64, &local_46, v7);
                    if (local_46 != 1) {
                        v4 = 0;
                        *(uint8_t *)local_58 = v4;
                        return;
                    }
                    sub_140f5a180(a1, &local_47, v7, v2->f0xb0_64, v1->f0xf8_64, local_41, local_42);
                    if (local_47 != 1) {
                        v4 = 0;
                        *(uint8_t *)local_58 = v4;
                        return;
                    }
                    v8 = v3->f0x20_32;
                    sub_140f599c0(a1->f0x58_64, &local_48, v8);
                    if (local_48 != 1) {
                        v4 = 0;
                        *(uint8_t *)local_58 = v4;
                        return;
                    }
                    sub_140f5a420(a1, &local_49, v8, v2->f0xd0_64, v1->f0x100_64, local_41, local_42);
                    if (local_49 != 1) {
                        v4 = 0;
                        *(uint8_t *)local_58 = v4;
                        return;
                    }
                }
                v4 = 1;
            }
        }
    }
    *(uint8_t *)local_58 = v4;
    return;
}

int8_t sub_140f59960(struct s_140f59960_0 *a1, void *a2, uint32_t a3)
{
    struct s_140f59960_32 *v1;
    uint8_t v2;

    v1 = (struct s_140f59960_32 *)a1->f0xc8_64;
    for (;;) {
        if ((uint64_t)v1 == (uint64_t)a1 + 80) {
            v2 = 1;
            break;
        }
        if (v1->f0x18_32 != a3) {
            v2 = 0;
            break;
        }
        v1 = (struct s_140f59960_32 *)v1->f0x78_64;
    }
    *(uint8_t *)a2 = v2;
    return v2;
}

int8_t sub_140f59990(struct s_140f59990_0 *a1, void *a2, uint32_t a3)
{
    struct s_140f59990_32 *v1;
    uint8_t v2;

    v1 = (struct s_140f59990_32 *)a1->f0xc8_64;
    for (;;) {
        if ((uint64_t)v1 == (uint64_t)a1 + 80) {
            v2 = 1;
            break;
        }
        if (v1->f0x1c_32 != a3) {
            v2 = 0;
            break;
        }
        v1 = (struct s_140f59990_32 *)v1->f0x78_64;
    }
    *(uint8_t *)a2 = v2;
    return v2;
}

int8_t sub_140f599c0(struct s_140f599c0_0 *a1, void *a2, uint32_t a3)
{
    struct s_140f599c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140f599c0_32 *)a1->f0xc8_64;
    for (;;) {
        if ((uint64_t)v1 == (uint64_t)a1 + 80) {
            v2 = 1;
            break;
        }
        if (v1->f0x20_32 != a3) {
            v2 = 0;
            break;
        }
        v1 = (struct s_140f599c0_32 *)v1->f0x78_64;
    }
    *(uint8_t *)a2 = v2;
    return v2;
}

int8_t sub_140f599f0(struct s_140f599f0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_140f599f0_32 *v2;
    void *v3, *v5, *v12, *v13;
    uint64_t v4, v6, v9, v10, v11, v14, v15, v16;
    struct s_1410f1740_2 *v7;
    struct s_1410f1740_1 *v8;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61[1];
    uint8_t local_60[32];

    if (a3 == 0) {
        v1 = 1;
        *(uint8_t *)a2 = v1;
        return v1;
    }
    v2 = (struct s_140f599f0_32 *)a1->f0x58_64;
    v3 = (void *)a5;
    *(ptr_u *)&local_60[8] = (void *)v2 + 80;
    v4 = 0;
    for (;;) {
        if (__builtin_expect(!!((a1->f0x10_8 & 1) != 0 && (v5 = (uint64_t)v3 + (v4 << 5), *(uint64_u *)(v5 + 24) == (uint64_t)v5 + 16)), 0)) {
            v6 = v2->f0xc8_64;
            if (v6 != *(uint64_u *)&local_60[8]) {
                *(uint64_u *)&local_60[16] = a1->f0x50_64 + 608;
                do {
                    v7 = *(ptr_u *)(v6 + 104);
                    if (v7 != NULL) {
                        v8 = *(ptr_u *)&local_60[16];
                        *(uint64_u *)&local_60[24] = v6;
                        sub_1410f1740(local_61, v8, v7, 1);
                        v6 = *(uint64_u *)&local_60[24];
                    }
                    v6 = *(uint64_u *)(v6 + 120);
                } while (v6 != *(uint64_u *)&local_60[8]);
            }
        } else {
            v9 = (uint32_t)v4;
            sub_140f59c50(a1, &local_62, local_60, v9, sub_1401ec9a0, 0);
            if (local_62 != 1) break;
            ((void (*)(FD_ANYARGS))sub_140f59bc0)(a1->f0x58_64, &local_63, v9, sub_1401ec9a0, *(uint64_u *)local_60,   &v6);
            if (__builtin_expect(!!(local_63 == 0), 1)) {
                sub_140f59c50(a1, &local_64, local_60, v9, sub_1401ec9a0, 1);
                if (local_64 != 1) break;
                v6 = (uint64_t)&local_64;
            }
            if ((a1->f0x10_8 & 1) != 0) {
                v10 = *(uint64_u *)local_60;
                v6 = v4 << 5;
                v11 = (uint64_t)v3 + v6 + 8;
                if (*(uint64_u *)v11 != v10) {
                    v12 = (void *)a6;
                    v13 = (void *)a7;
                    *(uint64_u *)v11 = v10;
                    *(uint8_t *)v12 = 1;
                    *(uint8_t *)v13 = 1;
                    v6 = (v11 & 0xffffffffffffff00) | 1;
                }
            } else if (v3 != NULL) {
                v14 = *(uint64_u *)local_60;
                v6 = v4 << 5;
                v15 = (uint64_t)v3 + v6;
                v16 = v15 + 16;
                *(ptr_u *)v15 = v2;
                *(uint64_u *)(v15 + 8) = v14;
                *(uint64_u *)v16 = v16;
                *(uint64_u *)(v15 + 24) = v16;
                if (a4 != NULL) {
                    *(uint64_u *)(a4 + (v4 << 3)) = v15;
                    v6 = v15;
                }
            }
        }
        v4 = v4 + 1;
        if (__builtin_expect(!!(v4 == a3), 1)) {
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return v1;
        }
    }
    v1 = 0;
    *(uint8_t *)a2 = v1;
    return v1;
}

void sub_140f59bc0(struct s_140f59bc0_0 *a1, void *a2, uint32_t a3, fn_t a4, uint64_t a5)
{
    struct s_140f59bc0_32 *v1;
    void *v2;
    uint8_t v3, v5, v7;
    struct s_140f59da0_1 *v4;
    struct s_140f59d60_1 *v6;
    uint8_t local_41;

    v1 = (struct s_140f59bc0_32 *)a1->f0xc8_64;
    v2 = (void *)a1 + 80;
    if (v1 == v2) {
        v3 = 1;
    } else {
        v4 = (struct s_140f59da0_1 *)a5;
        v5 = 1;
        do {
            v6 = *(ptr_u *)(a4(v1, a3)   + 24);
            if (v6 != NULL) {
                sub_140f59d60(&local_41, v6, v4);
                v5 = local_41;
            }
            v7 = v5 & 1;
            if (v7 == 0) break;
            v1 = (struct s_140f59bc0_32 *)v1->f0x78_64;
        } while (v1 != v2);
        v3 = v7;
    }
    *(uint8_t *)a2 = v3;
    return;
}

void sub_140f59c50(struct s_140f59c50_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    struct s_140f59c50_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v9;
    struct s_140f59c50_33 *v4;
    struct s_140f59c50_35 *v6;
    struct s_140f59e40_1 *v7, *v11;
    uint8_t v8;
    bool v10;
    struct s_140f59c50_36 *v12;
    struct s_140f59e40_1 *v13;
    uint8_t local_4d[13];

    v1 = (struct s_140f59c50_32 *)a1->f0x58_64;
    v2 = a5;
    v3 = a1->f0x18_32;
    *(uint64_u *)&local_4d[5] = a2;
    *(uint32_u *)&local_4d[1] = a4;
    v4 = (struct s_140f59c50_33 *)v1->f0xc8_64;
    v5 = v1->f0x30_32;
    v6 = *(ptr_u *)(((fn_t)v2)(v4, a4)   + 24);
    v7 = (struct s_140f59e40_1 *)v6->f0x8_64;
    if (((v2 != (uint64_t)sub_145723fc0) | (a4 != 0)) == 0) {
        *(ptr_u *)a3 = v7;
        v8 = 1;
    } else {
        v9 = (rbp & 0xffffffffffffff00) | a6;
        v10 = v5 == v3;
        v11 = (struct s_140f59e40_1 *)sub_140f59e40(a1->f0x50_64, v7, v10);
        *(ptr_u *)a3 = v11;
        do {
            v4 = (struct s_140f59c50_33 *)v4->f0x78_64;
            if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v1 + 80), 1)) {
                v8 = 1;
                *(uint8_t *)*(uint64_u *)&local_4d[5] = v8;
                return;
            }
            v12 = (struct s_140f59c50_36 *)((fn_t)a5)(v4, *(uint32_u *)&local_4d[1]);
            v13 = (struct s_140f59e40_1 *)sub_140f59e40(a1->f0x50_64, *(uint64_u *)(v12->f0x18_64 + 8), v10);
            ((uint64_t (*)(FD_ANYARGS))sub_140f5a6f0)(a1->f0x50_64, local_4d, a3, v13, (uint8_t)v9,   &v11);
            v9 = v9;
        } while (*(uint8_t *)local_4d != 0);
        v8 = 0;
    }
    *(uint8_t *)*(uint64_u *)&local_4d[5] = v8;
    return;
}

int8_t sub_140f59d60(void *a1, struct s_140f59d60_1 *a2, struct s_140f59da0_1 *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4;

    v1 = sub_140f59da0(a2, a3);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = a2->f0x18_64;
        v3 = v2 != (uint64_t)&a2->f0x10_64;
        v4 = (v2 == a2->f0x10_64) & v3;
        v1 = ((uint64_t)&a2->f0x10_64 & 0xffffffffffffff00) | v3;
    } else {
        v4 = 1;
    }
    *(uint8_t *)a1 = v4;
    return v1;
}

int8_t sub_140f59da0(struct s_140f59da0_0 *a1, struct s_140f59da0_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_140f59de0(a2->f0x8_64) != 0), 0)) {
        return 1;
    }
    return sub_140f59e10(a1->f0x8_64, a2);
}

int8_t sub_140f59de0(struct s_140f59de0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 512) + 208) == (uint64_t)a1;
}

int8_t sub_140f59e10(struct s_140f59e10_0 *a1, struct s_140f59e10_1 *a2)
{
    struct s_140f59e10_32 *v1;
    struct s_140f59e10_33 *v2;
    uint8_t v3;

    if ((void *)a1 != a2) {
        v1 = (struct s_140f59e10_32 *)a1->f0x8_64;
        v2 = (struct s_140f59e10_33 *)a2->f0x8_64;
        if (((v1->f0x88_8 ^ v2->f0x88_8) & 0x20) == 0) {
            return sub_140d64990(v2, v1);
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

struct s_140f59e40_1 *sub_140f59e40(struct s_140f59e40_0 *a1, struct s_140f59e40_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_140f59e40_32 *v3;

    if (__builtin_expect(!!(a3 != 0), 1)) {
        return a2;
    }
    v1 = a2->f0x0_32;
    if (((v1 | 8) & 0x78) == 24) {
        return a2;
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        return sub_140d3d260((void *)a1 + 328, 0);
    }
    v3 = (struct s_140f59e40_32 *)a1->f0x148_64;
    if ((uint8_t)sub_140d41690(v3, v2) != 0) {
        v4 = 2;
    } else {
        v4 = (uint32_t)(*(uint64_u *)(v3->f0x220_64 + 208) == v2) << 1;
    }
    return sub_140d416d0((void *)a1 + 328, v2, v4, (uint8_t)v1 & 1);
}

int8_t sub_140f59ee0(struct s_140f59ee0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_140f59ee0_32 *v2;
    uint32_t v3, v4, v7;
    void *v5, *v17, *v22, *v23, *v26;
    uint64_t v6, v9, v10, v12, v15, v19, v20, v21, v24, v25;
    bool v8;
    struct s_140f59ee0_33 *v11, *v14, *v18;
    struct s_1410f1740_2 *v13;
    struct s_1445e5ed0_1 *v16;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61[1];
    uint8_t local_60[32];

    if (a3 == 0) {
        v1 = 1;
        *(uint8_t *)a2 = v1;
        return v1;
    }
    v2 = (struct s_140f59ee0_32 *)a1->f0x58_64;
    v3 = a1->f0x18_32;
    *(ptr_u *)&local_60[8] = a2;
    v4 = v2->f0x30_32;
    v5 = (void *)v2 + 80;
    *(uint32_u *)&local_60[16] = v3;
    *(uint32_u *)&local_60[20] = v4;
    v6 = 0;
    for (;;) {
        v7 = a1->f0x10_32;
        v8 = ((uint8_t)v7 & 1) != 0;
        if (__builtin_expect(!!(v8), 0)) {
            v9 = v6 << 5;
            v10 = a5 + v9;
            if (*(uint64_u *)(v10 + 24) == v10 + 16) {
                v11 = (struct s_140f59ee0_33 *)v2->f0xc8_64;
                if (v11 == v5) {
                    v12 = v7;
                    goto L_b13;
                }
                *(uint64_u *)&local_60[24] = a1->f0x50_64 + 608;
                do {
                    v12 = v11->f0x38_64;
                    v13 = *(ptr_u *)(v12 + v9 + 24);
                    if (v13 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_1410f1740)(local_61, *(uint64_u *)&local_60[24], v13, 1,   &v12);
                    }
                    v11 = (struct s_140f59ee0_33 *)v11->f0x78_64;
                } while (v11 != v5);
                goto L_b13;
            }
        }
        if (*(uint32_u *)&local_60[20] == *(uint32_u *)&local_60[16]) {
            v14 = (struct s_140f59ee0_33 *)v2->f0xc8_64;
            v15 = v6 << 5;
            v16 = *(ptr_u *)(v14->f0x38_64 + v15 + 24);
            do {
                v14 = (struct s_140f59ee0_33 *)v14->f0x78_64;
                if (v14 != v5) continue;
                if (v8) {
                    v12 = a5;
                    v17 = (void *)(v12 + v15);
                    if (v17 != v16) {
                        sub_1445e5ed0(v17, v16);
                        v12 = a6;
                        *(uint8_t *)v12 = 1;
                    }
                } else {
                    v12 = v7;
                }
                if (a4 != NULL) {
                    *(ptr_u *)(a4 + (v6 << 3)) = v16;
                }
                v18 = (struct s_140f59ee0_33 *)v2->f0xc8_64;
                for (;;) {
                    if (v18 == v5) goto L_b13;
                    ((void (*)(FD_ANYARGS))sub_140f5a6c0)(v18->f0x38_64 + v15,   &v12);
                    v18 = (struct s_140f59ee0_33 *)v18->f0x78_64;
                }
            } while ((uint64_t)v16 == *(uint64_u *)(v14->f0x38_64 + v15 + 24));
        }
        v19 = (uint32_t)v6;
        sub_140f59c50(a1, &local_63, local_60, v19, sub_145723fc0, 0);
        if (local_63 != 1) break;
        ((void (*)(FD_ANYARGS))sub_140f59bc0)(a1->f0x58_64, &local_64, v19, sub_145723fc0, *(uint64_u *)local_60,   &v12);
        if (local_64 == 0) {
            ((void (*)(FD_ANYARGS))sub_140f59c50)(a1, &local_62, local_60, v19, sub_145723fc0, 1,   &v12);
            if (local_62 != 1) break;
        }
        if ((a1->f0x10_8 & 1) != 0) {
            v20 = *(uint64_u *)local_60;
            v12 = v6 << 5;
            v21 = a5 + v12 + 8;
            if (__builtin_expect(!!(*(uint64_u *)v21 != v20), 0)) {
                v22 = (void *)a6;
                v23 = (void *)a7;
                *(uint64_u *)v21 = v20;
                *(uint8_t *)v22 = 1;
                *(uint8_t *)v23 = 1;
                v12 = (v21 & 0xffffffffffffff00) | 1;
            }
        } else if (a5 != 0) {
            v24 = *(uint64_u *)local_60;
            v12 = v6 << 5;
            v25 = a5 + v12;
            v26 = (void *)(v25 + 16);
            *(ptr_u *)v25 = v2;
            *(uint64_u *)(v25 + 8) = v24;
            *(ptr_u *)v26 = v26;
            *(ptr_u *)(v25 + 24) = v26;
            if (a4 != NULL) {
                v12 = v12 + a5;
                *(uint64_u *)(a4 + (v6 << 3)) = v12;
            }
        }
    L_b13:
        v6 = v6 + 1;
        if (__builtin_expect(!!(v6 == a3), 0)) {
            v1 = 1;
            a2 = *(ptr_u *)&local_60[8];
            *(uint8_t *)a2 = v1;
            return v1;
        }
    }
    v1 = 0;
    a2 = *(ptr_u *)&local_60[8];
    *(uint8_t *)a2 = v1;
    return v1;
}

int8_t sub_140f5a180(struct s_140f5a180_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_140f5a180_32 *v2;
    uint32_t v3, v4, v7;
    void *v5, *v17, *v22, *v23, *v26;
    uint64_t v6, v9, v10, v12, v15, v19, v20, v21, v24, v25;
    bool v8;
    struct s_140f5a180_33 *v11, *v14, *v18;
    struct s_1410f1740_2 *v13;
    struct s_1445e5ed0_1 *v16;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61[1];
    uint8_t local_60[32];

    if (a3 == 0) {
        v1 = 1;
        *(uint8_t *)a2 = v1;
        return v1;
    }
    v2 = (struct s_140f5a180_32 *)a1->f0x58_64;
    v3 = a1->f0x18_32;
    *(ptr_u *)&local_60[8] = a2;
    v4 = v2->f0x30_32;
    v5 = (void *)v2 + 80;
    *(uint32_u *)&local_60[16] = v3;
    *(uint32_u *)&local_60[20] = v4;
    v6 = 0;
    for (;;) {
        v7 = a1->f0x10_32;
        v8 = ((uint8_t)v7 & 1) != 0;
        if (__builtin_expect(!!(v8), 0)) {
            v9 = v6 << 5;
            v10 = a5 + v9;
            if (*(uint64_u *)(v10 + 24) == v10 + 16) {
                v11 = (struct s_140f5a180_33 *)v2->f0xc8_64;
                if (v11 == v5) {
                    v12 = v7;
                    goto L_b13;
                }
                *(uint64_u *)&local_60[24] = a1->f0x50_64 + 608;
                do {
                    v12 = v11->f0x40_64;
                    v13 = *(ptr_u *)(v12 + v9 + 24);
                    if (v13 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_1410f1740)(local_61, *(uint64_u *)&local_60[24], v13, 1,   &v12);
                    }
                    v11 = (struct s_140f5a180_33 *)v11->f0x78_64;
                } while (v11 != v5);
                goto L_b13;
            }
        }
        if (*(uint32_u *)&local_60[20] == *(uint32_u *)&local_60[16]) {
            v14 = (struct s_140f5a180_33 *)v2->f0xc8_64;
            v15 = v6 << 5;
            v16 = *(ptr_u *)(v14->f0x40_64 + v15 + 24);
            do {
                v14 = (struct s_140f5a180_33 *)v14->f0x78_64;
                if (v14 != v5) continue;
                if (v8) {
                    v12 = a5;
                    v17 = (void *)(v12 + v15);
                    if (v17 != v16) {
                        sub_1445e5ed0(v17, v16);
                        v12 = a6;
                        *(uint8_t *)v12 = 1;
                    }
                } else {
                    v12 = v7;
                }
                if (a4 != NULL) {
                    *(ptr_u *)(a4 + (v6 << 3)) = v16;
                }
                v18 = (struct s_140f5a180_33 *)v2->f0xc8_64;
                for (;;) {
                    if (v18 == v5) goto L_b13;
                    ((void (*)(FD_ANYARGS))sub_140f5a6c0)(v18->f0x40_64 + v15,   &v12);
                    v18 = (struct s_140f5a180_33 *)v18->f0x78_64;
                }
            } while ((uint64_t)v16 == *(uint64_u *)(v14->f0x40_64 + v15 + 24));
        }
        v19 = (uint32_t)v6;
        sub_140f59c50(a1, &local_63, local_60, v19, sub_145723fd0, 0);
        if (local_63 != 1) break;
        ((void (*)(FD_ANYARGS))sub_140f59bc0)(a1->f0x58_64, &local_64, v19, sub_145723fd0, *(uint64_u *)local_60,   &v12);
        if (local_64 == 0) {
            ((void (*)(FD_ANYARGS))sub_140f59c50)(a1, &local_62, local_60, v19, sub_145723fd0, 1,   &v12);
            if (local_62 != 1) break;
        }
        if ((a1->f0x10_8 & 1) != 0) {
            v20 = *(uint64_u *)local_60;
            v12 = v6 << 5;
            v21 = a5 + v12 + 8;
            if (__builtin_expect(!!(*(uint64_u *)v21 != v20), 0)) {
                v22 = (void *)a6;
                v23 = (void *)a7;
                *(uint64_u *)v21 = v20;
                *(uint8_t *)v22 = 1;
                *(uint8_t *)v23 = 1;
                v12 = (v21 & 0xffffffffffffff00) | 1;
            }
        } else if (a5 != 0) {
            v24 = *(uint64_u *)local_60;
            v12 = v6 << 5;
            v25 = a5 + v12;
            v26 = (void *)(v25 + 16);
            *(ptr_u *)v25 = v2;
            *(uint64_u *)(v25 + 8) = v24;
            *(ptr_u *)v26 = v26;
            *(ptr_u *)(v25 + 24) = v26;
            if (a4 != NULL) {
                v12 = v12 + a5;
                *(uint64_u *)(a4 + (v6 << 3)) = v12;
            }
        }
    L_b13:
        v6 = v6 + 1;
        if (__builtin_expect(!!(v6 == a3), 0)) {
            v1 = 1;
            a2 = *(ptr_u *)&local_60[8];
            *(uint8_t *)a2 = v1;
            return v1;
        }
    }
    v1 = 0;
    a2 = *(ptr_u *)&local_60[8];
    *(uint8_t *)a2 = v1;
    return v1;
}

void sub_140f5a420(struct s_140f5a420_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_140f5a420_32 *v2;
    uint32_t v3, v4, v7;
    void *v5, *v17, *v22, *v23, *v26;
    uint64_t v6, v9, v10, v12, v15, v19, v20, v21, v24, v25;
    bool v8;
    struct s_140f5a420_33 *v11, *v14, *v18;
    struct s_1410f1740_2 *v13;
    struct s_1445e5ed0_1 *v16;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61[1];
    uint8_t local_60[32];

    if (a3 == 0) {
        v1 = 1;
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = (struct s_140f5a420_32 *)a1->f0x58_64;
    v3 = a1->f0x18_32;
    *(ptr_u *)&local_60[8] = a2;
    v4 = v2->f0x30_32;
    v5 = (void *)v2 + 80;
    *(uint32_u *)&local_60[16] = v3;
    *(uint32_u *)&local_60[20] = v4;
    v6 = 0;
    for (;;) {
        v7 = a1->f0x10_32;
        v8 = ((uint8_t)v7 & 1) != 0;
        if (__builtin_expect(!!(v8), 0)) {
            v9 = v6 << 5;
            v10 = a5 + v9;
            if (*(uint64_u *)(v10 + 24) == v10 + 16) {
                v11 = (struct s_140f5a420_33 *)v2->f0xc8_64;
                if (v11 == v5) {
                    v12 = v7;
                    goto L_b13;
                }
                *(uint64_u *)&local_60[24] = a1->f0x50_64 + 608;
                do {
                    v12 = v11->f0x48_64;
                    v13 = *(ptr_u *)(v12 + v9 + 24);
                    if (v13 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_1410f1740)(local_61, *(uint64_u *)&local_60[24], v13, 1,   &v12);
                    }
                    v11 = (struct s_140f5a420_33 *)v11->f0x78_64;
                } while (v11 != v5);
                goto L_b13;
            }
        }
        if (*(uint32_u *)&local_60[20] == *(uint32_u *)&local_60[16]) {
            v14 = (struct s_140f5a420_33 *)v2->f0xc8_64;
            v15 = v6 << 5;
            v16 = *(ptr_u *)(v14->f0x48_64 + v15 + 24);
            do {
                v14 = (struct s_140f5a420_33 *)v14->f0x78_64;
                if (v14 != v5) continue;
                if (v8) {
                    v12 = a5;
                    v17 = (void *)(v12 + v15);
                    if (v17 != v16) {
                        sub_1445e5ed0(v17, v16);
                        v12 = a6;
                        *(uint8_t *)v12 = 1;
                    }
                } else {
                    v12 = v7;
                }
                if (a4 != NULL) {
                    *(ptr_u *)(a4 + (v6 << 3)) = v16;
                }
                v18 = (struct s_140f5a420_33 *)v2->f0xc8_64;
                for (;;) {
                    if (v18 == v5) goto L_b13;
                    ((void (*)(FD_ANYARGS))sub_140f5a6c0)(v18->f0x48_64 + v15,   &v12);
                    v18 = (struct s_140f5a420_33 *)v18->f0x78_64;
                }
            } while ((uint64_t)v16 == *(uint64_u *)(v14->f0x48_64 + v15 + 24));
        }
        v19 = (uint32_t)v6;
        sub_140f59c50(a1, &local_63, local_60, v19, sub_145f1ba70, 0);
        if (local_63 != 1) break;
        ((void (*)(FD_ANYARGS))sub_140f59bc0)(a1->f0x58_64, &local_64, v19, sub_145f1ba70, *(uint64_u *)local_60,   &v12);
        if (local_64 == 0) {
            ((void (*)(FD_ANYARGS))sub_140f59c50)(a1, &local_62, local_60, v19, sub_145f1ba70, 1,   &v12);
            if (local_62 != 1) break;
        }
        if ((a1->f0x10_8 & 1) != 0) {
            v20 = *(uint64_u *)local_60;
            v12 = v6 << 5;
            v21 = a5 + v12 + 8;
            if (__builtin_expect(!!(*(uint64_u *)v21 != v20), 0)) {
                v22 = (void *)a6;
                v23 = (void *)a7;
                *(uint64_u *)v21 = v20;
                *(uint8_t *)v22 = 1;
                *(uint8_t *)v23 = 1;
                v12 = (v21 & 0xffffffffffffff00) | 1;
            }
        } else if (a5 != 0) {
            v24 = *(uint64_u *)local_60;
            v12 = v6 << 5;
            v25 = a5 + v12;
            v26 = (void *)(v25 + 16);
            *(ptr_u *)v25 = v2;
            *(uint64_u *)(v25 + 8) = v24;
            *(ptr_u *)v26 = v26;
            *(ptr_u *)(v25 + 24) = v26;
            if (a4 != NULL) {
                v12 = v12 + a5;
                *(uint64_u *)(a4 + (v6 << 3)) = v12;
            }
        }
    L_b13:
        v6 = v6 + 1;
        if (__builtin_expect(!!(v6 == a3), 0)) {
            v1 = 1;
            a2 = *(ptr_u *)&local_60[8];
            *(uint8_t *)a2 = v1;
            return;
        }
    }
    v1 = 0;
    a2 = *(ptr_u *)&local_60[8];
    *(uint8_t *)a2 = v1;
    return;
}

void sub_140f5a6c0(struct s_140f5a6c0_0 *a1)
{
    uint128_t xmm0;
    void *v1;

    if (a1->f0x18_64 != 0) {
        v1 = (void *)a1->f0x8_64;
        *(ptr_u *)(a1->f0x0_64 + 8) = v1;
        *(uint64_u *)v1 = a1->f0x0_64;
        *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
        a1->f0x18_64 = 0;
    }
    return;
}

uint64_t sub_140f5a6f0(struct s_140f5a6f0_0 *a1, void *a2, void *a3, struct s_140f5a6f0_3 *a4, uint8_t a5)
{
    uint8_t v1, v3, v9, v12;
    uint32_t v2, v4, v6, v7, v11, v14, v16, v17, v19, v20, v21;
    struct s_140f5a6f0_3 *v5;
    struct s_140f5a6f0_32 *v8, *v10;
    struct s_140f5a6f0_33 *v13;
    void *v15;
    uint64_t v18;

    v1 = a5;
    v2 = a4->f0x0_32;
    v3 = 1;
    v4 = v2 & 0x78;
    if (__builtin_expect(!!(v4 == 16), 1)) {
        a4 = (struct s_140f5a6f0_3 *)(uint64_t)v4;
        *(uint8_t *)a2 = v3;
        return (uint64_t)a4;
    }
    v5 = *(ptr_u *)a3;
    v6 = v5->f0x0_32;
    v7 = v6 & 0x78;
    if (__builtin_expect(!!(v7 == 16), 1)) {
        *(ptr_u *)a3 = a4;
        a4 = (struct s_140f5a6f0_3 *)(uint64_t)v7;
    } else {
        v8 = (struct s_140f5a6f0_32 *)v5->f0x8_64;
        v9 = (uint8_t)v2 & 1;
        if (v9 != ((uint8_t)v6 & 1)) {
            a4 = (struct s_140f5a6f0_3 *)sub_1445e5f50(v8->f0x98_64);
            v3 = 0;
        } else {
            if (v5 == a4) {
                a4 = (struct s_140f5a6f0_3 *)(uint64_t)v7;
                *(uint8_t *)a2 = v3;
                return (uint64_t)a4;
            }
            v10 = (struct s_140f5a6f0_32 *)a4->f0x8_64;
            if (__builtin_expect(!!(v8 != v10), 0)) {
                if (v7 == 8) {
                    *(ptr_u *)a3 = a4;
                    a4 = (struct s_140f5a6f0_3 *)a3;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_140f59de0(v8) != 0), 0)) {
                        v11 = v6 & 0x70;
                        v12 = v11 > 79;
                        if ((v12 & ((v6 & 6) != 2)) != 0) {
                            a4 = (struct s_140f5a6f0_3 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
                            *(uint8_t *)a2 = v3;
                            return (uint64_t)a4;
                        }
                    }
                    if ((uint8_t)sub_140f59de0(v10) != 0) {
                        if (__builtin_expect(!!((((v2 & 6) == 2) | ((v2 & 0x70) < 80)) == 0), 1)) {
                            *(ptr_u *)a3 = a4;
                            *(uint8_t *)a2 = v3;
                            return (uint64_t)a4;
                        }
                    }
                    if (__builtin_expect(!!(v1 == 0), 0)) {
                        if ((uint8_t)sub_140dc81e0(v8) != 0) {
                            if ((uint8_t)sub_140dc81e0(v10) != 0) {
                                *(ptr_u *)a3 = (void *)a1 + 496;
                                a4 = (struct s_140f5a6f0_3 *)a3;
                                *(uint8_t *)a2 = v3;
                                return (uint64_t)a4;
                            }
                        }
                    }
                    v13 = (struct s_140f5a6f0_33 *)a1->f0x148_64;
                    if ((uint8_t)sub_140d41690(v13, v8) != 0) {
                        v14 = (v2 >> 1) & 3;
                        a4 = (struct s_140f5a6f0_3 *)sub_140d3d260((void *)a1 + 328, ((v6 >> 1) & 3) == v14 ? v14 : 0);
                    } else {
                        v15 = *(ptr_u *)(v13->f0x220_64 + 208);
                        if (v15 == v8) {
                            v16 = (v2 >> 1) & 3;
                            a4 = (struct s_140f5a6f0_3 *)sub_140d3d260((void *)a1 + 328, ((v6 >> 1) & 3) == v16 ? v16 : 0);
                        } else if ((uint8_t)sub_140d41690(v13, v10) != 0) {
                            v17 = (v2 >> 1) & 3;
                            a4 = (struct s_140f5a6f0_3 *)sub_140d3d260((void *)a1 + 328, ((v6 >> 1) & 3) == v17 ? v17 : 0);
                        } else {
                            if (__builtin_expect(!!(v15 != v10), 0)) {
                                sub_140f5a9a0(v8, 1);
                                v18 = sub_1457241d0(v10);
                                if (v18 == 0) {
                                    sub_140f5a9a0(v8, 0);
                                    v19 = (a4->f0x0_32 >> 1) & 3;
                                    a4 = (struct s_140f5a6f0_3 *)sub_140d3d260((void *)a1 + 328, ((*(uint32_u *)*(uint64_u *)a3 >> 1) & 3) == v19 ? v19 : 0);
                                    *(ptr_u *)a3 = a4;
                                    *(uint8_t *)a2 = v3;
                                    return (uint64_t)a4;
                                }
                                *(uint64_u *)a3 = sub_140d41640((void *)a1 + 328, v18);
                                a4 = (struct s_140f5a6f0_3 *)sub_140f5a9a0(v8, 0);
                                *(uint8_t *)a2 = v3;
                                return (uint64_t)a4;
                            }
                            v20 = (v2 >> 1) & 3;
                            a4 = (struct s_140f5a6f0_3 *)sub_140d3d260((void *)a1 + 328, ((v6 >> 1) & 3) == v20 ? v20 : 0);
                        }
                    }
                    *(ptr_u *)a3 = a4;
                }
            } else {
                if (v8 == NULL) {
                    a4 = (struct s_140f5a6f0_3 *)sub_140d3d260((void *)a1 + 328, 0);
                } else {
                    v21 = (v2 >> 1) & 3;
                    a4 = (struct s_140f5a6f0_3 *)sub_140d416d0((void *)a1 + 328, v10, ((v6 >> 1) & 3) == v21 ? v21 : 0, v9);
                }
                *(ptr_u *)a3 = a4;
            }
        }
    }
    *(uint8_t *)a2 = v3;
    return (uint64_t)a4;
}

uint64_t sub_140f5a9a0(struct s_140f5a9a0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_19;

    local_19 = a2;
    for (;;) {
        v1 = a1->f0x88_64;
        a1->f0x88_64 = (v1 & 0xffffffffffffff7f) | ((uint32_t)a2 << 7);
        if (((uint8_t)v1 & 0x20) != 0) goto continue_b5;
        if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0), 0)) {
            v2 = a1->f0x90_32 & 0xfffffffb;
            if (__builtin_expect(!!(v2 == 16), 0)) {
                v1 = v2;
                goto continue_b5;
            }
            v1 = sub_145724100(a1, &local_19);
        } else {
            v1 = sub_145723fe0(a1, &local_19);
        }
        if ((uint8_t)v1 != 0) break;
    continue_b5:
        a1 = (struct s_140f5a9a0_0 *)a1->f0xa8_64;
        if (a1 == NULL) break;
    }
    return v1;
}
