#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140606b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140007340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140057970.h"
#include "unsorted/140072420.h"
#include "unsorted/140073030.h"
#include "unsorted/140115030.h"
#include "unsorted/140606ef0.h"
#include "unsorted/144e7da80.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14526d350.h"
#include "unsorted/145335be0.h"
#include "unsorted/145335c50.h"
#include "unsorted/1453e4fd0.h"

int8_t sub_140606b60(struct s_140606b60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140606b60_39 *v1;
    uint32_t v2, v6, v11, v12, v16;
    void *v3, *v13;
    uint64_t v4, v14;
    struct s_140606b60_34 *v5;
    struct s_140606b60_32 *v7;
    struct s_140606b60_35 *v8;
    struct s_140606b60_36 *v9;
    struct s_140606b60_37 *v10;
    struct s_140606b60_33 *v15;
    uint8_t local_60[12];
    uint8_t local_50[12];

    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(a1, &g_1478b01b0) != 0 || (a1->f0x34_32 & 0x40020000) == 0x20000), 0)) {
        return 0;
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(a1, &g_1478b01d0) != 0), 0)) {
            v1 = (struct s_140606b60_39 *)sub_144e7da80(a1->f0x9c_32);
            if (v1 != NULL) {
                if (v1->f0x18_8 != 1) {
                    return 1;
                }
            }
        }
    }
    sub_145335c50(local_50, a1);
    v2 = *(uint32_u *)&local_50[8];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)local_50;
        v4 = 0;
        for (;;) {
            v5 = (struct s_140606b60_34 *)sub_140606ef0(*(uint32_u *)*(uint64_u *)(v3 + v4));
            if ((int32_t)(uint64_t)v5 > 66) break;
            v6 = (uint64_t)v5 - 8;
            if ((v6 > 58 || !(((uint64_t)0x7fa33c006501165 >> ((uint64_t)v6 & 0x3f)) & 1)) && (uint32_t)(uint64_t)v5 != -1) {
                return 1;
            }
            v4 = v4 + 8;
            if ((uint64_t)v2 << 3 == v4) break;
        }
    }
    if (__builtin_expect(!!(a1->f0x30_8 == 4), 0)) {
        v7 = (struct s_140606b60_32 *)sub_144eaa5a0(a1->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_140606b60_35 *)v7->f0x28_64;
            if (v8 == NULL) {
                return 0;
            }
            v9 = (struct s_140606b60_36 *)v8->f0x28_64;
            if (v9 == NULL || v9->f0x118_16 == 0) {
                return 0;
            }
            v10 = *(ptr_u *)v9->f0x110_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = *(uint32_u *)(v10->f0x10_64 + 28) - 7;
            return v11 < 2;
        }
    }
    if (a4 != 0) {
        if ((uint8_t)sub_14526d350(a1, 4) != 0) {
            sub_145335be0(local_60, a1);
            v12 = *(uint32_u *)&local_60[8];
            if (v12 != 0) {
                v13 = *(ptr_u *)local_60;
                v14 = 0;
                do {
                    v15 = *(ptr_u *)(v13 + (v14 << 3));
                    if (v15->f0xc_32 != 4) goto continue_140606c52;
                    v16 = v15->f0x0_32;
                    if (v16 == 0) goto continue_140606c52;
                    v5 = (struct s_140606b60_34 *)sub_140606d50(v16);
                    if (v5 != NULL && v5->f0x86_8 == 1) {
                        return 1;
                    }
                continue_140606c52:
                    v14 = v14 + 1;
                } while (v12 != v14);
            }
        }
    }
    if (a3 != 0 && ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v5 = (struct s_140606b60_34 *)sub_140606dc0(a1, 0xd8386279);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v5 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_140606d50(uint32_t a1)
{
    int16_t v1;
    struct s_140606d50_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499ab8c0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499ab8b8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140606d50_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_140606dc0(struct s_140606dc0_0 *a1, uint32_t a2)
{
    struct s_140606dc0_32 *v1;
    struct s_140606dc0_33 *v2;
    uint32_t v3;
    uint64_t v4, v5, v8, v13, v15;
    void *v6, *v7, *v12, *v16;
    struct s_140606dc0_34 *v9;
    struct s_140606dc0_35 *v10;
    int16_t v11;
    uint8_t v14;

    if (a1 == NULL) {
        return 0 & 1;
    }
    v1 = (struct s_140606dc0_32 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140606dc0_33 *)v1->f0x110_64;
        if (v2 != NULL) {
            v3 = v2->f0x4_32;
            if (v3 != 0) {
                v4 = v2->f0x8_64;
                v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
                if (__builtin_expect(!!(a2 == 0), 0)) {
                    v6 = NULL;
                    do {
                        if (*(float_u *)(v6 + v4 + 164) > 0.0f) {
                            return 1 & 1;
                        }
                        v6 = v6 + 192;
                    } while (v5 != (uint64_t)v6);
                } else {
                    v7 = NULL;
                    do {
                        v8 = v4 + (uint64_t)v7;
                        if (!(*(float_u *)(v8 + 164) > 0.0f)) goto continue_140606e34;
                        v9 = *(ptr_u *)(v8 + 144);
                        if (v9 != NULL && v9->f0x5c_32 == a2) {
                            return 1 & 1;
                        }
                    continue_140606e34:
                        v7 = v7 + 192;
                    } while (v5 != (uint64_t)v7);
                }
            }
        }
    }
    v10 = (struct s_140606dc0_35 *)sub_1453e4fd0(a1);
    if (v10 == NULL) {
        return 0 & 1;
    }
    v11 = v10->f0x18_16;
    if (v11 == 0) {
        return 0 & 1;
    }
    v12 = (void *)v10->f0x10_64;
    if (v12 == NULL) {
        return 0 & 1;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v13 = 0;
        for (;;) {
            v14 = *(uint8_t *)(v12 + v13 + 144);
            if ((v14 & 1) == 0) break;
            if ((uint64_t)((uint32_t)((uint64_t)v11 * 5) << 5) - 160 != v13) {
                v13 = v13 + 160;
                v10 = (struct s_140606dc0_35 *)(((uint64_t)v10 & 0xffffffffffffff00) | v14);
            } else {
                break;
            }
        }
        return (v14 ^ 1) & 1;
    }
    v4 = (uint64_t)((uint32_t)v11 << 5) * 5;
    v15 = 0;
    do {
        v16 = v12 + v15;
        if ((*(uint8_t *)(v16 + 144) & 1) == 0 && *(uint32_u *)(v16 + 92) == a2) {
            return 1 & 1;
        }
        v15 = v15 + 160;
    } while (v4 != v15);
    return 0 & 1;
}
