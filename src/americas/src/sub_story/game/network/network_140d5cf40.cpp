#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_14050e1d0.h"
#include "americas/src/sub_story/game/task/ai_14050e2b0.h"
#include "americas/src/sub_story/game/scene/scene_140527b60.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2a60.h"
#include "americas/src/sub_story/game/task/ai_1409b2aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/network/network_140d5f820.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/scene/scene_14109f460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148cc0.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a800.h"
#include "americas/src/sub_story/game/renderer/renderer_141621d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/physics/physics_141884260.h"
#include "americas/src/sub_story/game/network/network_141a44aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b3b980.h"
#include "americas/src/sub_story/game/animation/animation_141fef660.h"
#include "americas/src/sub_story/game/peds/peds_143025de0.h"
#include "americas/src/sub_story/game/peds/peds_143025e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2e60.h"
#include "americas/src/sub_story/game/task/ai_1437cb7c0.h"
#include "americas/src/sub_story/game/audio/audio_143c87ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f7650.h"

uint64_t sub_140d5cf40(void *a1, uint64_t a2, uint32_t a3, struct class_14653d730 *a4)
{
    struct s_140d5cf40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140d5cf40_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 42) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 672) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab160));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14653d730 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14653d730 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab160));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 42) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140d5d070(struct s_140d5d070_0 *a1, uint64_t a2, struct s_140d5d070_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14653d730 *)((struct class_14653d730 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_14653d730::vf1()
{
    return sub_140d5d120(this);
}

void sub_140d5d0d0(struct s_140d5d0d0_0 *a1, uint64_t a2)
{
    struct s_140d5d0d0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140d5d0d0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 142) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1128)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab160));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_140d5d120(struct s_140d5d120_0 *a1)
{
    uint64_t v1, v16;
    struct s_1452dfd90_0 *v2;
    uint32_t v3, v5, v6;
    void *v4, *v7, *v10, *v11;
    struct s_1452dfd90_0 *v8;
    struct s_140d5d120_32 *v9;
    struct s_140d5d120_33 *v12;
    struct s_14105c5d0_0 *v13;
    struct s_14105c5d0_0 *v14;
    uint8_t v15;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x5f0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x5f0_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 1520);
        }
        a1->f0x5f0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x610_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1576) = 0;
    a1->f0x638_32 = 0;
    sub_140d5d6e0(a1);
    sub_140d5d4d0(((struct s_140d5d4d0_0 *)(a1)));
    a1->f0x620_64 = 0;
    sub_140d5d4e0(a1);
    sub_141621d40(((struct s_141621d40_0 *)(a1)));
    sub_140d5d520(((struct s_140d5d520_0 *)(a1)));
    local_48 = 0;
    sub_140d5d4b0(a1, &local_48, 0xdd676155);
    local_48 = 0;
    sub_140d5d4b0(a1, &local_48, 0x5891fda9);
    local_48 = 0;
    sub_140d5d4b0(a1, &local_48, 0x1e120bf9);
    a1->f0x10898_32 = 0;
    a1->f0x10890_64 = 0;
    sub_140d5d730(a1);
    sub_1409b2a60(((struct s_1409b2a60_0 *)(a1)));
    a1->f0xf86c_32 = 0;
    sub_140d5d5c0(((struct s_140d5d5c0_0 *)(a1)));
    v3 = a1->f0x10cd8_32;
    if (v3 != 0) {
        v4 = ((char *)((void *)a1)) + 0x10cdc;
        v5 = v3;
        for (;;) {
            if (*(uint32_u *)v4 != 0) {
                v6 = a1->f0x10cd8_32 - 1;
                *(uint32_u *)v4 = 0;
                a1->f0x10cd8_32 = v6;
                v5 = v6;
            }
            v4 = ((char *)(v4)) + 8;
            if (v5 == 0) break;
        }
    }
    v7 = (void *)(v1 & 0xfffffffffffffff0);
    a1->f0x10878_16 = 0;
    sub_14044a690(((struct s_14000d780_1 *)(((char *)((void *)a1)) + 0xf870)));
    a1->f0x650_32 = 0;
    a1->f0x10d9c_32 = 0;
    a1->f0x10880_64 = 0;
    a1->f0x108a0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1536) = 0;
    if (a1->f0x10858_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v8 = (struct s_1452dfd90_0 *)a1->f0x10858_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1452dfd90(v8, ((char *)((void *)a1)) + 0x10858);
        }
        a1->f0x10858_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x10854_32 = 0;
    a1->f0x10860_64 = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 3920)));
    a1->f0x10da8_8 = a1->f0x10da8_8 & 0xbf;
    a1->f0x10da9_8 = a1->f0x10da9_8 & 0xfb;
    a1->f0x5ac_8 = 0;
    a1->f0x649_8 = 0;
    a1->f0x1190_32 = 0;
    a1->f0xf888_32 = 0;
    v9 = (struct s_140d5d120_32 *)sub_140d5d790(((struct s_1400016d0_33 *)(v7)));
    v10 = ((char *)((void *)a1)) + 0x10d30;
    sub_140d5d9a0(((struct s_140161050_32 *)(v10)), ((struct s_140014c20_0 *)(v9)));
    a1->f0x10d1c_32 = 0xbf800000;
    v11 = ((char *)(v7)) + 156;
    v12 = (struct s_140d5d120_33 *)sub_1408641a0(*(uint32_u *)v11);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = (struct s_14105c5d0_0 *)v12->f0x40_64;
        if (v13 != NULL) {
            sub_1458f7940(v13);
        }
        v14 = (struct s_14105c5d0_0 *)v12->f0x100_64;
        if (v14 != NULL) {
            sub_1458f7940(v14);
        }
        sub_14186a7b0(((struct s_140161050_32 *)(v10)));
    }
    sub_140d5d830(((struct s_1400548c0_40 *)(*(uint64_u *)&g_14abb6490)), ((struct s_140d5d830_1 *)(a1)));
    a1->f0x10d78_32 = v9->f0x70_32;
    a1->f0x10d7c_32 = v9->f0x7c_32;
    v15 = *(uint8_t *)(sub_144e59150(*(uint32_u *)v11) + 43);
    if (((((v15 & 2) == 0) | v15) & 1) == 0) {
        sub_140a7c530(((struct s_140a7c530_0 *)(a1)), 17, 1);
    }
    sub_140d5d540(((struct s_140d5d540_0 *)(a1)));
    a1->f0x10d98_16 = 0;
    sub_140d5d560(a1);
    sub_140d5d6a0(&local_4c, ((struct s_140001440_32 *)(v7)));
    sub_140d5d590(a1, local_4c);
    sub_140d5d8e0(a1);
    *(uint128_t *)&a1->f0x10d40_64 = 0;
    sub_14150a9a0(a1, ((char *)((void *)a1)) + 0x10d48);
    a1->f0x10d40_64 = (uint64_t)a1;
    *(uint128_t *)&a1->f0x10d50_64 = 0;
    v16 = ((uint64_t)(sub_14150a9a0(a1, ((char *)((void *)a1)) + 0x10d58)));
    a1->f0x10d50_64 = (uint64_t)a1;
    return v16;
}

void *sub_140d5d4b0(void *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_140d5d4f0(((uint64_t)(a1)), a3);
    *(uint128_t *)v1 = *(uint128_t *)a2;
    return v1;
}

void sub_140d5d4d0(struct s_140d5d4d0_0 *a1)
{
    a1->f0x684_32 = 0;
    return;
}

void sub_140d5d4e0(void *a1)
{
    void *v1;

    *(uint8_t *)(((char *)(a1)) + 1216) = 0;
    v1 = ((char *)(a1)) + 32;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    return;
}

void *sub_140d5d4f0(uint64_t a1, uint32_t a2)
{
    return (void *)((a2 != 0x1e120bf9 ? (uint64_t)((uint32_t)(a2 == 0x5891fda9) << 4) | 0x5c0 : 1504) + a1);
}

void sub_140d5d520(struct s_140d5d520_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10dc4_32 == 1), 0)) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 0x10db0))); return;
    }
    return;
}

void sub_140d5d540(struct s_140d5d540_0 *a1)
{
    a1->f0x10cc8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x10ccc_32 = 0x2710;
    a1->f0x10cd0_8 = 1;
    return;
}

uint64_t sub_140d5d560(struct s_140d5d560_0 *a1)
{
    uint32_t local_14;

    sub_140d5d5f0(&local_14, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    return sub_140d5d640(a1, local_14);
}

uint64_t sub_140d5d590(struct s_140d5d590_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_140d5d590(a1, 0x251df52);
    } else {
        a1->f0x10850_32 = a2;
    }
    return sub_140d5d8e0(a1);
}

void sub_140d5d5c0(struct s_140d5d5c0_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x10cbc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x10cc0_64;
    v3 = v1;
    for (;;) {
        if (*(uint32_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint32_u *)v2 = 0;
            a1->f0x10cbc_32 = v4;
            v3 = v4;
        }
        v2 = ((char *)(v2)) + 12;
        if (v3 == 0) break;
    }
    return;
}

void sub_140d5d5f0(void *a1, struct s_140d5d5f0_1 *a2)
{
    uint32_t local_1c;

    sub_141b3b980(&local_1c, a2->f0x9c_32);
    sub_143c87ed0(a1, a2, local_1c);
    if (*(uint32_u *)a1 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)(a2->f0x20_64 + 604);
    }
    return;
}

uint64_t sub_140d5d640(struct s_140d5d640_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    if ((uint32_t)a2 == 0) {
        sub_140d5d5f0(&local_14, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        a2 = local_14;
    }
    if (a1->f0x10c88_32 != (uint32_t)a2) {
        a1->f0x10c88_32 = a2;
    }
    a1->f0x5b0_32 = 0xb58312be;
    v1 = sub_140527b70(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    a1->f0x5b0_32 = v1;
    return v1;
}

void sub_140d5d6a0(void *a1, struct s_140d5d6a0_1 *a2)
{
    struct s_140d5d6a0_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_140d5d6a0_32 *)sub_144e59150(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1437a2e60(a1, v1->f0x138_32); return;
        }
    }
    *(uint32_u *)a1 = 0x251df52;
    return;
}

void sub_140d5d6e0(struct s_141884260_0 *a1)
{
    sub_141884260(a1, 0, 0);
    sub_1414eda50(a1, 0, 0);
    sub_141884260(a1, 0, 1);
    sub_1414eda50(a1, 0, 1); return;
}

void sub_140d5d730(struct s_140d5d730_0 *a1)
{
    struct s_140d5d730_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140d5d730_32 *)a1->f0x640_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4_32 = 0;
        v2 = ((char *)((void *)v1)) + 16;
        v3 = (void *)v1->f0x8_64;
        if (((v3 == NULL) | (v2 == v3)) == 0) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v1->f0x8_64 = (uint64_t)v2;
        v1->f0x0_32 = 10;
    }
    a1->f0x648_8 = 0;
    return;
}

void *sub_140d5d790(struct s_140d5d790_0 *a1)
{
    uint32_t v1;
    struct s_140d5d790_36 *v2;
    struct s_140d5d790_33 *v3;
    struct s_140d5d790_34 *v4;
    void *v5;
    struct s_140d5d790_35 *v6;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e59150(v1) + 43) & 2) != 0), 0)) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
            v2 = (struct s_140d5d790_36 *)sub_140d5d820();
            if (v2 != NULL) {
                return (void *)v2->f0x8_64;
            }
        }
    }
    v3 = (struct s_140d5d790_33 *)sub_144e59150(v1);
    if (v3 != NULL) {
        v4 = (struct s_140d5d790_34 *)v3->f0x128_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (void *)v4->f0x8_64;
            if (v5 != NULL) {
                return v5;
            }
        }
    }
    v6 = (struct s_140d5d790_35 *)a1->f0x20_64;
    if (v6 != NULL) {
        v2 = (struct s_140d5d790_36 *)v6->f0x1c0_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return (void *)v2->f0x8_64;
        }
    }
    return NULL;
}

void *sub_140d5d820(void)
{
    return *(ptr_u *)&g_14929bb88;
}

void sub_140d5d830(struct s_140d5d830_0 *a1, struct s_140d5d830_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    void *v5, *v6;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a1->f0xcc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a2->f0x684_32;
        v3 = *(uint32_u *)(a1->f0xd0_64 + (v1 << 2));
        if (v2 == a2->f0x680_32) {
            sub_1437cb7c0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 1664)), (v2 > 1 ? v2 >> 1 : 1) + v2);
            v4 = a2->f0x684_32;
        } else {
            v4 = v2;
        }
        v5 = (void *)a2->f0x688_64;
        v1 = v1 + 1;
        a2->f0x684_32 = v4 + 1;
        v6 = ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3);
        *(uint32_u *)v6 = v3;
        *(uint32_u *)(((char *)(v6)) + 4) = 0xbf800000;
    } while (v1 < a1->f0xcc_32);
    return;
}

uint64_t sub_140d5d8e0(struct s_140d5d8e0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint32_t local_1c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144e6ea40(*(uint32_u *)(((char *)(v1)) + 156));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    local_1c = 0xe4df46d5;
    v3 = (uint32_t)sub_140527b60(((struct s_1400016d0_33 *)(v1)));
    if (v3 == 0xea372a3b) {
        local_1c = 0xd19a5391;
    } else if (v3 == 0x451f611a) {
        local_1c = 0xbe32b83a;
    } else if (v3 == 0x907ef22) {
        local_1c = 0x150b2893;
    }
    v4 = a1->f0x10850_32;
    if (__builtin_expect(!!(v4 == 0x87e0870), 1)) {
        local_1c = 0x964fb59a;
    } else if (v4 == 0x62869065) {
        local_1c = 0xc9b50d36;
    }
    v2 = sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x64c90359, &local_1c, 0x8000);
    return v2;
}

void sub_140d5d9a0(struct s_140d5d9a0_0 *a1, struct s_140d5d9a0_1 *a2)
{
    int32_t v1, v2, v7, v18, v25, v26, v27, v29, v30, v38, v39;
    struct s_140d5d9a0_32 *v3;
    uint16_t v4, v5;
    uint64_t v6, v9, v10, v15, v16, v19, v20, v21;
    void *v8, *v11, *v12, *v14, *v17, *v22;
    v256_t v13;
    uint8_t v23, v24, v28, v31, v32, v33, v34, v35;
    float v36;
    uint128_t v37;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    a1->f0x4_32 = 0;
    v3 = (struct s_140d5d9a0_32 *)sub_140d5de10(a2->f0x8_32);
    if (v3 == NULL) {
        sub_1408dc4a0(a1, v2, v1, 0); return;
    }
    v4 = v3->f0x8_16;
    if (a1->f0x0_32 >= v4) {
        v5 = v4;
    } else {
        v6 = sub_144d9c140(4, ((uint32_t)v4 << 6) + ((uint64_t)v4 << 2));
        v7 = a1->f0x4_32;
        v8 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v9 = ((uint64_t)v7 << 6) + ((uint64_t)v7 << 2);
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    v12 = ((char *)(v8)) + v10;
                    *(uint32_u *)(((char *)(v11)) + 64) = *(uint32_u *)(((char *)(v12)) + 64);
                    v13 = *(v256_u *)v12;
                    *(v256_u *)(((char *)(v11)) + 32) = *(v256_u *)(((char *)(v12)) + 32);
                    *(v256_u *)v11 = v13;
                }
                v10 = v10 + 68;
            } while (v9 != v10);
            v8 = (void *)a1->f0x8_64;
        }
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        a1->f0x8_64 = v6;
        a1->f0x0_32 = v4;
        v5 = v3->f0x8_16;
    }
    if (v5 == 0) {
        sub_140d5dcc0(a1->f0x4_32, ((void *)(a1->f0x8_64)));
        sub_1408dc4a0(a1, v2, v1, 0); return;
    }
    v14 = (void *)v3->f0x0_64;
    v15 = (uint64_t)((uint32_t)v5 << 3) * 5;
    v16 = 0;
    do {
        v17 = ((char *)(v14)) + v16;
        if (*(uint8_t *)(((char *)(v17)) + 17) != 1) goto continue_b13;
        v18 = a1->f0x4_32;
        if (__builtin_expect(!!(v18 == a1->f0x0_32), 1)) {
            sub_141fef660(a1, (v18 > 1 ? v18 >> 1 : 1) + v18);
            v19 = a1->f0x4_32;
        } else {
            v19 = v18;
        }
        v20 = a1->f0x8_64;
        a1->f0x4_32 = v19 + 1;
        v21 = (uint32_t)v19;
        v22 = (void *)((v21 << 6) + (v21 << 2) + v20);
        if (v20 != 0) {
            sub_140d5de80(((struct s_1407cb3a0_0 *)(v22)), *(uint32_u *)v17, *(uint32_u *)(((char *)(v17)) + 4));
            v20 = __clobbered_rcx;
        }
        v23 = rol8(*(uint8_t *)(((char *)(v22)) + 61), 1);
        v24 = v23 & 3;
        v25 = (uint8_t)((~*(uint8_t *)(((char *)(v17)) + 24) << 4) | 0xf);
        *(uint8_t *)(((char *)(v22)) + 60) = (uint8_t)(shl32(v25, v24 ^ 3) | lshr32(v25, (uint8_t)((((uint64_t)(uint32_t)((v20 & 0xffffffffffffff00) | v23) & 0xffffffffffffff00) | v24) + 5))) ^ v23;
        v26 = ror32(*(uint32_u *)(((char *)(v22)) + 40), 21);
        v27 = ror32(~*(uint32_u *)(((char *)(v17)) + 20), 16);
        v28 = (uint8_t)v26 & 0xf;
        v29 = lshr32(v27, (uint8_t)((((uint64_t)v26 & 0xffffffffffffff00) | v28) + 1));
        *(uint32_u *)(((char *)(v22)) + 36) = ((v27 << (~v28 & 0x1f)) | v29) ^ v26;
        v30 = ror32(*(uint32_u *)(((char *)(v22)) + 56), 20);
        *(uint32_u *)(((char *)(v22)) + 52) = ror32(ror32(~*(uint32_u *)(((char *)(v17)) + 28), 16), (uint8_t)(((uint8_t)v30 & 0xf) + 3)) ^ v30;
        ((void (*)(FD_ANYARGS))sub_140d5dce0)(v22, *(uint32_u *)(((char *)(v17)) + 8), (uint8_t)v29);
        v31 = rol8(*(uint8_t *)(((char *)(v22)) + 63), 1);
        v32 = ~*(uint8_t *)(((char *)(v17)) + 16);
        v33 = rol8(*(uint8_t *)(((char *)(v22)) + 65), 2);
        v34 = v31 & 3;
        v35 = shl8(v32, v34 ^ 7) >> 4;
        *(uint8_t *)(((char *)(v22)) + 62) = (rol8(lshr8(v32, (uint8_t)((((uint64_t)(uint32_t)((__clobbered_r9 & 0xffffffffffffff00) | v31) & 0xffffffffffffff00) | v34) + 1)), 4) | v35) ^ v31;
        *(uint8_t *)(((char *)(v22)) + 64) = ror8((uint8_t)((~*(uint8_t *)(((char *)(v17)) + 36) << 4) | 0xf), (uint8_t)((v33 & 3) + 2)) ^ v33;
        ((struct s_140d5dd60_0 * (*)(FD_ANYARGS))sub_140d5dd60)(v22, v33, v35);
        v36 = *(float_u *)(((char *)(v17)) + 12);
        if (__builtin_expect(!!(v36 > 0.0f), 0)) {
            ((__regs_t (*)(FD_ANYARGS))sub_143025de0)(v22,   &v37);
            v38 = ror32(*(uint32_u *)(((char *)(v22)) + 8), 18);
            *(uint32_u *)(((char *)(v22)) + 4) = ror32(ror32(~as_u32(f32_min_x86(as_f32((uint32_t)v37), v36)), 16), (uint8_t)(((uint8_t)v38 & 0xf) + 2)) ^ v38;
        }
        v39 = *(uint32_u *)(((char *)(v17)) + 32);
        if (v39 != 0) {
            a1->f0x30_32 = v39;
        }
    continue_b13:
        v16 = v16 + 40;
    } while (v15 != v16);
    sub_140d5dcc0(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    sub_1408dc4a0(a1, v2, v1, 0); return;
}

void sub_140d5dcc0(uint32_t a1, void *a2)
{
    qsort(a2, a1, 68, sub_143025fe0); return;
}

void sub_140d5dce0(struct s_140d5dce0_0 *a1, float a2)
{
    uint32_t v1, v3, v4;
    uint8_t v2;
    float v5;

    if (a2 >= 1e-6f) {
        v1 = ror32(a1->f0x18_32, 17);
        v2 = ((uint8_t)v1 & 0xf) + 4;
        v3 = ror32(ror32(~as_u32(a2), 16), v2);
        a1->f0x14_32 = v1 ^ v3;
        v4 = ror32(a1->f0x10_32, 18);
        v5 = as_f32(~rol32(ror32(v3, 16), v2));
        if (as_f32(~ror32(rol32(a1->f0xc_32 ^ v4, (uint8_t)(((uint8_t)v4 & 0xf) + 3)), 16)) > v5) {
            sub_141a44aa0(a1, v5); return;
        }
    }
    return;
}

struct s_140d5dd60_0 *sub_140d5dd60(struct s_140d5dd60_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v7;
    float v4, v5;

    v1 = rol8(a1->f0x3f_8, 1);
    v2 = ror32(a1->f0x10_32, 18);
    v3 = ror32(a1->f0x20_32, 17);
    v4 = as_f32(~ror32(rol32(a1->f0x1c_32 ^ v3, (uint8_t)(((uint8_t)v3 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(a1->f0xc_32 ^ v2, (uint8_t)(((uint8_t)v2 & 0xf) + 3)), 16));
    if ((rol8(a1->f0x3e_8 ^ v1, (uint8_t)((v1 & 3) + 1)) & 0x10) != 0) {
        v5 = v4;
    } else {
        v6 = ror32(a1->f0x18_32, 17);
        v5 = f32_min_x86(v4, as_f32(~rol32(ror32(a1->f0x14_32 ^ v6, 16), (uint8_t)(((uint8_t)v6 & 0xf) + 4))));
    }
    v7 = ror32(a1->f0x8_32, 18);
    a1->f0x4_32 = ror32(ror32(~as_u32(v5), 16), (uint8_t)(((uint8_t)v7 & 0xf) + 2)) ^ v7;
    return a1;
}

void *sub_140d5de10(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14929bb58;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14929bb50;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

struct s_140d5de80_0 *sub_140d5de80(struct s_140d5de80_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v21, v29;
    uint8_t v4, v9, v12, v15, v18, v22, v23, v24, v25, v26, v27, v28, v30, v31;

    a1->f0x0_32 = a2;
    v1 = *(uint32_u *)&g_146dd59cc;
    v2 = v1 * 0x16dbeb + 0x269ec3;
    a1->f0x8_32 = v2;
    v3 = ror32(v2, 18);
    v4 = (uint8_t)v3 & 0xf;
    a1->f0x4_32 = (shl32(0xffffffff, (uint8_t)(30 - v4)) | lshr32(0x3fffffff, v4)) ^ v3;
    v5 = v1 * 0x2f36c1f8 + 0xf02e1c7b;
    v6 = ror32(v5, 18);
    a1->f0x10_32 = v5;
    a1->f0xc_32 = ror32(ror32(~as_u32(a3), (uint8_t)(((uint8_t)v6 & 0xf) + 3)), 16) ^ v6;
    v7 = v1 * 0x62166ad8 + 0xe858a9ca;
    a1->f0x18_32 = v7;
    v8 = ror32((uint32_t)((((uint64_t)2 << 32) | v7) >> 1), 16);
    v9 = (uint8_t)v8 & 0xf;
    a1->f0x14_32 = (shl32(0x8080, (uint8_t)(28 - v9)) | lshr32(2056, v9)) ^ v8;
    v10 = v1 * 0x927d3ab0 + 0x2e6f4917;
    v11 = ror32(v10, 17);
    a1->f0x20_32 = v10;
    v12 = (uint8_t)v11 & 0xf;
    a1->f0x1c_32 = ror32(shl32(0xc07fffff, (uint8_t)(27 - v12)) | lshr32(0x603ffff, v12), 16) ^ v11;
    v13 = v1 * 0x3c2f0ff0 + 0xdf87df7e;
    v14 = ror32(v13, 21);
    a1->f0x28_32 = v13;
    v15 = (uint8_t)v14 & 0xf;
    a1->f0x24_32 = (((uint32_t)0xffffffff << (~v15 & 0x1f)) | lshr32(0x7fffffff, v15)) ^ v14;
    v16 = v1 * 0xf6fd2060 + 0x2ea651cf;
    a1->f0x30_32 = v16;
    v17 = ror32(v16, 21);
    v18 = (uint8_t)v17 & 0xf;
    v19 = v1 * 0x2a465ca0;
    a1->f0x2c_32 = ror32(shl32(0xc07fffff, (uint8_t)(30 - v18)) | lshr32(0x301fffff, v18), 16) ^ v17;
    v20 = v19 + 0xc5c5b27c;
    a1->f0x38_32 = v20;
    v21 = ror32(v20, 20);
    v22 = (uint8_t)v21 & 0xf;
    a1->f0x34_32 = (shl32(0xffffc07f, (uint8_t)(29 - v22)) | lshr32(0x1ffff80f, v22)) ^ v21;
    v23 = (uint8_t)(v19 + 0xc5c5b0bc) - 61;
    a1->f0x3d_8 = v23;
    v24 = rol8(v23, 1);
    v25 = v24 & 3;
    v26 = (uint8_t)(448 - (uint32_t)(((uint64_t)v19 << 1) + 0xffffffff8b8b64f8)) + 13;
    a1->f0x3c_8 = (shl8(255, v25 ^ 3) | lshr8(7, v25)) ^ v24;
    a1->f0x3f_8 = v26;
    v27 = rol8(v26, 1);
    v28 = v27 & 3;
    a1->f0x3e_8 = (((shl8(255, v28 ^ 7) | lshr8(127, v28)) >> 4) | 0xf0) ^ v27;
    v29 = v1 * 0xd6c78040 + 0xf557424a;
    *(uint32_u *)&g_146dd59cc = v29;
    a1->f0x41_8 = v29;
    v30 = rol8((uint8_t)v29, 2);
    v31 = v30 & 3;
    a1->f0x40_8 = (shl8(255, (uint8_t)(6 - v31)) | lshr8(63, v31)) ^ v30;
    return a1;
}

struct class_14653d730 *class_14653d730::ctor()
{
    struct class_14653d730 *self = this;
    uint64_t v1, v2, v3;
    uint32_t v4;

    self->f0x8_64 = 0;
    self->vt = ((struct class_14653d730_vtbl *)((void *)&g_14653d730));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x14_32 = 0;
    }
    sub_140d5f1a0(((struct s_140d5f1a0_0 *)(((char *)((void *)self)) + 32)));
    *(v256_u *)(((char *)((void *)self)) + 1184) = v256(0, 0, 0, 0);
    self->f0x4c0_8 = 0;
    sub_140d5e840(((struct s_140c47d70_0 *)(((char *)((void *)self)) + 1220)));
    sub_140d5e840(((struct s_140c47d70_0 *)(((char *)((void *)self)) + 1336)));
    self->f0x5ac_8 = 0;
    self->f0x5f0_64 = 0;
    self->f0x5f8_32 = 0x1ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        self->f0x610_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x618_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x620_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x628_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x630_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x638_32 = 0;
    }
    self->f0x640_64 = 0;
    self->f0x648_16 = 0;
    self->f0x64c_64 = 5;
    self->f0x688_64 = (uint64_t)self + 1680;
    self->f0x680_64 = 12;
    sub_140d5e8b0(((struct s_140d5e8b0_0 *)(((char *)((void *)self)) + 1776)));
    self->f0xf38_32 = 0;
    sub_1408906f0(((struct s_1408906f0_0 *)(((char *)((void *)self)) + 3888)));
    self->f0xf78_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 3928) = v256(0, 0, 0, 0);
    self->f0xf50_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 3968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3984) = v256(0, 0, 0, 0);
    self->f0xfb0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 4020) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4032) = 0;
    self->f0xfd0_32 = 0xffffff;
    self->f0x105c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4056) = 0;
    self->f0xfe8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4080) = 0;
    self->f0x1000_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4104) = 0;
    self->f0x1018_8 = 0;
    self->f0x1030_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4128) = 0;
    self->f0x1050_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4160) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 3920)));
    self->f0x1098_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 4216) = v256(0, 0, 0, 0);
    self->f0x1070_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 4256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 4272) = v256(0, 0, 0, 0);
    self->f0x10d0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 4308) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4320) = 0;
    self->f0x10f0_32 = 0xffffff;
    self->f0x117c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4344) = 0;
    self->f0x1108_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4368) = 0;
    self->f0x1120_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4392) = 0;
    self->f0x1138_8 = 0;
    self->f0x1150_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4416) = 0;
    self->f0x1170_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4448) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 4208)));
    self->f0x1194_64 = 0x1ffff;
    ((struct class_146419aa0 *)((struct class_146419aa0 *)((uint64_t)self + 4512)))->ctor();
    ((struct class_146419aa0 *)((struct class_146419aa0 *)((uint64_t)self + 0x8500)))->ctor();
    self->f0xf860_32 = 0;
    self->f0xf864_8 = 0;
    self->f0xf8a0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0xf868) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0xf874) = v256(0, 0, 0, 0);
    sub_140d5eb60(((struct s_140d5eb60_0 *)(((char *)((void *)self)) + 0xf8b0)));
    self->f0xfaa0_32 = 0;
    self->f0xfab0_8 = 0;
    ((struct class_14653f558 *)((struct class_14653f558 *)((uint64_t)self + 0xfac0)))->ctor();
    self->f0x10180_8 = 0;
    ((struct class_14653f558 *)((struct class_14653f558 *)((uint64_t)self + 0x10190)))->ctor();
    self->f0x10850_32 = 0;
    self->f0x10858_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x10868) = 0;
    self->f0x10878_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x10888) = 0;
    self->f0x10898_64 = 0;
    self->f0x108d8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x108b8) = v256(0, 0, 0, 0);
    self->f0x108b0_64 = (uint64_t)&g_14653f550;
    *(uint128_t *)(((char *)((void *)self)) + 0x108e0) = 0;
    self->f0x108f0_8 = 0;
    ((struct class_146509510 *)((struct class_146509510 *)((uint64_t)self + 0x10900)))->ctor();
    *(v256_u *)&self->f0x10c00_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x10bc8) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10be8_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x10ba8) = v256(0, 0, 0, 0);
    self->f0x10bd0_64 = 0x200000002;
    *(uint128_u *)(((char *)((void *)self)) + 0x10c08) = 0;
    self->f0x10ba0_64 = (uint64_t)&g_146305840;
    self->f0x10c18_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x10bd8) = 0;
    self->f0x10be8_32 = 0;
    self->f0x10c00_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x10bf0) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x10c20) = 0;
    self->f0x10c30_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x10c50) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x10c40) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)v1 != 0), 0)) {
        v4 = self->f0x10c74_32 & 0x7fffffff;
    } else {
        self->f0x10c70_64 = 0;
        v4 = 0;
    }
    self->f0x10c74_32 = v4;
    *(uint128_u *)(((char *)((void *)self)) + 0x10c78) = 0;
    self->f0x10c88_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x10c90) = 0;
    self->f0x10cd0_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x10cb0) = v256(0, 0, 0, 0);
    self->f0x10cd4_64 = 8;
    self->f0x10cdc_32 = 0;
    self->f0x10ce4_32 = 0;
    self->f0x10cec_32 = 0;
    self->f0x10cf4_32 = 0;
    self->f0x10cfc_32 = 0;
    self->f0x10d04_32 = 0;
    self->f0x10d0c_32 = 0;
    self->f0x10d14_32 = 0;
    self->f0x10d20_32 = 0;
    self->f0x10d28_32 = 0;
    sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)((void *)self)) + 0x10d30)));
    self->f0x10d78_64 = 0x3f8000003f800000;
    self->f0x10d80_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x10d84) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x10d8c) = 0xffffffff;
    self->f0x10d94_32 = 0xffffffff;
    self->f0x10da0_64 = 0x3f80000000000000;
    self->f0x10da8_8 = 0;
    self->f0x10da9_8 = self->f0x10da9_8 & 0xf8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x10dac_32 = 0;
    }
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 0x10db0)));
    self->f0x10dc8_32 = 0xffffffff;
    return self;
}

struct s_140d5e840_0 *sub_140d5e840(struct s_140d5e840_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc_32 = 0;
    }
    sub_140450170(((struct s_140450170_0 *)(((char *)((void *)a1)) + 16)));
    return a1;
}

struct s_140d5e8b0_0 *sub_140d5e8b0(struct s_140d5e8b0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_64 = 0;
    }
    ((struct class_1463cbb20 *)((struct class_1463cbb20 *)((uint64_t)a1 + 16)))->ctor();
    a1->f0x820_64 = 0;
    a1->f0x828_32 = 0x1ffff;
    a1->f0x830_32 = 0;
    sub_140d5e940(a1);
    return a1;
}

void sub_140d5e940(struct s_140d5e940_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x0_64 = 0;
    sub_140f7b380(((struct s_14008e810_0 *)(((char *)((void *)a1)) + 16)), 1);
    sub_140c2ea10(((struct s_140380920_0 *)(((char *)((void *)a1)) + 336)));
    if (__builtin_expect(!!(a1->f0x820_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x820_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 2080);
        }
        a1->f0x820_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x82c_64 = 0;
    a1->f0x834_32 = 0;
    a1->f0x838_8 = a1->f0x838_8 & 0xf0;
    return;
}

struct class_146419aa0 *class_146419aa0::ctor()
{
    this->vt = ((struct class_146419aa0_vtbl *)((void *)&g_146419aa0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x30_32 = 0x1ffff;
    this->f0x34_8 = 0;
    this->f0x36_16 = 0;
    this->f0x78_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0;
    sub_14050e1d0(((struct s_14050e1d0_0 *)(((char *)((void *)this)) + 168)));
    sub_14050e2b0(((struct s_14050e2b0_0 *)(((char *)((void *)this)) + 256)));
    *(uint64_u *)(((char *)((void *)this)) + 348) = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 356) = 0x3e8000003f800000;
    this->f0x16c_64 = 0x3f8000003f800000;
    this->f0x19c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 372) = v256(0, 0, 0, 0);
    this->f0x191_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 420) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 428) = 0x1ffff0001ffff;
    this->f0x1b4_64 = 0x1ffff0001ffff;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x238_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_64 = 0;
    this->f0x2c0_64 = (uint64_t)this + 720;
    this->f0x2b0_64 = 300;
    this->f0x7350_64 = 0;
    this->f0x7358_32 = 0xffffffff;
    this->f0x735c_16 = 0;
    sub_1409b2aa0(this);
    return this;
}

struct s_140d5eb60_0 *sub_140d5eb60(struct s_140d5eb60_0 *a1)
{
    a1->f0x20_64 = 0;
    *(uint128_t *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    a1->f0x58_32 = 0;
    a1->f0x30_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0x90_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 148) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xb0_32 = 0xffffff;
    a1->f0x13c_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = 0;
    a1->f0xc8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0xe0_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    a1->f0xf8_8 = 0;
    a1->f0x110_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x130_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 48)));
    a1->f0x180_64 = 0x1ffff00000000;
    a1->f0x1dc_64 = 0;
    sub_140d5f820(a1);
    return a1;
}

struct class_146509510 *class_146509510::ctor()
{
    void *v1, *v2, *v3, *v4;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146509510_vtbl *)((void *)&g_146509510));
    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0x1ffff;
    this->f0x84_64 = 0;
    this->f0x8c_16 = 255;
    this->f0x8e_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 160;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_32 = 0x1ffff;
    this->f0xe4_64 = 0;
    this->f0xec_16 = 255;
    this->f0xee_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 496;
    *(uint128_u *)(((char *)((void *)this)) + 253) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 321) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = 0x1ffff;
    this->f0x234_64 = 0;
    this->f0x23c_16 = 255;
    this->f0x23e_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v3)));
    v4 = ((char *)((void *)this)) + 592;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    *(uint64_u *)v4 = 0;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_32 = 0x1ffff;
    this->f0x294_64 = 0;
    this->f0x29c_16 = 255;
    this->f0x29e_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v4)));
    sub_140d5ee50(((struct s_140d5ee50_0 *)(this)));
    return this;
}

void sub_140d5ee50(struct s_140d5ee50_0 *a1)
{
    void *v1, *v4;
    v256_t v2, v5;
    uint32_t v3, v6;
    uint8_t local_98[48];
    uint8_t local_68[31];

    sub_140d5efc0(((struct s_140d5efc0_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 496;
    a1->f0x1a9_8 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint128_t *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0x1ffff;
    *(uint64_u *)&local_68[20] = 0;
    *(uint16_u *)&local_68[28] = 255;
    *(uint8_t *)&local_68[30] = 0;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_98)), ((struct s_1453ed290_1 *)(v1))) == 0) {
        v2 = *(v256_u *)local_98;
        *(v256_u *)(((char *)((void *)a1)) + 512) = *(v256_u *)&local_98[16];
        *(v256_u *)v1 = v2;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 544)), ((struct s_142b7ddb0_1 *)(local_68)));
        v3 = *(uint32_u *)&local_68[27];
        a1->f0x238_32 = *(uint32_u *)&local_68[24];
        a1->f0x23b_32 = v3;
    }
    v4 = ((char *)((void *)a1)) + 592;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint128_t *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0x1ffff;
    *(uint64_u *)&local_68[20] = 0;
    *(uint16_u *)&local_68[28] = 255;
    *(uint8_t *)&local_68[30] = 0;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_98)), ((struct s_1453ed290_1 *)(v4))) == 0) {
        v5 = *(v256_u *)local_98;
        *(v256_u *)(((char *)((void *)a1)) + 608) = *(v256_u *)&local_98[16];
        *(v256_u *)v4 = v5;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 640)), ((struct s_142b7ddb0_1 *)(local_68)));
        v6 = *(uint32_u *)&local_68[27];
        a1->f0x298_32 = *(uint32_u *)&local_68[24];
        a1->f0x29b_32 = v6;
    }
    return;
}

void sub_140d5efc0(struct s_140d5efc0_0 *a1)
{
    void *v1, *v4;
    v256_t v2, v5;
    uint32_t v3, v6;
    uint8_t local_98[48];
    uint8_t local_68[31];

    v1 = ((char *)((void *)a1)) + 64;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint128_t *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0x1ffff;
    *(uint64_u *)&local_68[20] = 0;
    *(uint16_u *)&local_68[28] = 255;
    *(uint8_t *)&local_68[30] = 0;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_98)), ((struct s_1453ed290_1 *)(v1))) == 0) {
        v2 = *(v256_u *)local_98;
        *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&local_98[16];
        *(v256_u *)v1 = v2;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)), ((struct s_142b7ddb0_1 *)(local_68)));
        v3 = *(uint32_u *)&local_68[27];
        a1->f0x88_32 = *(uint32_u *)&local_68[24];
        a1->f0x8b_32 = v3;
    }
    v4 = ((char *)((void *)a1)) + 160;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint128_t *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0x1ffff;
    *(uint64_u *)&local_68[20] = 0;
    *(uint16_u *)&local_68[28] = 255;
    *(uint8_t *)&local_68[30] = 0;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_98)), ((struct s_1453ed290_1 *)(v4))) == 0) {
        v5 = *(v256_u *)local_98;
        *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)&local_98[16];
        *(v256_u *)v4 = v5;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 208)), ((struct s_142b7ddb0_1 *)(local_68)));
        v6 = *(uint32_u *)&local_68[27];
        a1->f0xe8_32 = *(uint32_u *)&local_68[24];
        a1->f0xeb_32 = v6;
    }
    a1->f0x104_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    if (__builtin_expect(!!(a1->f0x160_8 != 0), 0)) {
        a1->f0x160_8 = 0;
    }
    a1->f0x168_8 = 0;
    if (__builtin_expect(!!(a1->f0x180_8 != 0), 0)) {
        a1->f0x180_8 = 0;
    }
    a1->f0x169_8 = 0;
    a1->f0x188_8 = 0;
    if (a1->f0x1a0_8 != 0) {
        a1->f0x1a0_8 = 0;
    }
    a1->f0x1a8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    a1->f0x1c0_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    return;
}

struct s_140d5f1a0_0 *sub_140d5f1a0(struct s_140d5f1a0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x1_8 = a1->f0x1_8 & 0xfc;
    a1->f0x4_32 = 0;
    a1->f0x10_64 = 0;
    sub_140450170(((struct s_140450170_0 *)(((char *)((void *)a1)) + 24)));
    sub_140d5f2f0(((struct s_140d5f2f0_0 *)(((char *)((void *)a1)) + 128)));
    a1->f0x100_8 = 0;
    ((struct class_146509510 *)((struct class_146509510 *)((uint64_t)a1 + 272)))->ctor();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x3b0_64 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 960) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 976) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 984) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1008) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1016) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1024) = 0;
    a1->f0x410_32 = 0x1ffff;
    a1->f0x414_64 = 0;
    a1->f0x41c_16 = 255;
    a1->f0x41e_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1056) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1064) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 1072) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1088) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1096) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
    a1->f0x460_32 = 0x1ffff;
    a1->f0x464_64 = 0;
    a1->f0x46c_16 = 255;
    a1->f0x46e_8 = 0;
    a1->f0x470_32 = 0;
    return a1;
}

struct s_140d5f2f0_0 *sub_140d5f2f0(struct s_140d5f2f0_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_64 = 0;
    a1->f0x78_8 = 1;
    sub_14109f9c0(((struct s_14109f9c0_0 *)(a1)));
    return a1;
}

struct class_14653f558 *class_14653f558::ctor()
{
    struct class_14653f558 *self = this;
    void *v1;
    uint64_t v2;
    struct s_140d5f360_33 *v3;

    self->vt = ((struct class_14653f558_vtbl *)((void *)&g_14653f558));
    self->f0xbc_32 = 0;
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    self->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 240) = 0;
    self->f0xf8_32 = 3;
    self->f0x118_64 = 3;
    self->f0x138_64 = 3;
    self->f0x170_32 = 0;
    sub_140d5f650(((struct s_140d5f650_0 *)(((char *)((void *)self)) + 384)));
    *(uint128_t *)(((char *)((void *)self)) + 1040) = 0;
    self->f0x448_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1064) = v256(0, 0, 0, 0);
    self->f0x420_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1120) = v256(0, 0, 0, 0);
    self->f0x480_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1156) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1168) = 0;
    self->f0x4a0_32 = 0xffffff;
    self->f0x52c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1192) = 0;
    self->f0x4b8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1216) = 0;
    self->f0x4d0_8 = 0;
    self->f0x4e8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1240) = 0;
    self->f0x500_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x520_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1296) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 1056)));
    self->f0x540_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1360) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1368) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1376) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1392) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1400) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1408) = 0;
    self->f0x590_32 = 0x1ffff;
    self->f0x594_64 = 0;
    self->f0x59c_16 = 255;
    self->f0x59e_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1440) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1448) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1456) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1472) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1480) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1488) = 0;
    self->f0x5e0_32 = 0x1ffff;
    self->f0x5e4_64 = 0;
    self->f0x5ec_16 = 255;
    self->f0x5ee_8 = 0;
    self->f0x640_8 = 0;
    self->f0x660_8 = 0;
    self->f0x664_32 = 0;
    self->f0x668_8 = 0;
    self->f0x658_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1608) = 0;
    self->f0x66c_64 = 0;
    self->f0x674_32 = 0x1ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((char *)((void *)self)) + 24;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x678_32 = 0;
    }
    *(v256_u *)(((char *)((void *)self)) + 1696) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x680_64 = v256(0, 0, 0, 0);
    sub_1409a1720(((struct s_1409a15b0_0 *)(self)));
    *(uint128_t *)&self->f0x10_64 = 0;
    self->sub_140d5f640(v1);
    self->f0x10_64 = (uint64_t)self;
    v2 = atomic_cas64((uint64_t)&self->f0x30_64, 0, (uint64_t)&self->f0x680_64);
    if (-v2 != 0) {
        return self;
    }
    v3 = (struct s_140d5f360_33 *)self->f0x688_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x10_64 = (uint64_t)&self->f0x10_64;
        self->f0x688_64 = (uint64_t)&self->f0x10_64;
        self->f0x28_64 = self->f0x688_64;
        if (self->f0x680_64 != 0) {
            self->f0x690_64 = self->f0x690_64 + 1;
            return self;
        }
    } else {
        self->f0x688_64 = (uint64_t)&self->f0x10_64;
    }
    self->f0x680_64 = (uint64_t)&self->f0x10_64;
    self->f0x690_64 = self->f0x690_64 + 1;
    return self;
}

struct class_14653f558 *class_14653f558::sub_140d5f640(void *a2)
{
    *(ptr_u *)a2 = (void *)class_1465bdc20__vf2;
    return this;
}

struct s_140d5f650_0 *sub_140d5f650(struct s_140d5f650_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x30_8 = 0;
    a1->f0x34_32 = 0;
    a1->f0x38_8 = 0;
    a1->f0x50_8 = 0;
    a1->f0x60_32 = 0x1000000;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_8 = 0;
    a1->f0x3c_64 = 0;
    a1->f0x90_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0xa0_32 = 0x1000000;
    a1->f0x80_32 = 0;
    a1->f0xd0_8 = 0;
    a1->f0xc0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xd4_64 = 0xbf800000bf800000;
    a1->f0xe0_8 = 0;
    a1->f0x100_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0xbf800000bf800000;
    a1->f0x104_8 = 0;
    a1->f0x110_8 = 0;
    a1->f0x114_64 = 0xbf800000bf800000;
    a1->f0x11c_64 = 0xbf800000;
    a1->f0x124_8 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_8 = 0;
    a1->f0x131_8 = a1->f0x131_8 & 0xfe;
    a1->f0x134_16 = 0;
    a1->f0x136_8 = a1->f0x136_8 & 0xf0;
    a1->f0x138_8 = 0;
    a1->f0x13c_32 = 0;
    a1->f0x140_16 = 0;
    a1->f0x150_8 = 0;
    a1->f0x170_8 = 0;
    a1->f0x174_32 = 0;
    a1->f0x178_8 = 0;
    a1->f0x190_8 = 0;
    a1->f0x1a0_16 = 0;
    a1->f0x1a2_8 = 0;
    a1->f0x168_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 344) = 0;
    a1->f0x17c_64 = 0;
    a1->f0x1a3_8 = 1;
    a1->f0x1d0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1e0_32 = 0x1000000;
    a1->f0x210_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    a1->f0x200_32 = 0;
    a1->f0x214_64 = 0xbf800000bf800000;
    a1->f0x220_8 = 0;
    a1->f0x240_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 560) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 568) = 0xbf800000bf800000;
    a1->f0x244_8 = 0;
    a1->f0x250_8 = 0;
    a1->f0x254_64 = 0xbf800000bf800000;
    a1->f0x25c_32 = 0xbf800000;
    a1->f0x264_8 = 0;
    a1->f0x260_32 = 0;
    a1->f0x270_8 = 0;
    a1->f0x268_64 = 0;
    a1->f0x271_8 = a1->f0x271_8 & 0xfe;
    a1->f0x274_16 = 0;
    a1->f0x276_8 = a1->f0x276_8 & 0xf0;
    a1->f0x278_8 = 0;
    a1->f0x27c_32 = 0;
    a1->f0x280_16 = 0;
    return a1;
}
