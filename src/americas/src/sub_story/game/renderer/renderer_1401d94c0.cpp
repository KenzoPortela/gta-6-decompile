#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_145098260.h"
#include "americas/src/sub_story/game/renderer/renderer_145098280.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098590.h"
#include "americas/src/sub_story/game/camera/camera_1450b8210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525bae0.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/physics/physics_14525bb80.h"
#include "americas/src/sub_story/game/physics/physics_14525bd60.h"
#include "americas/src/sub_story/game/physics/physics_14525c000.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af5b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_1401d94c0(struct class_1463dd760 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1450cc310(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    sub_145215520();
    sub_145339110();
    sub_14525bae0();
    v2 = a1->f0x8_32;
    if (v2 == 1 || v2 == 43) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_1450ce8f0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(((void *)(*(uint64_u *)v1)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1401d9800(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    sub_1450cc660();
    v3 = a1->f0x8_32;
    if (v3 != 43 && v3 != 18) {
        sub_1401d9910();
        sub_1401d9810();
    }
    sub_140205910();
    sub_1450cd760();
    if (__builtin_expect(!!(a1->f0x8_32 == 1), 0)) {
        sub_1450cc3c0(0);
    }
    sub_14525bb30();
    sub_14041cd30();
    if (a1->f0x8_32 != 1) {
        v4 = a1->f0xc_32;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = (uint32_t)v4;
    }
    sub_1450cc410(((struct s_140004430_0 *)(*(uint64_u *)v1)), v4);
    sub_1401d9830();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_14525c000();
    sub_1450ccd40();
    sub_1401d9a70();
    sub_1450cc400();
    sub_1401da080();
    sub_1450d0960(0);
    sub_1453c8610();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_14079ed20(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_14525bd60(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    sub_140206640();
    sub_1450cdcb0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450d0d10(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    if (a1->f0x8_32 == 36) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_1450cdf00(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    }
    sub_1450d7cd0();
    sub_14525bb80(((struct class_1463ddb40 *)(*(uint64_u *)&g_14a02cf00)));
    sub_1450ccb70();
    sub_1450cc470();
    sub_1450cc430();
    sub_14041d920(a1->f0x8_32 == 43);
    sub_140205da0();
    sub_1401d9fc0();
    sub_140206440(a1->f0x8_32 == 43);
    sub_1401d9850();
    sub_140205a40();
    sub_1450cfe60(0);
    sub_1401d9c50();
    sub_1401d9cf0();
    sub_1450cc560();
    if (__builtin_expect(!!(a1->f0x8_32 == 43), 0)) {
        sub_140206ea0(1);
    }
    sub_1450ce3f0();
    sub_1401d99f0();
    sub_1450d05f0(3);
    sub_1401d9b70();
    sub_1450cf470(0);
    sub_1451a5ad0();
    sub_14079ec70(); return;
}

void sub_1401d9800(struct s_1401d9d90_0 *a1)
{
    sub_1401d9d90(a1); return;
}

void sub_1401d9810(void)
{
    sub_1401d9820(((struct s_140032520_39 *)(*(uint64_u *)(*(uint64_u *)&g_148fdc518 + 8)))); return;
}

void sub_1401d9820(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf852, a1); return;
}

void sub_1401d9830(void)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf874, ((struct s_140032520_39 *)(*(uint64_u *)(*(uint64_u *)&g_1484dcc30 + 8)))); return;
}

void sub_1401d9850(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1401d98a0(sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))))); return;
}

void sub_1401d98a0(void *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_147b9a2f0;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1401d9900();
    VCALL(a1, 26)(a1, v1, *(uint64_u *)(*(uint64_u *)((uint8_t)v2 != 0 ? *(uint64_u *)&g_147bb4910 + 8 : (uint64_t)&g_14a958670) + 40)); return;
}

int8_t sub_1401d9900(void)
{
    return sub_144dbcd50();
}

void sub_1401d9910(void)
{
    sub_1450983d0(0, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_149188b40)), 0);
    sub_1450983d0(1, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_149188b48)), 0);
    sub_1450983d0(2, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_149188b50)), 0);
    sub_1450983d0(3, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_149188b58)), 0);
    sub_1450983d0(5, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_149188b68)), 0);
    sub_145098330();
    sub_1450982b0();
    sub_145098280();
    sub_145098230();
    sub_145098200();
    sub_145098260(*(uint64_u *)(*(uint64_u *)&g_148d59bd8 + 40));
    sub_1401d99c0(4, ((void *)(*(uint64_u *)&g_1491886a0))); return;
}

void sub_1401d99c0(uint32_t a1, void *a2)
{
    sub_144e2f6f0(*(uint16_u *)(g_148fcf844 + ((uint64_t)a1 << 1)), ((struct s_140032520_39 *)(*(uint64_u *)(a2 != NULL ? (uint64_t)a2 + 8 : (uint64_t)&g_14a92da38)))); return;
}

void sub_1401d99f0(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1401d99f0_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148d41e9e;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_148d42248;
        v3 = ((struct s_1400095e0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v4 = (uint64_t)v3 + ((uint64_t)((uint32_t)v1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != v2) {
            *(uint64_u *)v4 = v2;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    return;
}

void sub_1401d9a70(void)
{
    uint16_t v1, v7;
    struct s_1401d9a70_35 *v2;
    uint64_t v3, v4, v5, v8, v9, v10;
    struct s_1401d9a70_37 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14766b548;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = *(uint64_u *)(*(uint64_u *)&g_14766b540 + 40);
        v5 = (uint64_t)v2 + (v3 << 3) + 64;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v2, v1, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v3 << 1) + 0x6200) = 0;
        }
    }
    v6 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14766b558));
    v7 = *(uint16_u *)&g_14766b54a;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = v6->f0x28_64;
    }
    if (v7 != 0) {
        v9 = (uint32_t)v7 >> 2;
        v10 = (uint64_t)v2 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v2, v7, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v9 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1401d9b70(void)
{
    struct s_1401d9b70_35 *v1;
    struct s_1401d9b70_36 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_1401d9b70_36 *)sub_1401d9c00();
    v3 = *(uint16_u *)&g_14876f306;
    if (v3 != 0) {
        v4 = v2->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void *sub_1401d9c00(void)
{
    void *v1;

    v1 = (void *)sub_1401d9c20();
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14a958670;
    }
    return v1;
}

uint64_t sub_1401d9c20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a922a80;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14018a7e0(*(uint32_u *)&g_14a922a50, 0x56806925);
        *(uint64_u *)&g_14a922a80 = v1;
    }
    return v1;
}

void sub_1401d9c50(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1401d9c50_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148405e70;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v4 = (uint64_t)v3 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v4 != (uint64_t)&g_148405630) {
            *(ptr_u *)v4 = (void *)&g_148405630;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v3, v1, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_1401d9cf0(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1401d9cf0_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148406200;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v4 = (uint64_t)v3 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v4 != (uint64_t)&g_148405eb8) {
            *(ptr_u *)v4 = (void *)&g_148405eb8;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v3, v1, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_1401d9d90(struct s_1401d9d90_0 *a1)
{
    struct s_1401d9d90_33 *v1;
    uint16_t v2, v14;
    uint64_t v3, v4, v5, v6, v8, v10, v11, v15;
    uint32_t v7;
    uint8_t v9;
    float v12;
    struct s_1401d9d90_39 *v13;

    v1 = (struct s_1401d9d90_33 *)sub_1450b8210(0);
    v2 = *(uint16_u *)&g_14876a086;
    if (v2 != 0) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (__builtin_expect(!!(((uint8_t)v7 & 6) != 0), 1)) {
        v8 = 92;
        v9 = v7;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) != 0) {
            v8 = 92;
        } else {
            v8 = 88;
        }
    }
    v10 = *(uint64_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v8) << 4));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint32_u *)v6;
    }
    if ((v9 & 6) != 0) {
        v11 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        }
        if ((v9 & 0x20) == 0) {
            v11 = 88;
        } else {
            v11 = 92;
        }
    }
    v12 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 1, 1, 3, 3)) * as_f32((uint32_t)v10) * *(float_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v11) << 3));
    v13 = (struct s_1401d9d90_39 *)sub_144e319c0(20, 4, 1);
    *(ptr_u *)&g_14876a090 = v13;
    v13->f0x8_64 = v10;
    v13->f0x10_f32 = v12;
    v13->f0x0_64 = v_zext16to32x4((uint64_t)v1->f0x38_32);
    sub_144e4b670(v13, 20);
    v14 = *(uint16_u *)&g_14876a08a;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        sub_144d9dcc0(a1, v14, v13, 20, 20, 0);
        sub_144d9dcb0(a1, v14, 0);
        *(uint16_u *)(((char *)((void *)a1)) + (v15 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1401d9fc0(void)
{
    struct s_1401d9fc0_35 *v1;
    struct s_1401d9fc0_36 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint8_t)sub_144dbcd50() == 0) {
        v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_1490a2e70));
    } else if (!(1.0f > as_f32((uint32_t)sub_1455af5b0()))) {
        v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_1490a2e70));
    } else {
        v2 = (struct s_1401d9fc0_36 *)sub_142914e30();
    }
    v3 = *(uint16_u *)&g_1476b45f8;
    if (v3 != 0) {
        v4 = v2->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1401da080(void)
{
    uint64_t v1, v5, v6, v8, v10, v12, v13;
    uint8_t v2;
    struct s_1401da080_35 *v3;
    uint16_t v4, v9;
    struct s_1401da080_37 *v7, *v11;

    v1 = sub_145098590();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149f361d0));
    } else {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
        }
        v3 = ((struct s_14002eb40_36 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aae8 + 8)));
    }
    v4 = *(uint16_u *)&g_148527b10;
    if (v3 == NULL) {
        v5 = 0;
    } else {
        v5 = v3->f0x28_64;
    }
    if (v4 != 0) {
        v6 = (uint32_t)v4 >> 2;
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v8 = (uint64_t)v7 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v5) {
            *(uint64_u *)v8 = v5;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v7, v4, 0);
            *(uint16_u *)(((char *)((void *)v7)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_148527b12;
    if (v9 != 0) {
        v10 = (uint32_t)v9 >> 2;
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b60 + 8) + 40);
        v13 = (uint64_t)v11 + (v10 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v11, v9, 0);
            *(uint16_u *)(((char *)((void *)v11)) + (v10 << 1) + 0x6200) = 0;
        }
    }
    return;
}
