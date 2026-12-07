#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/peds/peds_1414b29a0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cbf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cbfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9df60.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_145440e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6ff0.h"

void sub_140136120(struct s_140136120_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_140136120_0 *v4, *v5, *v6, *v10;
    uint64_t v7, v9;
    uint32_t v8;
    uint8_t local_128[16];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 7392) {
        v1 = a2;
        do {
            if ((int64_t)a3 < 1) {
                sub_1425cbfc0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 225) {
                    return;
                }
                for (;;) {
                    sub_1425cc130(a1, a2);
                    v2 = v2 - 224;
                    if (v2 <= 224) {
                        return;
                    }
                    a2 = a2 - 224;
                }
            }
            sub_1401362f0(local_128, a1, a2);
            v3 = *(ptr_u *)local_128;
            v4 = *(ptr_u *)&local_128[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v4)), 0)) {
                sub_140136120(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            } else {
                sub_140136120(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 7391);
        a1 = v4;
    }
    if (a1 == a2) {
        return;
    }
    v5 = (void *)a1 + 224;
    if (v5 == a2) {
        return;
    }
    v6 = a1;
    v7 = 0xffffffffffffff20;
    do {
        sub_140137030(local_128, v5);
        v8 = *(uint32_u *)&local_128[4];
        if (__builtin_expect(!!(v8 < a1->f0x4_32), 0)) {
            v9 = 0;
            do {
                sub_140136670((void *)v5 + v9, (void *)v6 + v9);
                v9 = v9 - 224;
            } while (v7 != v9);
            v10 = a1;
        } else {
            if (v8 >= *(uint32_u *)((void *)v5 - 220)) {
                v10 = v5;
                goto continue_b14;
            }
            v10 = v6;
            for (;;) {
                sub_140136670((void *)v10 + 224, v10);
                if (*(uint32_u *)&local_128[4] < *(uint32_u *)((void *)v10 - 220)) {
                    v10 = (void *)v10 - 224;
                } else {
                    break;
                }
            }
        }
    continue_b14:
        sub_140136670(v10, local_128);
        sub_140136e90(local_128);
        v5 = (void *)v5 + 224;
        v6 = (void *)v6 + 224;
        v7 = v7 - 224;
    } while (v5 != a2);
    return;
}

void sub_1401362f0(uint64_t a1, struct s_1401362f0_1 *a2, void *a3)
{
    struct s_140137240_1 *v1, *v6;
    int64_t v2, v3, v7, v8, v10;
    struct s_1401362f0_1 *v4, *v5, *v13, *v18, *v19, *v21;
    void *v9;
    struct s_1401362f0_32 *v11, *v12;
    uint32_t v14, v15, v16, v17;
    struct s_1401362f0_33 *v20;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[232];

    v1 = a3 - 224;
    local_130 = a1;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5) * 7905747460161236407) >> 1) * 224;
    v4 = (void *)a2 + v3;
    if (__builtin_expect(!!((int64_t)v2 < 8961), 1)) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 5) * 0x6db6db6db6db6db7 + 1) >> 3;
        v8 = v7 * 224;
        v9 = (void *)a2 + v8;
        local_138 = (uint64_t)v9;
        sub_140137240(a2, v9, (void *)a2 + v7 * 448);
        v10 = v7 * 0xffffffffffffff20;
        sub_140137240((void *)v4 + v10, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v10;
        sub_140137240((void *)v1 + v7 * 0xfffffffffffffe40, v6, v1);
        v5 = (struct s_1401362f0_1 *)local_138;
    }
    sub_140137240(v5, v4, v6);
    while ((uint64_t)v4 > (uint64_t)a2) {
        if (v4->f0x4_32 != *(uint32_u *)((void *)v4 - 220)) break;
        v4 = (void *)v4 - 224;
    }
    v11 = (void *)a2 + 224 + v3;
    while ((uint64_t)v11 < (uint64_t)a3) {
        if (v4->f0x4_32 != v11->f0x4_32) break;
        v11 = (void *)v11 + 224;
    }
    v12 = v11;
    v13 = v4;
    for (;;) {
        if ((uint64_t)v11 < (uint64_t)a3) {
            v14 = v4->f0x4_32;
            v15 = v11->f0x4_32;
            if (__builtin_expect(!!(v14 >= v15), 0)) {
                if (v14 > v15) goto L_140136439;
                if (v11 != v12) {
                    sub_140137030(local_128, v12);
                    sub_140136670(v12, v11);
                    sub_140136670(v11, local_128);
                    sub_140136e90(local_128);
                }
                v12 = (void *)v12 + 224;
            }
            v11 = (void *)v11 + 224;
            continue;
        }
    L_140136439:
        if ((uint64_t)v13 > (uint64_t)a2) {
            v13 = (void *)v13 - 224;
            for (;;) {
                v16 = v13->f0x4_32;
                v17 = v4->f0x4_32;
                if (v16 < v17) goto continue_b18;
                v18 = (void *)v13 + 224;
                if (v17 < v16) goto L_b22;
                v19 = (void *)v4 - 224;
                if (v18 != v4) {
                    sub_140137030(local_128, v19);
                    sub_140136670(v19, v13);
                    sub_140136670(v13, local_128);
                    sub_140136e90(local_128);
                }
                v4 = v19;
            continue_b18:
                if (__builtin_expect(!!((uint64_t)v13 > (uint64_t)a2), 0)) {
                    v13 = (void *)v13 - 224;
                } else {
                    break;
                }
            }
        }
        v18 = v13;
    L_b22:
        if (v11 == a3 && v18 == a2) {
            v20 = (struct s_1401362f0_33 *)local_130;
            v20->f0x0_64 = (uint64_t)v4;
            v20->f0x8_64 = (uint64_t)v12;
            return;
        }
        if (__builtin_expect(!!(v18 == a2), 0)) {
            if (v12 != v11) {
                sub_140137030(local_128, v4);
                sub_140136670(v4, v12);
                sub_140136670(v12, local_128);
                sub_140136e90(local_128);
            }
            v12 = (void *)v12 + 224;
            sub_140137030(local_128, v4);
            sub_140136670(v4, v11);
            sub_140136670(v11, local_128);
            sub_140136e90(local_128);
            v11 = (void *)v11 + 224;
            v4 = (void *)v4 + 224;
            v13 = a2;
        } else {
            v13 = (void *)v18 - 224;
            if (v11 == a3) {
                v21 = (void *)v4 - 224;
                if (v18 != v4) {
                    sub_140137030(local_128, v13);
                    sub_140136670(v13, v21);
                    sub_140136670(v21, local_128);
                    sub_140136e90(local_128);
                }
                v12 = (void *)v12 - 224;
                sub_140137030(local_128, v21);
                sub_140136670(v21, v12);
                sub_140136670(v12, local_128);
                sub_140136e90(local_128);
                v4 = v21;
            } else {
                sub_140137030(local_128, v11);
                sub_140136670(v11, v13);
                sub_140136670(v13, local_128);
                sub_140136e90(local_128);
                v11 = (void *)v11 + 224;
            }
        }
    }
}

struct s_140136670_0 *sub_140136670(struct s_140136670_0 *a1, struct s_140136670_1 *a2)
{
    v256_t v1;
    bool v2;
    void *v3, *v7, *v8, *v10, *v11, *v15;
    uint32_t v4, v12;
    uint64_t v5, v6, v9, v14;
    struct s_140136fc0_0 *v13;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    v1 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 48) = v1;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0x1c_32 = a2->f0x1c_32;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x88_64 = a2->f0x88_64;
    a1->f0x64_64 = a2->f0x64_64;
    a1->f0x6c_32 = a2->f0x6c_32;
    v2 = (void *)a2 == a1;
    if (__builtin_expect(!!(!v2), 0)) {
        v3 = (void *)a1->f0xa8_64;
        v4 = a1->f0xa4_32;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 6) + ((uint64_t)v4 << 8);
            v6 = 0;
            do {
                v7 = v3 + v6;
                sub_144fefc30(v7 + 308);
                sub_145440e10(v7 + 304);
                sub_145440e10(v7 + 300);
                sub_145440e10(v7 + 296);
                sub_145440e10(v7 + 292);
                sub_145440e10(v7 + 288);
                *(uint32_u *)(v7 + 276) = 0;
                v8 = v7 + 280;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 272) = 0;
                *(uint64_u *)v8 = 0;
                v6 = v6 + 320;
            } while (v5 != v6);
            v3 = (void *)a1->f0xa8_64;
        }
        v10 = (void *)a2 + 160;
        a1->f0xa4_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0xa8_64 = 0;
        a1->f0xa0_32 = 0;
        sub_140136d20((void *)a1 + 160, v10);
        if (!v2) {
            v11 = (void *)a1->f0xb8_64;
            v12 = a1->f0xb4_32;
            if (v12 != 0) {
                v13 = v11 + 16;
                v14 = (uint64_t)v12 << 5;
                do {
                    sub_140136fc0(v13);
                    v13 = (void *)v13 + 32;
                    v14 = v14 - 32;
                } while (v14 != 0);
                v11 = (void *)a1->f0xb8_64;
            }
            v15 = (void *)a2 + 176;
            a1->f0xb4_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            a1->f0xb8_64 = 0;
            a1->f0xb0_32 = 0;
            sub_140136c10((void *)a1 + 176, v15);
        }
    }
    a1->f0x94_8 = a2->f0x94_8;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x96_64 = a2->f0x96_64;
    a1->f0x9e_16 = a2->f0x9e_16;
    a1->f0xc0_64 = a2->f0xc0_64;
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)((void *)a2 + 200);
    sub_144fefc00((void *)a1 + 216, (void *)a2 + 216);
    sub_144fefc00((void *)a1 + 220, (void *)a2 + 220);
    return a1;
}

void sub_140136970(struct s_140136970_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0xc_16, 0xffff);
    return;
}

void sub_140136980(struct s_140136980_0 *a1, uint32_t a2, uint16_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1, v14;
    struct s_1425768c0_1 *v2;
    uint32_t v3, v10, v13, v17, v18;
    bool v4;
    uint64_t v5, v6, v12, v19, v20, v21;
    void *v7, *v9, *v16;
    struct s_140136980_32 *v8, *v11;
    uint8_t v15;
    uint16_t local_52;
    uint8_t local_50[16];

    v1 = a5;
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 0)) {
        *(uint32_u *)local_50 = a2;
        *(uint16_u *)&local_50[4] = a3;
        *(uint32_u *)&local_50[8] = a4;
        *(uint32_u *)&local_50[12] = v1;
        if ((uint8_t)sub_140137310(a1, local_50) != 0) {
            return;
        }
    }
    sub_1400e8f70(local_50, 0);
    v2 = (struct s_1425768c0_1 *)sub_144e4f4f0(a1, a2);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_1425768c0(a1, v2);
        if (v1 != 0) {
            sub_142576970(v2, v1);
            sub_1400e8c30(local_50);
            return;
        }
    }
    local_52 = a3;
    sub_1400e8c30(local_50);
    v3 = a2 & 0xfffffff;
    v4 = v3 != 0xfffffff;
    v5 = v4 ? v3 - (uint32_t)(((uint64_t)v3 * 0x104949cd) >> 37) * 503 : 189;
    sub_1400e8f70(local_50, 4);
    v6 = ((uint64_t)a1->f0x14_32 << 4) + (v5 * 160 + (uint64_t)a1);
    v7 = (void *)(v6 + 40);
    v8 = *(ptr_u *)v7;
    v9 = (void *)(v6 + 36);
    v10 = *(uint32_u *)v9;
    if (v10 != 0) {
        v11 = v8;
        v12 = (uint64_t)v10 * 9 + (uint64_t)v10 * 18 + v10;
        do {
            v13 = v11->f0x0_32 & 0xfffffff;
            if (__builtin_expect(!!((uint8_t)(v13 == 0xfffffff ? (uint32_t)(v3 == 0xfffffff) : (uint32_t)((v3 == v13) & v4)) != 0), 1)) {
                v14 = a5;
                v15 = 0;
                goto L_b12;
            }
            v11 = (void *)v11 + 28;
            v12 = v12 - 28;
        } while (v12 != 0);
    }
    v16 = (void *)(v6 + 32);
    if (__builtin_expect(!!(v10 == *(uint32_u *)v16), 0)) {
        v17 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v8 = (struct s_140136980_32 *)sub_144d9c140(4, (uint64_t)v17 * 9 + (uint64_t)v17 * 18 + v17);
        v18 = *(uint32_u *)v9;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            memcpy(v8, *(uint64_u *)v7, (uint64_t)v18 * 9 + (uint64_t)v18 * 18 + v18);
        }
        v19 = *(uint64_u *)v7;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            sub_144d9c130(v19);
        }
        *(ptr_u *)v7 = v8;
        *(uint32_u *)v16 = v17;
        v20 = *(uint32_u *)v9;
    } else {
        v20 = v10;
    }
    v14 = a5;
    *(uint32_u *)v9 = (uint32_t)v20 + 1;
    v15 = 1;
    v11 = (void *)v8 + v20 + (v20 * 9 + v20 * 18);
    if (v8 != NULL) {
        sub_144fd5f70(v11, a2);
    }
L_b12:
    sub_1414b2b20(v11, local_52);
    if (v14 != 0) {
        sub_142576970(v11, v14);
    }
    v11->f0x18_8 = v11->f0x18_8 | 4;
    v21 = sub_144db6ef0(a4);
    sub_1400b87a0(v11, (uint8_t)v21);
    if (v15 != 0) {
        sub_142576980(a1, v11);
    }
    sub_144d9df60((void *)a1 + 0x13a80, v11);
    sub_1400e8c30(local_50);
    return;
}

void sub_140136c10(struct s_140136c10_0 *a1, struct s_140136c10_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7, v9, v10;
    struct s_140136fc0_0 *v4, *v6;
    void *v8;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_1456d6ff0(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 5;
            v4 = (struct s_140136fc0_0 *)(a2->f0x8_64 + 16);
            v5 = a1->f0x8_64 + 16;
            v6 = v4;
            v7 = v3;
            do {
                v8 = (void *)(v5 - 16);
                if (v5 != 16) {
                    v9 = *(uint64_u *)((void *)v6 - 16);
                    *(uint64_u *)(v5 - 11) = *(uint64_u *)((void *)v6 - 11);
                    *(uint64_u *)v8 = v9;
                    *(uint128_u *)v5 = 0;
                    sub_140136c10(v5, v6);
                }
                v5 = v5 + 32;
                v6 = (void *)v6 + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
            do {
                sub_140136fc0(v4);
                v4 = (void *)v4 + 32;
                v3 = v3 - 32;
            } while (v3 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_140136d20(struct s_140136d20_0 *a1, struct s_140136d20_1 *a2)
{
    uint32_t v1, v2;
    struct s_1409cee40_1 *v3, *v6;
    uint64_t v4, v7, v8, v11, v12;
    struct s_1409cee40_0 *v5;
    void *v9, *v10;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_1425cbf60(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_1409cee40_1 *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 8);
            v5 = (struct s_1409cee40_0 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    sub_1409cee40(v5, v6);
                }
                v5 = (void *)v5 + 320;
                v6 = (void *)v6 + 320;
                v7 = v7 - 320;
            } while (v7 != 0);
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                sub_144fefc30(v9 + 308);
                sub_145440e10(v9 + 304);
                sub_145440e10(v9 + 300);
                sub_145440e10(v9 + 296);
                sub_145440e10(v9 + 292);
                sub_145440e10(v9 + 288);
                *(uint32_u *)(v9 + 276) = 0;
                v10 = v9 + 280;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v9 + 272) = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 320;
            } while (v4 != v8);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_140136e90(struct s_140136e90_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    sub_144fefc30((void *)a1 + 220);
    sub_144fefc30((void *)a1 + 216);
    sub_140136fc0((void *)a1 + 176);
    v1 = (void *)a1->f0xa8_64;
    v2 = a1->f0xa4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 8);
        v4 = 0;
        do {
            v5 = v1 + v4;
            sub_144fefc30(v5 + 308);
            sub_145440e10(v5 + 304);
            sub_145440e10(v5 + 300);
            sub_145440e10(v5 + 296);
            sub_145440e10(v5 + 292);
            sub_145440e10(v5 + 288);
            *(uint32_u *)(v5 + 276) = 0;
            v6 = v5 + 280;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 272) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 320;
        } while (v3 != v4);
        v1 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    return;
}

void sub_140136fc0(struct s_140136fc0_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1 + 16;
        v4 = (uint64_t)v2 << 5;
        do {
            sub_140136fc0(v3);
            v3 = v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
        v1 = a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_140137030_0 *sub_140137030(struct s_140137030_0 *a1, struct s_140137030_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v5, *v6;
    v256_t v4;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_32 = 0;
    }
    v3 = (void *)a1 + 160;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0x1c_32 = a2->f0x1c_32;
    v4 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 48) = v4;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x64_64 = a2->f0x64_64;
    a1->f0x6c_32 = a2->f0x6c_32;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x88_64 = a2->f0x88_64;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_8 = a2->f0x94_8;
    a1->f0x95_8 = 0;
    a1->f0x96_64 = a2->f0x96_64;
    a1->f0x9e_16 = a2->f0x9e_16;
    *(uint128_t *)v3 = 0;
    sub_140136d20(v3, (void *)a2 + 160);
    v5 = (void *)a1 + 176;
    *(uint128_t *)v5 = 0;
    sub_140136c10(v5, (void *)a2 + 176);
    a1->f0xc0_64 = a2->f0xc0_64;
    v6 = (void *)a2 + 200;
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)v6;
    sub_1451fb610((void *)a1 + 216, (void *)a2 + 216);
    sub_1451fb610((void *)a1 + 220, (void *)a2 + 220);
    *(uint128_u *)v6 = 0;
    return a1;
}

void sub_140137240(struct s_140137240_0 *a1, struct s_140137240_1 *a2, struct s_140137240_2 *a3)
{
    uint32_t v1, v2;
    uint8_t local_108[232];

    v1 = a2->f0x4_32;
    if (v1 >= a1->f0x4_32) {
        v2 = v1;
    } else {
        sub_140137030(local_108, a2);
        sub_140136670(a2, a1);
        sub_140136670(a1, local_108);
        sub_140136e90(local_108);
        v2 = a2->f0x4_32;
    }
    if (a3->f0x4_32 < v2) {
        sub_140137030(local_108, a3);
        sub_140136670(a3, a2);
        sub_140136670(a2, local_108);
        sub_140136e90(local_108);
        if (a2->f0x4_32 < a1->f0x4_32) {
            sub_140137030(local_108, a2);
            sub_140136670(a2, a1);
            sub_140136670(a1, local_108);
            sub_140136e90(local_108);
        }
    }
    return;
}

int32_t sub_140137310(struct s_140137310_0 *a1, void *a2)
{
    uint32_t v1, v4, v10;
    uint64_t v2, v3, v5, v6, v8, v9, v12, v13;
    bool v7, v15;
    int16_t v11, v14;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2160) != 1), 1)) {
        return 0;
    }
    v2 = a1->f0x16928_64;
    v1 = a1->f0x16934_32;
    v3 = a1->f0x16920_64;
    if ((~v3 & 0xffff00000000) == 0) {
        return 0;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&a1->f0x16920_64, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 == v6) break;
        if ((~v8 & 0xffff00000000) == 0) {
            return 0;
        }
        v3 = v8;
    }
    v9 = a1->f0x16928_64;
    v10 = a1->f0x16934_32;
    v11 = ((uint32_t)v2 + v4 - (uint32_t)v9) / v10;
    if (v11 == 0xffff) {
        return 0;
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        *(uint128_u *)(v9 + v10 * v11) = *(uint128_u *)a2;
    }
    v12 = a1->f0x16938_16;
    for (;;) {
        v13 = a1->f0x16940_64;
        *(uint16_u *)(v13 + ((uint64_t)v11 << 1)) = v12;
        v14 = atomic_cas16((uint64_t)&a1->f0x16938_16, (uint16_t)v12, v11);
        v15 = (uint16_t)v12 == v14;
        v12 = v15 ? v12 : (v12 & 0xffffffffffff0000) | v14;
        if (v15) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
    }
}
