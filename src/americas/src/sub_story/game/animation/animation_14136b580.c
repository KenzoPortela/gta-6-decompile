#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136b580.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_1414a9fe0.h"
#include "americas/src/sub_story/game/peds/peds_1414aa190.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fcdf20.h"
#include "americas/src/sub_story/game/physics/physics_144fce050.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/animation/animation_1457557e0.h"

void sub_14136b580(struct s_14136b580_0 *a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3, v5, v7, v8, v9;
    struct s_144fb8950_0 *v6;

    v1 = a1->f0x8_64;
    a1->f0x18_8 = a1->f0x18_8 & 0xf7;
    a1->f0x2d_8 = a1->f0x2d_8 & 0xf7;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(v2) != 0), 0)) {
        a1->f0x1e_8 = a1->f0x1e_8 & 0xf7;
    }
    a1->f0x20_32 = a1->f0x20_32 & 0xefef7fdf;
    a1->f0x1a_8 = a1->f0x1a_8 & 0xfb;
    a1->f0x31_8 = a1->f0x31_8 & 0x7f;
    a1->f0x6a_8 = a1->f0x6a_8 & 0x7f;
    a1->f0x8c_64 = a1->f0x8c_64 & 0xfeffffffff7fffff;
    a1->f0x94_8 = a1->f0x94_8 & 0xfe;
    v3 = a1->f0x28_32 | 0x80000;
    a1->f0x28_32 = v3;
    v4 = v2 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_144fb8950_0 *)sub_144fab120(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_144eadaa0(v6) != 0) {
            v7 = v5;
        } else {
            a1->f0x28_32 = v3 & 0xffefffff;
            sub_1457557e0(*(uint32_u *)v4);
            v7 = *(uint32_u *)v4;
        }
    } else {
        v7 = v5;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v7) != 0), 0)) {
        a1->f0x1c_8 = a1->f0x1c_8 & 0x7f;
        a1->f0x44_8 = a1->f0x44_8 & 0xef;
        v8 = a1->f0x28_32;
        a1->f0x10_64 = a1->f0x10_64 & 0x6fefffffffffedbf;
        a1->f0x5b_8 = a1->f0x5b_8 & 0xfd;
        v9 = v8 & 0xffffffdf;
    } else {
        v9 = a1->f0x28_32 & 0xfffffff7;
    }
    a1->f0x28_32 = v9;
    sub_14136b950(a1);
    sub_14136b670(a1); return;
}

void sub_14136b670(struct s_14136b670_0 *a1)
{
    struct s_14136b7b0_0 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    a1->f0x168_32 = 0;
    *(uint128_u *)((void *)a1 + 344) = 0;
    v1 = (struct s_14136b7b0_0 *)sub_144f20050(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_14136b7b0(v1);
        v2 = a1->f0x150_16;
        v3 = (void *)v1 + 24;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = 0;
            for (;;) {
                sub_1414aa190(v3, *(uint32_u *)(a1->f0x148_64 + (v4 << 2)));
                v4 = v4 + 1;
                if (v2 == v4) break;
            }
        }
        sub_14136b750(v3, 0);
        sub_14136b730(v3, 0);
    }
    v5 = a1->f0x148_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0;
    return;
}

void sub_14136b730(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + 672;
    if (__builtin_expect(!!(*(uint8_t *)v1 != a2), 0)) {
        *(uint8_t *)v1 = a2;
    }
    *(uint8_t *)(a1 + 730) = a2;
    return;
}

void sub_14136b750(struct s_14136b750_0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x270_8;
    v2 = a1->f0x288_8;
    v3 = sub_144fcdf20(v1, v2);
    if (v2 != a2) {
        a1->f0x288_8 = a2;
    }
    a1->f0x2d9_8 = a2;
    if ((uint8_t)v3 != (uint8_t)sub_144fcdf20(v1, a2)) {
        sub_1414aa050(a1); return;
    }
    return;
}

void sub_14136b7b0(struct s_14136b7b0_0 *a1)
{
    uint64_t v1, v13, v14;
    struct s_14136b7b0_32 *v2;
    uint32_t v3, v5, v7, v8, v9, v10, v11, v12;
    struct s_14136b7b0_33 *v4;
    bool v6;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x258_32;
    }
    a1->f0x32c_8 = 0;
    v4 = (struct s_14136b7b0_33 *)sub_144ef6280(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x158_32;
        v6 = v5 != 0;
        if (__builtin_expect(!!(v6), 0)) {
            v3 = v5;
        }
        v7 = v4->f0x15c_32;
        v8 = v4->f0x160_32;
        v9 = v4->f0x164_32;
        v10 = v4->f0x168_32;
        if (__builtin_expect(!!(v6 || v7 != 0 || v8 != 0 || v9 != 0 || v10 != 0), 1)) {
            a1->f0x32c_8 = 1;
            v11 = v9;
            v12 = v10;
            v13 = v7;
            v14 = v8;
        } else {
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v14 = 0;
        }
    } else {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
    }
    sub_14136b860((void *)a1 + 24, v3, v13, v14, v11, v12);
    a1->f0x54_32 = v3;
    return;
}

void sub_14136b860(struct s_14136b860_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v5, v6, v12;
    uint16_t v4;
    struct s_14136b860_32 *v7, *v9;
    uint64_t v8, v10;
    void *v11;

    v1 = a5;
    v2 = a6;
    v3 = a4;
    v4 = *(uint16_u *)&g_148fdfad0;
    if (v4 == 0) {
        v5 = v1;
        v6 = v2;
    } else {
        v7 = *(ptr_u *)&g_148fdfac8;
        v8 = v4;
        v9 = v7;
        do {
            v10 = v8 >> 1;
            v11 = (void *)v9 + v10 * 20;
            v12 = *(uint32_u *)v11;
            v8 = v12 >= a2 ? v10 : ~v10 + v8;
            v9 = (struct s_14136b860_32 *)(v12 < a2 ? (uint64_t)v11 + 20 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == (uint64_t)v7 + (uint64_t)v4 * 20 || v9->f0x0_32 != a2) {
            v5 = v1;
            v6 = v2;
        } else {
            if (a1->f0x1b8_32 != a2) {
                a1->f0x1b8_32 = a2;
            }
            a1->f0x238_32 = a2;
            if ((uint32_t)a3 == 0) {
                a3 = v9->f0x4_32;
            }
            if (a4 == 0) {
                v3 = v9->f0x8_32;
            }
            if (v1 != 0) {
                v5 = v1;
            } else {
                v5 = v9->f0xc_32;
            }
            if (v2 != 0) {
                v6 = v2;
            } else {
                v6 = v9->f0x10_32;
            }
        }
    }
    sub_142d72170(a1, (uint32_t)a3);
    sub_142d72190(a1, v3);
    sub_142d721b0(a1, v5);
    sub_142d721d0(a1, v6);
    sub_144fce050(a1); return;
}

void sub_14136b950(struct s_14136b950_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v8, v9;
    struct s_14048ab40_0 *v4;
    struct s_14136b950_32 *v5;
    uint32_t v6;
    void *v7;

    v1 = a1->f0x194_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 408;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b6;
            sub_14048aae0(v4);
            v5 = *(ptr_u *)&g_14a02df88;
            sub_1455060a0(v5, v4);
            if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
                sub_140189080(v5, v4);
            }
        continue_b6:
            *(uint64_u *)v3 = 0;
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
        v6 = a1->f0x194_32;
    } else {
        v6 = v1;
    }
    if (v6 != 0) {
        v7 = (void *)a1 + 408;
        v8 = (uint64_t)v6 << 3;
        for (;;) {
            sub_1452a2430(v7);
            v7 = v7 + 8;
            v9 = v8 - 8;
            if (v8 == 8) break;
            v8 = v9;
        }
    }
    a1->f0x190_64 = 16;
    return;
}
