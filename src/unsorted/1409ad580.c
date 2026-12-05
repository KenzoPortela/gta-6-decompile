#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409ad580.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14034b9a0.h"
#include "unsorted/140468500.h"
#include "unsorted/14053bac0.h"
#include "unsorted/1406e2eb0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/140832d70.h"
#include "unsorted/140981bd0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e67fd0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/14509c0f0.h"

void sub_1409ad580(struct s_1409ad580_0 *a1)
{
    uint32_t v1, v2, v7;
    void *v3, *v8;
    uint64_t v4, v6, v9;
    struct s_1409ad580_32 *v5;
    int16_t v10;

    v1 = a1->f0x2c_32;
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 52) & 1;
    if (v1 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            sub_1409ad650(v5);
            if ((v5->f0xf9_8 & 1) != 0) {
                v6 = v5->f0xf0_64 + 1;
                *(uint8_t *)v6 = (*(uint8_t *)v6 & 0xfb) | (uint8_t)(v2 << 2);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
    }
    v7 = a1->f0x3c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0x40_64;
        v9 = 0;
        for (;;) {
            sub_1409ad8f0(*(uint64_u *)(v8 + v9));
            v9 = v9 + 8;
            if ((uint64_t)v7 << 3 == v9) break;
        }
    }
    if (a1->f0x2c_32 == 0) {
        v10 = a1->f0x54_16;
        if (v10 > -1) {
            sub_1409ad8b0((uint16_t)v10, (uint8_t)v2); return;
        }
    }
    return;
}

void sub_1409ad650(struct s_1409ad650_0 *a1)
{
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0xe8_64 + 52) & 1) != 0), 1)) {
        if ((uint8_t)sub_1409ad6a0(a1) == 0) {
            a1->f0x34_8 = a1->f0x34_8 | 1;
            if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
                sub_1409ad760(a1); return;
            }
            return;
        }
    }
    a1->f0x34_8 = a1->f0x34_8 & 0xfe;
    if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        sub_1409ad760(a1); return;
    }
    return;
}

int32_t sub_1409ad6a0(struct s_1409ad6a0_0 *a1)
{
    uint32_t v1, v6;
    void *v2;
    struct s_1409ad6a0_33 *v3;
    struct s_1409ad6a0_35 *v4;
    uint16_t v5, v9;
    struct s_1409ad6a0_36 *v7;
    uint64_t v8, v11;
    struct s_1409ad6a0_37 *v10;

    v1 = *(uint32_u *)(a1->f0xe0_64 + 272);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)sub_144e3bfa0(a1->f0xe8_64);
    v3 = (struct s_1409ad6a0_33 *)sub_144e8f430(v2, *(uint32_u *)&g_14aae388c);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_1409ad6a0_35 *)sub_144e8f430(*(uint64_u *)(a1->f0xe8_64 + 32) + 16, *(uint32_u *)&g_14999e85c);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x38_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = v3->f0x8_32;
    v7 = (struct s_1409ad6a0_36 *)v4->f0x30_64;
    v8 = (uint64_t)((uint32_t)v5 << 3) * 3;
    while (v7->f0x10_32 != v6) {
        if (__builtin_expect(!!(v8 == 24), 1)) {
            return 0;
        }
        v7 = (void *)v7 + 24;
        v8 = v8 - 24;
    }
    v9 = v7->f0x8_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_1409ad6a0_37 *)v7->f0x0_64;
    v11 = (uint32_t)v9 << 3;
    while (v10->f0x0_32 != v1) {
        if (v11 == 8) {
            return 0;
        }
        v10 = (void *)v10 + 8;
        v11 = v11 - 8;
    }
    return (uint32_t)v10->f0x4_8;
}

void sub_1409ad760(struct s_1409ad760_0 *a1)
{
    uint32_t v1, v2;
    struct s_1409ad760_32 *v3;
    void *v4;
    uint64_t v5;
    struct s_1409ad930_0 *v6;

    v1 = a1->f0xa4_32;
    if ((~v1 & 0x7ffe) != 0) {
        v2 = (v1 >> 1) & 0x3fff;
        if (((uint8_t)v1 & 1) == 0) {
            v3 = *(ptr_u *)&g_1498e6400;
        } else {
            v3 = *(ptr_u *)&g_1498e6408;
        }
        if ((((uint32_t)1 << ((uint8_t)(v1 >> 1) & 7)) & *(uint8_t *)(v3->f0x28_64 + (v2 >> 3))) != 0) {
            v4 = (void *)(v2 * v3->f0x8_32 + v3->f0x0_64);
            if (v4 != NULL) {
                sub_1409ad870(v4, v1 >> 16, a1->f0x34_8 & 1);
            }
        }
    }
    v5 = sub_1409ad830(a1, 30);
    sub_14509c650(0, a1, (uint32_t)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1)), 1);
    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        v6 = (struct s_1409ad930_0 *)sub_14034b9a0(a1->f0x9c_32);
        if (v6 != NULL) {
            sub_1409ad930(v6, a1->f0x34_8 & 1); return;
        }
    }
    return;
}

uint64_t sub_1409ad830(void *a1, uint32_t a2)
{
    void *v1;
    struct s_1409ad830_32 *v2;
    uint64_t v3;
    int32_t v4;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1409ad830_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492ab4d4);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = v2->f0x8_32 | ((uint32_t)1 << (a2 & 0x1f));
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == -1);
    }
    return v3;
}

void sub_1409ad870(struct s_1409ad870_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0x28_8 & 1) == 0), 0)) {
        v1 = sub_144e67fd0(a1, a2) + 28;
        a3 = (uint32_t)a3;
    } else {
        v1 = ((uint64_t)a2 << 2) + a1->f0x78_64;
    }
    *(uint32_u *)v1 = (*(uint32_u *)v1 & 0x7fffffff) | ((uint32_t)(uint8_t)a3 << 31);
    return;
}

void sub_1409ad8b0(uint16_t a1, uint8_t a2)
{
    struct s_1409ad8b0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)(*(uint64_u *)&g_148982148 + ((uint64_t)a1 << 3));
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        do {
            v5 = (uint64_t)v3 + v4 + 1;
            *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xfb) | (a2 << 2);
            v4 = v4 + 2;
        } while ((uint64_t)v2 << 1 != v4);
    }
    return;
}

void sub_1409ad8f0(struct s_1409ad8f0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x100_64 + 52) & 1) == 0), 0)) {
        v2 = v1 & 0xfffffffe;
    } else {
        v2 = v1 | 1;
    }
    a1->f0x34_32 = v2;
    if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        sub_1409ad760(a1); return;
    }
    return;
}

void sub_1409ad930(struct s_1409ad930_0 *a1, uint8_t a2)
{
    uint32_t v1, v6, v11, v16, v21, v26, v31, v36;
    struct s_1409ad930_32 *v2;
    uint64_t v3, v8, v13, v18, v23, v28, v33, v38;
    void *v4, *v9, *v14, *v19, *v24, *v29, *v34, *v39;
    struct s_1409adcb0_0 *v5;
    struct s_1409ad930_33 *v7;
    struct s_1409adcb0_0 *v10;
    struct s_1409ad930_34 *v12;
    struct s_1409adcb0_0 *v15;
    struct s_1409ad930_35 *v17;
    struct s_1409adcb0_0 *v20;
    struct s_1409ad930_36 *v22;
    struct s_1409adcb0_0 *v25;
    struct s_1409ad930_37 *v27;
    struct s_1409adcb0_0 *v30;
    struct s_1409ad930_38 *v32;
    struct s_1409adcb0_0 *v35;
    struct s_1409ad930_39 *v37;
    struct s_1409adcb0_0 *v40;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        v2 = (struct s_1409ad930_32 *)a1->f0xb0_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            if (__builtin_expect(!!(v2->f0x8_32 != -1), 0)) {
                v4 = (void *)v2->f0x0_64;
                if (v4 != NULL) {
                    v5 = (struct s_1409adcb0_0 *)sub_144e8f430(v4 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v5 != NULL) {
                        sub_1409adcb0(v5, v2, a2);
                    }
                }
            }
            if (v3 == 16) break;
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        }
    }
    v6 = a1->f0x11c_32;
    if (v6 != 0) {
        v7 = (struct s_1409ad930_33 *)a1->f0x120_64;
        v8 = (uint64_t)v6 << 4;
        for (;;) {
            if (v7->f0x8_32 != -1) {
                v9 = (void *)v7->f0x0_64;
                if (v9 != NULL) {
                    v10 = (struct s_1409adcb0_0 *)sub_144e8f430(v9 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v10 != NULL) {
                        sub_1409adcb0(v10, v7, a2);
                    }
                }
            }
            if (v8 == 16) break;
            v7 = (void *)v7 + 16;
            v8 = v8 - 16;
        }
    }
    v11 = a1->f0x18c_32;
    if (v11 != 0) {
        v12 = (struct s_1409ad930_34 *)a1->f0x190_64;
        v13 = (uint64_t)v11 << 4;
        for (;;) {
            if (v12->f0x8_32 != -1) {
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    v15 = (struct s_1409adcb0_0 *)sub_144e8f430(v14 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v15 != NULL) {
                        sub_1409adcb0(v15, v12, a2);
                    }
                }
            }
            if (v13 == 16) break;
            v12 = (void *)v12 + 16;
            v13 = v13 - 16;
        }
    }
    v16 = a1->f0x1fc_32;
    if (v16 != 0) {
        v17 = (struct s_1409ad930_35 *)a1->f0x200_64;
        v18 = (uint64_t)v16 << 4;
        for (;;) {
            if (v17->f0x8_32 != -1) {
                v19 = (void *)v17->f0x0_64;
                if (v19 != NULL) {
                    v20 = (struct s_1409adcb0_0 *)sub_144e8f430(v19 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v20 != NULL) {
                        sub_1409adcb0(v20, v17, a2);
                    }
                }
            }
            if (v18 == 16) break;
            v17 = (void *)v17 + 16;
            v18 = v18 - 16;
        }
    }
    v21 = a1->f0x26c_32;
    if (v21 != 0) {
        v22 = (struct s_1409ad930_36 *)a1->f0x270_64;
        v23 = (uint64_t)v21 << 4;
        for (;;) {
            if (v22->f0x8_32 != -1) {
                v24 = (void *)v22->f0x0_64;
                if (v24 != NULL) {
                    v25 = (struct s_1409adcb0_0 *)sub_144e8f430(v24 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v25 != NULL) {
                        sub_1409adcb0(v25, v22, a2);
                    }
                }
            }
            if (v23 == 16) break;
            v22 = (void *)v22 + 16;
            v23 = v23 - 16;
        }
    }
    v26 = a1->f0x2dc_32;
    if (v26 != 0) {
        v27 = (struct s_1409ad930_37 *)a1->f0x2e0_64;
        v28 = (uint64_t)v26 << 4;
        for (;;) {
            if (v27->f0x8_32 != -1) {
                v29 = (void *)v27->f0x0_64;
                if (v29 != NULL) {
                    v30 = (struct s_1409adcb0_0 *)sub_144e8f430(v29 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v30 != NULL) {
                        sub_1409adcb0(v30, v27, a2);
                    }
                }
            }
            if (v28 == 16) break;
            v27 = (void *)v27 + 16;
            v28 = v28 - 16;
        }
    }
    v31 = a1->f0x34c_32;
    if (v31 != 0) {
        v32 = (struct s_1409ad930_38 *)a1->f0x350_64;
        v33 = (uint64_t)v31 << 4;
        for (;;) {
            if (v32->f0x8_32 != -1) {
                v34 = (void *)v32->f0x0_64;
                if (v34 != NULL) {
                    v35 = (struct s_1409adcb0_0 *)sub_144e8f430(v34 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v35 != NULL) {
                        sub_1409adcb0(v35, v32, a2);
                    }
                }
            }
            if (v33 == 16) break;
            v32 = (void *)v32 + 16;
            v33 = v33 - 16;
        }
    }
    v36 = a1->f0x3bc_32;
    if (v36 == 0) {
        return;
    }
    v37 = (struct s_1409ad930_39 *)a1->f0x3c0_64;
    v38 = (uint64_t)v36 << 4;
    for (;;) {
        if (v37->f0x8_32 != -1) {
            v39 = (void *)v37->f0x0_64;
            if (v39 != NULL) {
                v40 = (struct s_1409adcb0_0 *)sub_144e8f430(v39 + 16, *(uint32_u *)&g_14999e6cc);
                if (v40 != NULL) {
                    sub_1409adcb0(v40, v37, a2);
                }
            }
        }
        if (v38 == 16) break;
        v37 = (void *)v37 + 16;
        v38 = v38 - 16;
    }
    return;
}

void sub_1409adcb0(struct s_1409adcb0_0 *a1, struct s_1409adcb0_1 *a2, uint8_t a3)
{
    sub_140004b40(&g_14999e698);
    sub_1409add00(a1->f0x18_64, a1->f0x40_64, a2->f0x8_32, a3);
    sub_144d9dab0(&g_14999e698); return;
}

void sub_1409add00(void *a1, struct s_1401ddd40_0 *a2, uint32_t a3, uint8_t a4)
{
    if (a3 != -1) {
        if (a2 != NULL) {
            if (*(uint64_u *)(a1 + ((uint64_t)a3 << 3)) == 0) {
                sub_1401ddd40(a2, 0, a3, a4 ^ 1, 0, 1);
            }
        }
    }
    return;
}
