#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141a4d9e0.h"
#include "americas/src/sub_story/game/network/network_141a4dc20.h"
#include "americas/src/sub_story/game/audio/audio_141d0e390.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144e628a0.h"
#include "americas/src/sub_story/game/network/network_1453be990.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/system/system_14594bbe0.h"

void sub_1441d44c0(struct s_1441d44c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_28;
    uint32_t local_20;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)((uint64_t)(uint32_t)sub_1404e0d90(a1->f0x11f_8) * 88 + 0x149a46ba0);
    sub_140004b40(v1);
    if (__builtin_expect(!!((uint8_t)sub_1453be990(a1->f0x11e_8) != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 2) {
            v2 = a1->f0x110_32;
            v3 = VCALL(a1, 6)(a1);
            local_20 = v2;
            local_28 = v3;
            sub_1402675a0(&g_146dd5b28, 4, __noarg, 1385, 0xd71d4a7e, 56);
            sub_1457d1ec0(&g_146dd5b28, 1, 1385, 0xcaf8ce00);
        } else {
            sub_1441d48c0(a1);
        }
    }
    sub_144d9dab0(v1); return;
}

void sub_1441d4590(struct s_1441d4590_0 *a1)
{
    struct s_1441d4590_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_28;
    uint32_t local_20;

    sub_140004b40(&g_149a46d78);
    v1 = (struct s_1441d4590_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1408734d0(v1->f0x1c_8) == 0), 0)) {
            sub_1457d1ec0(VCALL(a1, 8)(a1), 1, 532, 0x624a6d50);
            v2 = a1->f0x110_32;
            v3 = VCALL(a1, 7)(a1);
            v4 = VCALL(a1, 8)(a1);
            local_20 = v2;
            local_28 = v3;
            sub_1402675a0(v4, 4, __noarg, 534, 0x2fc375d1, 51);
            v1 = (struct s_1441d4590_32 *)a1->f0x100_64;
        }
        sub_14594bbe0(v1);
        a1->f0x100_64 = 0;
    }
    sub_144d9dab0(&g_149a46d78); return;
}

void *sub_1441d4660(uint64_t a1)
{
    struct s_1441d4660_32 *v1, *v4;
    uint8_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149a46d48;
    v2 = 1;
    if (v1 == NULL) {
        v3 = 0;
        return (void *)(v2 != 0 ? 0 : (v3 > a1 ? (uint64_t)0 : 0));
    }
    v4 = NULL;
    do {
        if (v1->f0x40_64 < a1) {
            v1 = (struct s_1441d4660_32 *)(v1->f0x28_64 & 0xfffffffffffffffe);
        } else {
            v4 = v1;
            v1 = (struct s_1441d4660_32 *)v1->f0x30_64;
        }
    } while (v1 != NULL);
    if (v4 != NULL) {
        v3 = v4->f0x40_64;
        return (void *)(0 != 0 ? 0 : (v3 > a1 ? 0 : (uint64_t)v4));
    }
    v3 = 0;
    return (void *)(v2 != 0 ? 0 : (v3 > a1 ? (uint64_t)0 : 0));
}

void sub_1441d46c0(struct s_1441d46c0_0 *a1, struct s_1441d46c0_1 *a2)
{
    struct s_1441d46c0_32 *v1, *v5;
    struct s_1441d46c0_33 *v2, *v4;
    struct s_1441d46c0_34 *v3;

    v1 = (struct s_1441d46c0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v2 = (struct s_1441d46c0_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((void *)v2 != a2), 0)) {
            v3 = (struct s_1441d46c0_34 *)a2->f0x0_64;
            *(ptr_u *)a2->f0x8_64 = v3;
            v3->f0x8_64 = a2->f0x8_64;
            *(uint128_u *)a2 = 0;
        } else {
            a1->f0x8_64 = v2->f0x8_64;
            a2->f0x8_64 = 0;
            v4 = (struct s_1441d46c0_33 *)a1->f0x8_64;
            if (v4 != NULL) {
                v4->f0x0_64 = 0;
            }
        }
    } else {
        a1->f0x0_64 = v1->f0x0_64;
        a2->f0x0_64 = 0;
        v5 = (struct s_1441d46c0_32 *)a1->f0x0_64;
        if (v5 != NULL) {
            v5->f0x8_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}

void sub_1441d4740(struct s_1441d4740_0 *a1)
{
    struct s_1441d4740_32 *v1, *v4;
    void *v2;
    struct s_1441d4740_33 *v3;
    struct s_1441d4740_34 *v5, *v8, *v9, *v10, *v11, *v12;
    uint32_t v6;
    uint64_t v7;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_1441d4740_32 *)a1->f0xd8_64;
    v3 = (struct s_1441d4740_33 *)v1->f0x10_64;
    v2 = (void *)a1 + 224;
    a1->f0xd8_64 = v1->f0x0_64;
    v1->f0x0_64 = 0;
    v4 = (struct s_1441d4740_32 *)a1->f0xd8_64;
    *(uint64_u *)(v4 == NULL ? (uint64_t)v2 : (uint64_t)v4 + 8) = 0;
    a1->f0xe8_64 = a1->f0xe8_64 - 1;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_1457d1ec0(&g_146dd5b28, 1, 709, 0xb9fcbe75); return;
    }
    v5 = (void *)v3 + 192;
    for (;;) {
        v5 = (struct s_1441d4740_34 *)v5->f0x0_64;
        if (v5 == NULL) {
            v6 = v3->f0x110_32;
            v7 = VCALL(v3, 6)(v3, a1, (void *)v3 + 192, v2);
            local_20 = v6;
            local_28 = v7;
            sub_1402675a0(&g_146dd5b28, 1, __noarg, 721, 0xdf1c3b40, 56);
            break;
        }
        if (__builtin_expect(!!(v5->f0x10_64 == (uint64_t)a1), 0)) {
            v8 = (struct s_1441d4740_34 *)v3->f0xc0_64;
            if (v8 != v5) {
                v9 = (struct s_1441d4740_34 *)v3->f0xc8_64;
                if (v9 != v5) {
                    v10 = (struct s_1441d4740_34 *)v5->f0x0_64;
                    *(ptr_u *)v5->f0x8_64 = v10;
                    v10->f0x8_64 = v5->f0x8_64;
                    *(uint128_u *)v5 = 0;
                } else {
                    v3->f0xc8_64 = v9->f0x8_64;
                    v5->f0x8_64 = 0;
                    v11 = (struct s_1441d4740_34 *)v3->f0xc8_64;
                    if (v11 != NULL) {
                        v11->f0x0_64 = 0;
                    }
                }
            } else {
                v5->f0x0_64 = 0;
                v3->f0xc0_64 = v8->f0x0_64;
                v12 = (struct s_1441d4740_34 *)v3->f0xc0_64;
                if (v12 != NULL) {
                    v12->f0x8_64 = 0;
                } else {
                    v3->f0xc8_64 = 0;
                }
            }
            v3->f0xd0_64 = v3->f0xd0_64 - 1;
            sub_141a4dc20(v5);
            break;
        }
    }
    sub_141a4dc20(v1); return;
}

void sub_1441d48c0(struct s_1441d48c0_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5, *v8;
    struct s_1441d48c0_32 *v6, *v7, *v9;
    struct s_1441d48c0_33 *v10;
    struct s_1441d48c0_34 *v11;
    struct s_1441d48c0_35 *v12;
    uint32_t v13;

    v1 = a1->f0x11c_16;
    v2 = (uint8_t)sub_144da4370(v1);
    if (v2 != 0 && a1->f0xf0_64 == 0) {
        return;
    }
    a1->f0x11c_8 = (uint8_t)v1 | 1;
    v3 = VCALL(a1, 5)(a1);
    if (v2 == 0) {
        VCALL(a1, 12)(a1);
    }
    sub_140004b40(&g_149a46d78);
    v4 = a1->f0xb8_64;
    while (v4 != 0) {
        v5 = (void *)a1->f0xa8_64;
        v6 = (struct s_1441d48c0_32 *)a1->f0xb0_64;
        if (__builtin_expect(!!(v5 != v6), 0)) {
            a1->f0xb0_64 = v6->f0x8_64;
            v6->f0x8_64 = 0;
            v7 = (struct s_1441d48c0_32 *)a1->f0xb0_64;
            if (v7 != NULL) {
                v7->f0x0_64 = 0;
            }
        } else {
            a1->f0xa8_64 = *(uint64_u *)v5;
            v6->f0x0_64 = 0;
            v8 = (void *)a1->f0xa8_64;
            v9 = (struct s_1441d48c0_32 *)(v8 == NULL ? (uint64_t)&a1->f0xb0_64 : (uint64_t)v8 + 8);
            v9->f0x0_64 = 0;
        }
        v4 = v4 - 1;
        a1->f0xb8_64 = v4;
        v10 = (struct s_1441d48c0_33 *)v6->f0x10_64;
        if ((uint8_t)sub_144e628a0(v10->f0x11e_8) == 0) {
            v10->f0xf8_64 = 0;
            sub_1441d44c0(v10);
            v4 = a1->f0xb8_64;
        }
    }
    while (a1->f0xd0_64 != 0) {
        v11 = (struct s_1441d48c0_34 *)sub_141a4daa0(a1);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            sub_1457d1ec0(&g_146dd5b28, 1, 470, 0xb9fcbe75);
        } else if ((uint8_t)sub_144e628a0(v11->f0x11e_8) == 0) {
            sub_1441d44c0(v11);
        }
    }
    sub_144d9dab0(&g_149a46d78);
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)sub_1453be990(a1->f0x11e_8) != 0) {
            sub_141921780(a1, 2);
        }
    }
    v12 = (struct s_1441d48c0_35 *)a1->f0xf0_64;
    if (v12 != NULL) {
        v12->f0x4_32 = 0xffffffff;
        v13 = atomic_cas32((uint64_t)v12, 1, 4);
        sub_1441d4aa0(a1);
        a1->f0xf0_64 = 0;
    }
    return;
}

uint64_t sub_1441d4aa0(struct s_1441d4aa0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_30[24];

    if (a1 == NULL) {
        sub_1402675a0(&g_146dd5b28, 4, __noarg, 1417, 0x977684a3, 0);
        return sub_1457d1ec0(&g_146dd5b28, 1, 1417, 0xb9fcbe75);
    }
    sub_140004b40(&g_149a46d78);
    v1 = (void *)a1->f0xf0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_144d9dab0(&g_149a46d78);
    }
    if (*(uint32_u *)v1 == 1) {
        sub_1457d1ec0(&g_146dd5b28, 1, 1423, 0xb202695e);
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 6)(a1);
        local_40 = v2;
        local_48 = v3;
        sub_1402675a0(&g_146dd5b28, 4, __noarg, 1426, 0xa614aa3, 56);
    }
    if (__builtin_expect(!!((a1->f0x11c_8 & 2) != 0), 0)) {
        sub_141d0e390(local_30, a1);
    }
    a1->f0xf0_64 = 0;
    return sub_144d9dab0(&g_149a46d78);
}
