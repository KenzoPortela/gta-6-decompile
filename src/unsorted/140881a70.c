#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140881a70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003a110.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ff240.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140674c70.h"
#include "unsorted/140674cd0.h"
#include "unsorted/140881fe0.h"
#include "unsorted/140882010.h"
#include "unsorted/140b0a390.h"
#include "unsorted/140f595d0.h"
#include "unsorted/1418b08b0.h"
#include "unsorted/141d0d910.h"
#include "unsorted/141f6caa0.h"
#include "unsorted/142dcabc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"

void sub_140881a70(struct s_140881aa0_0 *a1)
{
    sub_140881e40(a1);
    sub_140881aa0(a1);
    sub_140881c30(a1); return;
}

void sub_140881aa0(struct s_140881aa0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x18_8;
    v2 = sub_140881af0(a1);
    if (__builtin_expect(!!((v1 & 8) != 0), 1)) {
        if ((uint8_t)v2 == 0) {
            sub_141d0d910(a1); return;
        }
    } else if ((uint8_t)v2 != 0) {
        sub_142dcabc0(a1); return;
    }
    return;
}

int32_t sub_140881af0(struct s_140881af0_0 *a1)
{
    void *v1, *v4;
    struct s_140881af0_32 *v2;
    bool v3;
    uint32_t v5, v10, v12, v13;
    uint64_t v6, v7, v15;
    struct s_140881af0_33 *v8;
    struct s_1402eb370_0 *v9;
    struct s_140881af0_34 *v11;
    struct s_144ef62d0_0 *v14;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = *(ptr_u *)&g_14a9e88d0;
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 140) != 1), 1)) {
        return 0;
    }
    if ((a1->f0x18_8 & 0x30) == 0) {
        return 0;
    }
    v2 = (struct s_140881af0_32 *)a1->f0x40_64;
    v3 = v2 == NULL;
    if (v3 || *(uint8_t *)(v1 + 141) == 0) {
        if (v3) {
            return 0;
        }
    } else if (v2->f0x28_32 == 0) {
        return 0;
    }
    if (v2->f0x7e0_8 != 0) {
        return 0;
    }
    v4 = (void *)v2->f0x7d8_64;
    v5 = v2->f0x7d0_32;
    v6 = a1->f0x8_64;
    if ((uint8_t)sub_140674cd0(v5, v4, 0) == 0 && v2->f0x34_32 == 0) {
        return 0;
    }
    v7 = v6 & 0xfffffffffffffff0;
    v8 = (struct s_140881af0_33 *)sub_1418b15e0(v5, v4, 0);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = v8->f0x100_32;
        if (v10 == 0x1ffff) {
            v9 = NULL;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_1402eb370_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
    }
    v14 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(v7 + 156));
    if (v14 == NULL) {
        v15 = v5;
    } else if ((uint8_t)sub_144ef62d0(v14, 0) == 0) {
        v15 = v5;
    } else {
        local_48 = *(uint128_t *)(v7 + 112);
        sub_144dc3790(&local_48, local_38);
        if ((uint8_t)sub_141f6caa0(local_38, v9, 0) != 0) {
            return 0;
        }
        v15 = 0;
    }
    return (v15 & 0xffffffffffffff00) | 1;
}

void sub_140881c30(struct s_140881c30_0 *a1)
{
    struct s_140881c30_32 *v1;
    int32_t v2, v5, v8, v10, v11, v13, v14, v17, v20, v22, v23, v25;
    int32_t v3, v15;
    int64_t v4, v16;
    void *v6, *v18;
    uint64_t v7, v12, v19, v24;
    struct s_140881c30_33 *v9;
    struct s_140881c30_34 *v21;

    v1 = (struct s_140881c30_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_140881dc0((void *)a1 + 120); return;
    }
    v2 = a1->f0x5c_32;
    v3 = v2 - 1;
    if (v3 > -1) {
        v4 = (uint64_t)(uint32_t)v3 + 1;
        v5 = v2;
        for (;;) {
            v6 = (void *)a1->f0x60_64;
            v7 = (uint64_t)v6 + (v4 << 2) - 4;
            v8 = *(uint32_u *)v7;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = v9->f0x0_64;
                    if (v12 != 0) {
                        if ((uint8_t)sub_140674cd0(v1->f0x7d0_32, v1->f0x7d8_64, v12 + v10 * v9->f0x8_32) != 0) goto L_b10;
                    }
                }
            }
            if ((uint32_t)v4 != v5) {
                *(uint32_u *)v7 = *(uint32_u *)(v6 + ((uint64_t)(v5 - 1) << 2));
                v5 = a1->f0x5c_32;
            }
            v13 = v5 - 1;
            a1->f0x5c_32 = v13;
            v5 = v13;
        L_b10:
            if (v4 < 2) break;
            v4 = v4 - 1;
        }
    }
    v14 = a1->f0x6c_32;
    v15 = v14 - 1;
    if (v15 <= -1) {
        sub_140881dc0((void *)a1 + 120); return;
    }
    v16 = (uint64_t)(uint32_t)v15 + 1;
    v17 = v14;
    for (;;) {
        v18 = (void *)a1->f0x70_64;
        v19 = (uint64_t)v18 + (v16 << 2) - 4;
        v20 = *(uint32_u *)v19;
        if (v20 != 0x1ffff) {
            v21 = *(ptr_u *)&g_14abb6918;
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) == 0 && (v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                v24 = v21->f0x0_64;
                if (v24 != 0) {
                    if ((uint8_t)sub_140f595d0(v1->f0x34_32, v1->f0x38_64, v24 + v22 * v21->f0x8_32) != 0) goto L_b18;
                }
            }
        }
        if ((uint32_t)v16 != v17) {
            *(uint32_u *)v19 = *(uint32_u *)(v18 + ((uint64_t)(v17 - 1) << 2));
            v17 = a1->f0x6c_32;
        }
        v25 = v17 - 1;
        a1->f0x6c_32 = v25;
        v17 = v25;
    L_b18:
        if (v16 < 2) break;
        v16 = v16 - 1;
    }
    sub_140881dc0((void *)a1 + 120); return;
}

void sub_140881dc0(struct s_140881dc0_0 *a1)
{
    uint32_t v1, v4, v7, v9, v10;
    int32_t v2;
    int64_t v3;
    void *v5;
    uint64_t v6;
    struct s_140881dc0_32 *v8;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v5 + (v3 << 2) - 4;
        v7 = *(uint32_u *)v6;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) goto L_b7;
        }
        if ((uint32_t)v3 != v4) {
            *(uint32_u *)v6 = *(uint32_u *)(v5 + ((uint64_t)(v4 - 1) << 2));
            v4 = a1->f0x4_32;
        }
        v10 = v4 - 1;
        a1->f0x4_32 = v10;
        v4 = v10;
    L_b7:
        if (v3 < 2) break;
        v3 = v3 - 1;
    }
    return;
}

void sub_140881e40(struct s_140881e40_0 *a1)
{
    struct s_140881e40_32 *v1;
    struct s_140881e40_33 *v2, *v4, *v5;
    uint8_t v3, v14;
    struct s_140881e40_35 *v6;
    uint32_t v7, v8, v9, v13, v16, v19, v24;
    uint64_t v10, v11, v12, v15, v20, v21, v22, v25;
    void *v17, *v23;
    struct s_140881e40_34 *v18;

    v1 = (struct s_140881e40_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140881e40_33 *)sub_140882010(v1, 0);
        v3 = a1->f0x18_32;
        if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
            v4 = (struct s_140881e40_33 *)sub_140b0a390(v1, 0);
            v2 = v4 != NULL ? v4 : v2;
        }
        if ((v3 & 0x20) != 0) {
            v5 = (struct s_140881e40_33 *)sub_1418b15e0(v1->f0x7d0_32, v1->f0x7d8_64, 0);
            v2 = v5 != NULL ? v5 : v2;
        }
        if (v2 != NULL) {
            v6 = (struct s_140881e40_35 *)a1->f0x48_64;
            if (v6 != NULL) {
                v7 = v2->f0xc0_32;
                if (v7 != 0) {
                    v8 = v6->f0x0_32;
                    if (v8 != 0) {
                        v9 = v8 - 1;
                        v10 = v6->f0x8_64;
                        v11 = v9 & v7;
                        v12 = v11 * 196;
                        v13 = *(uint32_u *)(v10 + v12);
                        v14 = v13 != 0;
                        if (__builtin_expect(!!(v13 != 0 && v13 != v7), 0)) {
                            for (;;) {
                                v11 = ((uint32_t)((v11 * 196 + (v10 + 196) - v10) >> 2) * 0x1a1f58d1) & v9;
                                v15 = v11 * 196;
                                v16 = *(uint32_u *)(v10 + v15);
                                v14 = v16 != 0;
                                if (v16 == 0 || v16 == v7) break;
                            }
                        }
                        if (v14 != 0) {
                            v17 = (void *)(v10 + v11 * 196 + 4);
                            goto L_b7;
                        }
                    }
                }
            }
        }
    }
    v18 = *(ptr_u *)&g_14a9e88d0;
    v19 = a1->f0x110_32;
    v20 = v18->f0x28_16;
    v21 = v18->f0x20_64;
    do {
        v22 = v20 >> 1;
        v23 = (void *)(v21 + (v22 << 8));
        v24 = *(uint32_u *)v23;
        v20 = v24 >= v19 ? v22 : ~v22 + v20;
        v21 = v24 < v19 ? (uint64_t)v23 + 256 : v21;
    } while ((int64_t)v20 > 0);
    v17 = (void *)(v21 + 16);
L_b7:
    v25 = sub_140881fe0(v17, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v25 != a1->f0x50_64), 0)) {
        a1->f0x50_64 = v25;
    }
    return;
}
