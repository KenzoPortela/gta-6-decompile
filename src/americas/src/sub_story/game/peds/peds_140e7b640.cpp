#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/audio/audio_14079e620.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/network/network_140d609a0.h"
#include "americas/src/sub_story/game/scene/scene_141025070.h"
#include "americas/src/sub_story/game/peds/peds_1424d36b0.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_140e7b640(struct s_140e7b640_0 *a1, uint32_t a2, struct s_140e7bad0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140e7b640_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 34) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 210);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140e7bad0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab310));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140e7b7a0(struct s_140e7b7a0_0 *a1, struct s_140e7b7a0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_1465450a0 *)((struct class_1465450a0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465450a0::vf2()
{
    uint32_t v1;
    struct s_140e7b7f0_33 *v2;

    v1 = *(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((*(uint8_t *)(((char *)(sub_144db6340(v1))) + 1696) & 4) == 0) {
        v2 = (struct s_140e7b7f0_33 *)sub_140e7b870(v1);
        sub_140e7bd20(((struct s_140e7bd20_0 *)(v2)), ((struct s_14048dba0_0 *)(((char *)((void *)this)) + 88)));
        v2->f0x110_8 = (this->f0x10_8 >> 6) & 1;
        v2->f0x0_32 = this->f0xf4_32;
    }
    this->sub_140e7bba0();
    sub_140e7b890(((struct s_14048dba0_0 *)(((char *)((void *)this)) + 88)));
    sub_14079e620(this); return;
}

void *sub_140e7b870(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 372);
}

uint64_t sub_140e7b890(struct s_140e7b890_0 *a1)
{
    uint64_t v1, v7;
    int32_t v2, v6;
    uint32_t v3, v4;
    struct s_140e7b930_0 *v5;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        v2 = a1->f0x6c_32;
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = (struct s_140e7b930_0 *)sub_140e7b900(v3, ((void *)(a1->f0x70_64)), v4);
                if (v5 != NULL) {
                    sub_140e7b930(v5);
                    v3 = a1->f0x6c_32;
                }
                v6 = v4 + 1;
                v4 = v6;
            } while ((int32_t)v4 < (int32_t)v3);
            v1 = a1->f0x30_64;
        }
        sub_140d609a0(((void *)(v1)));
        sub_140e7b920(a1, 0);
    }
    v7 = sub_140e7b990(a1);
    a1->f0x30_64 = 0;
    return v7;
}

void *sub_140e7b900(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)(((char *)(a2)) + 56) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 160;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_140e7b920(struct s_140e7b920_0 *a1, uint8_t a2)
{
    a1->f0x96_8 = a2;
    return;
}

void sub_140e7b930(struct s_140e7b930_0 *a1)
{
    sub_140e7b980(a1, 0);
    a1->f0x3c_8 = 0;
    a1->f0x74_32 = 0x3fffff;
    sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 136)));
    a1->f0x70_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x80_64 = 0;
    return;
}

void sub_140e7b980(struct s_140e7b980_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x50_32 != a2), 0)) {
        a1->f0x50_32 = a2;
    }
    return;
}

uint64_t sub_140e7b990(struct s_140e7b990_0 *a1)
{
    return VCALL(&a1->f0x38_64, 2)(((char *)((void *)a1)) + 56);
}

void sub_140e7b9a0(struct s_140e7b9a0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 160;
            v3 = v3 - 160;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_140e7ba10(struct s_140e7ba10_0 *a1, uint64_t a2)
{
    struct s_140e7ba10_33 *v1;
    struct s_140e7ba10_34 *v2;
    struct s_140e7ba10_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 211) {
        return;
    }
    v1 = ((struct s_140e7ba10_33 *)(*(ptr_u *)(a1->f0x8_64 + 1680)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e7ba10_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab310));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140e7ba10_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_140e7bad0(struct s_140e7bad0_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    sub_141025070(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1280)));
    v1 = a1->f0x508_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x508_64 = 0;
    a1->f0xf8_64 = 64;
    a1->f0x58_64 = (uint64_t)&g_146546310;
    a1->f0x90_64 = (uint64_t)&g_146546320;
    v2 = (void *)a1->f0xc8_64;
    v3 = a1->f0xc4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 160;
            v4 = v4 - 160;
        } while (v4 != 0);
        v2 = (void *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    return;
}

void class_1465450a0::sub_140e7bba0()
{
    struct s_140e7bba0_32 *v1;
    struct s_140e7bba0_33 *v2;
    struct s_140e7bba0_34 *v3;
    uint64_t v4, v8, v12, v14;
    void *v5;
    struct s_140e7bba0_35 *v6;
    int32_t v7, v9, v10, v11, v13;
    bool v15;

    v1 = (struct s_140e7bba0_32 *)this->f0x530_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x40_64 != 0) {
        if (v1->f0x2c_8 == 1) {
            v2 = (struct s_140e7bba0_33 *)v1->f0x0_64;
            if (v2 != NULL) {
                v3 = (struct s_140e7bba0_34 *)sub_144da10f0(v2->f0x9c_32);
                if (v3 != NULL) {
                    v4 = ((uint64_t)(sub_14044cb70(v3)));
                    v5 = (void *)v3->f0x650_64;
                    VCALL(v5, 8)(v5, v4, 5);
                    VCALL(&v3->f0x640_64, 5)(((char *)((void *)v3)) + 1600);
                    sub_1424d36b0(((struct s_1404f1710_32 *)(this->f0x530_64)), 0);
                    v1 = (struct s_140e7bba0_32 *)this->f0x530_64;
                }
            }
        }
        sub_1424d3830(v1);
        v1 = (struct s_140e7bba0_32 *)this->f0x530_64;
        if (v1 == NULL) {
            this->f0x530_64 = 0;
            return;
        }
    }
    sub_140c3b330(v1);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3310));
    v7 = ((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32;
    v8 = v6->f0x20_64;
    v9 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
    v10 = (v9 & 0x7f000000) != 0 ? v9 : (v7 & 0xffffff) | 0x1000000;
    v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v13 = v10 & 0x7f000000;
    v12 = v10 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v8 & 0xffffff) | v13;
        v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v12) + 0x100000000);
        v15 = v8 == v14;
        if (v8 != v14) {
            v8 = v15 ? v8 : v14;
        } else {
            break;
        }
    }
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, v1);
    }
    this->f0x530_64 = 0;
    return;
}

void sub_140e7bd20(struct s_140e7bd20_0 *a1, struct s_140e7bd20_1 *a2)
{
    void *v1, *v4, *v5, *v10, *v11, *v12;
    uint64_t v2, v3, v8;
    uint32_t v6, v9;
    bool v7;
    struct s_140e7bd20_32 *v13;
    uint32_t local_44;

    a1->f0x4_64 = 0x1000000000;
    a1->f0xc_32 = 0;
    if (a2->f0x6c_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a2->f0x70_64 + v2);
        v5 = ((char *)(v4)) + 56;
        v6 = *(uint32_u *)v5;
        v7 = *(uint32_u *)(((char *)(v4)) + 80) != 0;
        v8 = (uint64_t)a1 + ((uint64_t)(v6 >> 5) << 2) + 4;
        *(uint32_u *)v8 = (*(uint32_u *)v8 & ~((uint32_t)1 << (v6 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & -(int32_t)v7);
        if (!v7) goto continue_140e7bd9f;
        v9 = a1->f0xc_32;
        if (v9 == a1->f0x8_32) goto continue_140e7bd9f;
        a1->f0xc_32 = v9 + 1;
        v10 = ((char *)(v1)) + ((uint64_t)v9 << 4);
        v11 = ((char *)(v10)) + 4;
        *(uint64_u *)v11 = 0x3fffff;
        v12 = ((char *)(v10)) + 12;
        *(uint32_u *)v12 = 0;
        *(uint32_u *)v10 = *(uint32_u *)v5;
        *(uint32_u *)v11 = *(uint32_u *)(((char *)(v4)) + 116);
        sub_1404dfaa0(((struct s_1404dfaa0_0 *)(v4)), &local_44);
        *(uint32_u *)(((char *)(v10)) + 8) = local_44;
        v13 = ((struct s_1402720a0_2 *)(*(ptr_u *)(((char *)(v4)) + 152)));
        if (v13 != NULL) {
            *(uint32_u *)v12 = v13->f0x118_32;
        }
    continue_140e7bd9f:
        v3 = v3 + 1;
        v2 = v2 + 160;
    } while (v3 < a2->f0x6c_32);
    return;
}
