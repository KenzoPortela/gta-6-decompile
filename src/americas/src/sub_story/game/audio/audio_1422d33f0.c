#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/system/system_1408cdc10.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6b60.h"
#include "americas/src/sub_story/game/stats/stats_140b44980.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/system/system_140f3b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aa30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aa40.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aa80.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af6a0.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/network/network_1423063d0.h"
#include "americas/src/sub_story/game/network/network_1423067d0.h"
#include "americas/src/sub_story/game/network/network_1423068c0.h"
#include "americas/src/sub_story/game/network/network_1423072f0.h"
#include "americas/src/sub_story/game/task/ai_14235bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_142a814e0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/network/network_1440423a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144042500.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456a7f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be060.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03670.h"
#include "americas/src/sub_story/game/peds/peds_145bb0af0.h"

void sub_1422d33f0(void)
{
    sub_14235bfa0(&g_1474de108);
    sub_142a814e0(); return;
}

int8_t sub_1422d3410(void *a1, struct s_1422d3410_1 *a2)
{
    uint8_t v1;
    int32_t v2;

    if (a2->f0x10_8 != 1 || a2->f0x11_8 != 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        v1 = v2 >= *(int32_u *)a1;
    }
    return v1;
}

int8_t sub_1422d3430(void *a1, struct s_1422d3430_1 *a2)
{
    uint8_t v1;
    int32_t v2;

    if (a2->f0x10_8 != 1 || a2->f0x11_8 != 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        v1 = v2 < *(int32_u *)a1;
    }
    return v1;
}

int8_t sub_1422d3450(struct s_1422d3450_0 *a1, struct s_1422d3450_1 *a2)
{
    int32_t v1;

    if (a2->f0x10_8 == 1 && a2->f0x11_8 == 0) {
        v1 = a2->f0x8_32;
        if (v1 >= (int32_t)a1->f0x0_32) {
            return v1 < (int32_t)a1->f0x4_32;
        }
    }
    return 0;
}

void sub_1422d3470(void)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint64_t local_18;

    v1 = sub_14102d610(*(uint64_u *)&g_1474e0000);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1474dffe8 + 8))(&g_1474dffe8);
    sub_144042460();
    v2 = sub_14102d610(*(uint64_u *)&g_1474e0000);
    if ((uint8_t)v2 == 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1474dffe8 + 16))(&g_1474dffe8);
        return;
    }
    v3 = *(uint8_t *)&g_1474e0073;
    if (v3 != 0) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v4 = sub_1422d3560();
        *(uint8_t *)&g_1474e0073 = v4;
    }
    if ((uint8_t)v4 == 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1474dffe8 + 16))(&g_1474dffe8);
        return;
    }
    if (((uint8_t)v1 | (*(uint8_t *)&g_1474e0070 ^ 1)) == 0) {
        sub_1422b1990(&g_1474dff98, *(uint32_u *)&g_1474e0068);
    }
    sub_140aa6b60(&g_1474dffe8, 0);
    if (*(uint8_t *)&g_1474e0070 == 1) {
        QueryPerformanceCounter(&local_18);
        if ((float)(int64_t)(local_18 - *(uint64_u *)&g_1474e0040) * *(float_u *)&g_149e4f5c0 >= 8.0f && *(uint8_t *)&g_1474e0071 == 0) {
            sub_1422d3620();
        }
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1474dffe8 + 16))(&g_1474dffe8);
    return;
}

int32_t sub_1422d3560(void)
{
    struct class_146194cc0 *v1;
    struct s_1422d3560_32 *v2;
    uint128_t v3;
    struct s_1422d3560_33 *v4;
    float v5;
    struct s_1422d3560_34 *v6;
    struct s_1422d3560_35 *v7;

    if ((uint8_t)sub_14102d610(*(uint64_u *)&g_1474e0000) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1440424b0() == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (struct s_1422d3560_32 *)v1->vt->vf9(v1,   &v3);
    v4 = *(ptr_u *)&g_1474e0030;
    if (v4 != NULL) {
        v5 = v2->f0x2d0_f32;
        sub_140ea7fc0(v4->f0xc_32, v4->f0x10_64, insert128(v3, as_u64((double)v2->f0x2cc_f32), 0, 64));
        v6 = *(ptr_u *)&g_1474e0030;
        if (v6 != NULL) {
            sub_140ea7fc0(v6->f0xc_32, v6->f0x10_64, (double)v5);
            v7 = *(ptr_u *)&g_1474e0030;
            if (v7 != NULL) {
                sub_140ea7fc0(v7->f0xc_32, v7->f0x10_64, 1.7777777910232544);
            }
        }
    }
    return sub_144042500();
}

void sub_1422d3620(void)
{
    struct s_1422d3620_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_1422d3620_33 *v5;
    uint128_t local_18;

    sub_1456be350(&g_1474dff98);
    *(uint32_u *)&g_1474e0068 = *(uint32_u *)&g_1474e006c;
    v1 = *(ptr_u *)&g_1474e0050;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)&g_1474e0048 = *(uint128_u *)&g_1474e0058;
    *(uint128_u *)&g_1474e0058 = 0;
    sub_1422b17c0(&g_1474dff98, *(uint32_u *)&g_1474e0068);
    v4 = (uint32_t)sub_1422b1c80(&g_1474dff98, *(uint32_u *)&g_1474e0068);
    *(uint32_u *)&g_1474e006c = v4;
    sub_1422b1780(*(uint32_u *)&g_1474dffd4, *(uint64_u *)&g_1474dffd8, &local_18, v4);
    v5 = *(ptr_u *)&g_1474e0060;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)&g_1474e0058 = local_18;
    *(uint32_u *)&g_1474dffe4 = *(uint32_u *)&g_1474dffe4 + 1;
    return;
}

void sub_1422d3720(void)
{
    sub_144ec8b60();
    sub_145b03670(); return;
}

void sub_1422d3740(void)
{
    sub_144ec8b60();
    sub_142305950(); return;
}

void sub_1422d3760(void)
{
    sub_144ec8b60();
    sub_145bb0af0(); return;
}

void sub_1422d3780(void)
{
    sub_144ec8b60();
    sub_1456a7f00(); return;
}

void sub_1422d37a0(void)
{
    if (*(uint8_t *)&g_147455f30 != 1) {
        return;
    }
    sub_144ec8b60();
    sub_14041e7b0(); return;
}

void sub_1422d37d0(void)
{
    sub_144ec8b60();
    sub_1401dd720(0); return;
}

void sub_1422d37f0(void)
{
    sub_144ec8b60();
    sub_1401dd720(1); return;
}

void sub_1422d3810(void)
{
    sub_144ec8b60();
    sub_1401dd720(3); return;
}

void sub_1422d3830(void)
{
    sub_144ec8b60();
    sub_140b44980(); return;
}

uint64_t sub_1422d3850(void)
{
    sub_144ec8b60();
    return sub_1408cdc10();
}

uint64_t sub_1422d3870(uint32_t a1)
{
    sub_144ec8b60();
    return sub_142306070(a1);
}

uint64_t sub_1422d3890(uint32_t a1)
{
    sub_144ec8b60();
    return sub_1423063d0(a1);
}

void sub_1422d38b0(void)
{
    sub_144ec8b60();
    sub_1422af960(&g_147455f40); return;
}

void sub_1422d38d0(void)
{
    sub_144ec8b60();
    sub_1423067d0(); return;
}

uint64_t sub_1422d38f0(void)
{
    sub_144ec8b60();
    return sub_1423072f0();
}

uint64_t sub_1422d3910(void)
{
    sub_144ec8b60();
    return sub_1409634e0();
}

void sub_1422d3930(void)
{
    void *v1;
    uint64_t v2;
    struct s_1422d3930_36 *v3;
    uint8_t v4, v5, v8;
    struct s_1422d3930_37 *v6;
    struct s_1422d3930_35 *v7;
    struct s_1422d3930_38 *v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 178);
    v3 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v3->f0x8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v6->f0x8_8;
    }
    v7 = *(ptr_u *)v2;
    v8 = v7->f0x1237c_8;
    if (v8 == 1) {
        if (v5 == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)v2;
        }
        sub_1453fa0a0(v7);
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v9->f0x8_8;
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 54);
    sub_144ec8b60();
    sub_1410dc8d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    if (v8 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453f9fa0(*(uint64_u *)v2);
    }
    sub_141f6aa40(); return;
}

int8_t sub_1422d3a70(uint64_t a1, void *a2)
{
    return (*(uint8_t *)(a2 + 16) | *(uint8_t *)(a2 + 17)) ^ 1;
}

void sub_1422d3a80(void)
{
    sub_1422d3ab0(0);
    sub_1432bd5b0();
    sub_144ec8b60();
    sub_140118630(0);
    sub_144ec8b40();
    sub_1422d3ab0(1); return;
}

void sub_1422d3ab0(uint8_t a1)
{
    uint64_t v1;
    struct s_1422d3ab0_35 *v2, *v4;
    uint8_t v3;
    uint64_t local_28;

    if ((uint8_t)sub_140f3ba10(a1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x1237c_8;
    if (v3 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        sub_1453fa0a0(v2);
    }
    local_28 = sub_14011f9c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)v1;
    sub_144fc6a50(v4, 1, &local_28, 1);
    sub_144fc69b0(v4, 0, 1, 0);
    v4->f0x1237c_8 = 1;
    v4->f0x12522_8 = v4->f0x12522_8 | 0x40;
    v4->f0x121a4_8 = 1;
    sub_1450a5e80(v4, 0, 0, 0, 255);
    sub_144ec8b60();
    sub_1423068c0();
    if (v3 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453f9fa0(*(uint64_u *)v1);
    }
    return;
}

void sub_1422d3c00(void)
{
    sub_144ec8b60();
    sub_141f6aa30(); return;
}

void sub_1422d3c20(void)
{
    sub_1432bd5b0();
    sub_144ec8b60();
    sub_140118560(__noarg);
    sub_1422d3ab0(1); return;
}

void sub_1422d3c40(void)
{
    sub_141f6aa80(); return;
}

int8_t sub_1422d3c50(uint64_t a1, struct s_1422d3c50_1 *a2)
{
    return a2->f0x11_8;
}

void sub_1422d3c60(void)
{
    sub_144ec8b60();
    sub_1423068c0(); return;
}

void sub_1422d3c80(void)
{
    sub_144ec8b60();
    sub_1422d33f0(); return;
}
