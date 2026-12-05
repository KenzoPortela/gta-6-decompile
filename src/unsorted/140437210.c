#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140437210.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a980.h"
#include "unsorted/140323580.h"
#include "unsorted/140437550.h"
#include "unsorted/144be8090.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e71090.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f54fe0.h"
#include "unsorted/144f98320.h"
#include "unsorted/14526e340.h"
#include "unsorted/145478b60.h"
#include "unsorted/14555b390.h"
#include "unsorted/1455aa800.h"

int8_t sub_140437210(struct s_140437210_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v5;
    struct s_140437210_32 *v4;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    if ((uint8_t)sub_140437490(&local_28) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        *(uint64_u *)local_38 = v2;
        *(uint64_u *)&local_38[8] = v3;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v4 = (struct s_140437210_32 *)sub_14526e340(local_38);
            if (v4 == NULL) {
                v1 = 0;
            } else {
                if (((uint8_t)a2 & 1) == 0) {
                    if ((uint8_t)sub_140437460(v4) != 0) {
                        return 0;
                    }
                }
                v5 = sub_140437550(v4);
                if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                    v1 = 0;
                } else {
                    if (((uint8_t)a2 & 2) == 0) {
                        v5 = sub_140437510(v4);
                        if ((uint8_t)v5 != 0) {
                            return 0;
                        }
                    }
                    if (((uint8_t)a2 & 4) != 0) {
                        return 1;
                    }
                    if ((uint8_t)sub_140437440(v4) == 0) {
                        v5 = sub_144f988f0(v4->f0x9c_32);
                        if ((uint8_t)v5 == 0) {
                            return 1;
                        }
                    }
                    if (!((a2 >> 10) & 1)) {
                        return 0;
                    }
                    v5 = sub_144be8090(v4);
                    if ((int32_t)v5 <= 0) {
                        return 0;
                    }
                    v1 = 1;
                }
            }
        }
    }
    return v1;
}

void *sub_1404372d0(struct s_1404372d0_0 *a1)
{
    uint32_t v1, v2, v4, v8, v10, v12;
    bool v3, v9, v14, v18;
    struct s_1404372d0_32 *v5;
    void *v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint8_t local_48[16];

    if (a1->f0x0_64 != 0) {
        v1 = *(uint32_u *)&g_147445e50;
        for (;;) {
            if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 0)) {
                v2 = *(uint32_u *)&g_147445e50;
                v3 = v1 == v2;
                *(uint32_u *)&g_147445e50 = v3 ? v1 + 1 : v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                if ((uint32_t)sub_1455aa800(a1) != -1) {
                    sub_14555b390(local_48, a1);
                    v4 = *(uint32_u *)&local_48[12];
                    v5 = *(ptr_u *)((uint64_t)(v4 >> 4) * 400 + *(uint64_u *)local_48 + (uint64_t)(v4 & 0xf) * 24 + 32);
                    if (v5 != NULL) {
                        v6 = (void *)v5->f0x18_64;
                        sub_140323580(&g_147445e50);
                        return v6;
                    }
                }
                v6 = NULL;
                sub_140323580(&g_147445e50);
                return v6;
            }
            v7 = v1;
            v8 = *(uint32_u *)&g_147445e50;
            v9 = v1 == v8;
            *(uint32_u *)&g_147445e50 = v9 ? v1 + 256 : v8;
            if (v1 != v8) {
                v1 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)*(uint64_u *)&g_147445e58 >> 7) & 0xffffff;
            v11 = *(uint64_u *)&g_147445e58;
            v12 = v10;
            while (v12 != 0) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_147445e58;
                } else {
                    v13 = *(uint64_u *)&g_147445e58;
                    v14 = v11 == v13;
                    *(uint64_u *)&g_147445e58 = v14 ? v11 + -4294967296 : v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                v12 = v12 - 1;
            }
            v16 = *(uint64_u *)&g_147445e58;
            do {
                *(uint64_u *)local_48 = v16;
                for (; v16 <= 4294967295; v16 = *(uint64_u *)local_48) {
                    if ((uint8_t)sub_140006180(&g_147445e58, 1, local_48) != 0) goto L_b17;
                }
                v17 = *(uint64_u *)&g_147445e58;
                v18 = v16 == v17;
                *(uint64_u *)&g_147445e58 = v18 ? v16 + -4294967296 : v17;
                v16 = v18 ? v16 : v17;
            } while (*(uint64_u *)local_48 != (uint64_t)v16);
        L_b17:
            v1 = v7;
        }
    }
    return NULL;
}

int32_t sub_140437440(struct s_140437440_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144e71090(a1->f0x9c_32);
}

int32_t sub_140437460(struct s_140437460_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e23920(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_144f54fe0(a1);
}

uint64_t sub_140437490(struct s_140437490_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    if (__builtin_expect(!!((v1 | v2 | v3) == 0 && v4 == 0), 0)) {
        v5 = 0;
    } else {
        *(uint32_u *)local_10 = v1;
        *(uint32_u *)&local_10[4] = v2;
        *(uint32_u *)&local_10[8] = v3;
        *(uint32_u *)&local_10[12] = v4;
        v5 = sub_1404374e0(local_10);
    }
    return v5;
}

uint64_t sub_1404374e0(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1, 0x9423cddb);
}

int32_t sub_140437510(struct s_140437510_0 *a1)
{
    struct s_140437510_32 *v1;
    uint64_t v2;

    v1 = (struct s_140437510_32 *)sub_144eda820(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = sub_145478b60(v1->f0x10_32, v1->f0x14_32, 0, 1, 0);
    }
    return v2;
}
