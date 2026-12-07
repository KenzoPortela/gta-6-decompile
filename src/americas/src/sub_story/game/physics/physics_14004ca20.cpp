#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401acb80.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a45b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140306a70.h"
#include "americas/src/sub_story/game/network/network_140306ad0.h"
#include "americas/src/sub_story/game/network/network_140307030.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f430.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_140341750.h"
#include "americas/src/sub_story/game/stats/stats_14034fa50.h"
#include "americas/src/sub_story/game/stats/stats_1403505a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e850.h"
#include "americas/src/sub_story/game/peds/peds_1403928d0.h"
#include "americas/src/sub_story/game/network/network_1403dc260.h"
#include "americas/src/sub_story/game/peds/peds_1403e2280.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14044b4e0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14044d5a0.h"
#include "americas/src/sub_story/game/peds/peds_14044d670.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/peds/peds_1404b5220.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c1ac0.h"
#include "americas/src/sub_story/game/peds/peds_1406cae70.h"
#include "americas/src/sub_story/game/peds/peds_14077c6a0.h"
#include "americas/src/sub_story/game/physics/physics_1408302a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408bc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c140.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71210.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/audio/audio_140d312f0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b0c0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_140fd74e0.h"
#include "americas/src/sub_story/game/animation/animation_1410ead40.h"
#include "americas/src/sub_story/game/audio/audio_14116d0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3d50.h"
#include "americas/src/sub_story/game/peds/peds_142003c70.h"
#include "americas/src/sub_story/game/peds/peds_142007100.h"
#include "americas/src/sub_story/game/peds/peds_142008250.h"
#include "americas/src/sub_story/game/renderer/renderer_142089660.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/peds/peds_142ca9590.h"
#include "americas/src/sub_story/game/scene/scene_142e06c90.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/scene/scene_1430c02e0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_1432031f0.h"
#include "americas/src/sub_story/game/peds/peds_14363f2f0.h"
#include "americas/src/sub_story/game/peds/peds_143c8dfa0.h"
#include "americas/src/sub_story/game/peds/peds_143c8e000.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8e010.h"
#include "americas/src/sub_story/game/audio/audio_1443e2a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144e6d1a0.h"
#include "americas/src/sub_story/game/physics/physics_144e6d400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6f1c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6f420.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_1451886f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f8940.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_145226f70.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_14534a8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/peds/peds_145408dc0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a36a0.h"

uint64_t sub_14004ca20(void *a1, uint64_t a2, uint32_t a3, struct class_14653d9f0 *a4)
{
    struct s_14004ca20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14004ca20_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 44) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 704) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab170));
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
                a4 = ((struct class_14653d9f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14653d9f0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab170));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 44) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_14004cb50(struct s_14004cb50_0 *a1, uint64_t a2, struct s_14004cb50_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14653d9f0 *)((struct class_14653d9f0 *)a3))->vf1();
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

void sub_14004cba0(struct s_14004cba0_0 *a1, uint64_t a2)
{
    struct s_14004cba0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14004cba0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 144) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1144)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab170));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14653d9f0::vf1()
{
    void *v1, *v2, *v8;
    struct s_14004cbf0_32 *v3;
    v256_t v4, v5;
    uint32_t v6;
    uint64_t v7;
    struct s_14004ce80_0 *v9;
    struct s_14004ce80_0 *v10;
    uint8_t local_78[25];
    uint8_t local_58[48];

    v1 = ((char *)((void *)this)) + 8144;
    v2 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((struct s_14004cbf0_32 *)(*(ptr_u *)(((char *)(v2)) + 32)));
    this->f0x14b0_64 = (uint64_t)v2;
    this->f0x14b8_64 = (uint64_t)v1;
    sub_14004ef80(((struct s_14002fc40_0 *)(this)));
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    v5 = *(v256_u *)(((char *)(v2)) + 80);
    *(v256_u *)&local_58[16] = v5;
    *(uint64_u *)&local_78[16] = 0x3f00000000000000;
    *(v256_u *)local_58 = v4;
    *(uint128_t *)local_78 = 0;
    *(uint8_t *)&local_78[24] = 2;
    sub_1452446a0(local_78, local_58);
    sub_1452216f0(this, ((struct s_140030e90_1 *)(local_78)));
    sub_144e2c700(this, ((struct s_144e2c710_1 *)(local_78)));
    sub_145221720(((struct s_14002fc40_0 *)(this)), ((struct s_14004ef80_32 *)(local_78)));
    sub_144e2dd40(((struct s_14002fc40_0 *)(this)), ((struct s_144e2c710_1 *)(local_78)));
    this->sub_14004cda0(v3->f0x228_32);
    this->sub_14004ce20(v2);
    this->sub_14004dd00(((struct s_140001440_32 *)(v2)));
    v6 = this->f0x6d44_32;
    if (v6 <= 4) {
        v7 = (uint64_t)v6 * 24 + 0x6d48;
        do {
            v8 = ((char *)((void *)this)) + v7;
            *(uint64_u *)v8 = 0xbf800000ffffffff;
            *(uint8_t *)(((char *)(v8)) + 8) = 1;
            *(uint64_u *)(((char *)(v8)) + 12) = 0xbf800000ffffffff;
            *(uint8_t *)(((char *)(v8)) + 20) = 1;
            v7 = v7 + 24;
        } while (v7 != 0x6dc0);
    }
    this->f0x6d44_32 = 5;
    sub_14004cdc0(((struct s_14002fb50_0 *)(((char *)((void *)this)) + 7536)), v2);
    this->sub_14004cd80(((struct s_1400016d0_33 *)(v2)));
    this->f0x1720_64 = (uint64_t)v2;
    this->f0x1cc0_64 = (uint64_t)v2;
    this->f0x1b80_64 = (uint64_t)v2;
    v9 = (struct s_14004ce80_0 *)sub_144f97130(104);
    if (v9 == NULL) {
        v10 = (struct s_14004ce80_0 *)v9;
    } else {
        v10 = (struct s_14004ce80_0 *)sub_14004ce80(v9);
    }
    this->f0x6e68_64 = (uint64_t)v9;
    sub_14004cd90(((struct s_14004cd90_0 *)(((char *)((void *)this)) + 4944)), v2, v1);
    return (uint64_t)v10;
}

void class_14653d9f0::sub_14004cd80(struct s_1400016d0_33 *a2)
{
    sub_14004cdf0(((struct s_14004cdf0_0 *)(((char *)((void *)this)) + 0x67b0)), a2); return;
}

void sub_14004cd90(struct s_14004cd90_0 *a1, void *a2, void *a3)
{
    a1->f0xa0_64 = (uint64_t)a2;
    a1->f0x98_64 = (uint64_t)a3;
    return;
}

void class_14653d9f0::sub_14004cda0(uint32_t a2)
{
    this->f0xed0_64 = ((uint64_t)(sub_14004ce50(a2)));
    return;
}

void sub_14004cdc0(struct s_14004cdc0_0 *a1, void *a2)
{
    if (a2 != NULL) {
        a1->f0x10_64 = (uint64_t)a2;
        a1->f0x3d_8 = (a1->f0x3d_8 & 0xb3) | 4;
        a1->f0x20_32 = 0;
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_14004cdf0(struct s_14004cdf0_0 *a1, struct s_14004cf50_2 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_14004cef0(((char *)((void *)a1)) + 752, a2);
    sub_14004dd90(a1); return;
}

void class_14653d9f0::sub_14004ce20(void *a2)
{
    sub_140050480(((struct s_140030170_0 *)(((char *)((void *)this)) + 8144)), ((uint64_t)(a2)));
    sub_14004ceb0(this);
    sub_14004dc80(((struct s_14004dc80_0 *)(this))); return;
}

void *sub_14004ce50(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147f0a7f0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f0a7e8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
        if (v4 != NULL && *(uint32_u *)v4 == a1) {
            return v4;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return NULL;
}

struct s_14004ce80_0 *sub_14004ce80(struct s_14004ce80_0 *a1)
{
    sub_14363f2f0(((struct s_14014bcc0_33 *)(a1)), 0);
    a1->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    return a1;
}

void sub_14004ceb0(struct s_14004ceb0_0 *a1)
{
    struct s_14094a680_0 *v1;

    v1 = (struct s_14094a680_0 *)a1->f0x1640_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14094a460(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
        a1->f0x1640_64 = 0;
    }
    return;
}

void sub_14004cef0(void *a1, struct s_14004cf50_2 *a2)
{
    void *v1, *v2;
    uint8_t local_21;

    v1 = ((char *)(a1)) + 624;
    v2 = ((char *)(a1)) + 8;
    sub_14004cf50(((struct class_146400d50 *)(v1)), 0xf03e8f9f, a2);
    local_21 = 0;
    sub_1404b8f10(((struct class_146400d50 *)(v1)), ((uint64_t)(&local_21)));
    sub_14004d0d0(a1, a2, v2); return;
}

struct s_14004cfa0_2 *sub_14004cf50(struct s_14004cf50_0 *a1, uint32_t a2, struct s_14004cf50_2 *a3)
{
    struct s_14004cfa0_2 *v1;

    v1 = (struct s_14004cfa0_2 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        return v1;
    }
    return ((struct s_14002fc40_0 *)(sub_14004cfa0(a1, a2, v1)));
}

uint64_t sub_14004cfa0(struct s_14004cfa0_0 *a1, uint32_t a2, struct s_14004cfa0_2 *a3)
{
    struct s_14004cfa0_32 *v1;

    ((uint128_t (*)(FD_ANYARGS))sub_145436af0)(a1,   &v1);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a1->f0x0_64 = 0;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
    } else {
        a1->f0x0_64 = a3->f0x8_64 & 0xfffffffffffffff0;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        sub_14004d020(((struct s_14004e970_0 *)(((char *)((void *)a3)) + 0x67b0)), a2, a1);
        v1 = (struct s_14004cfa0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x18_16 != 0), 1)) {
            a1->f0x14_32 = 1;
        }
    }
    return (uint64_t)v1;
}

void sub_14004d020(struct s_144e6d1a0_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    sub_144e6d1a0(a1, a2, a3, 0); return;
}

void sub_14004d030(struct s_14004d030_0 *a1, void *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

struct class_1463cb350 *class_1463cb350::ctor(void *a2, void *a3, uint8_t a4)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), a4);
    this->vt = ((struct class_1463cb350_vtbl *)((void *)&g_1463cb350));
    this->f0x20_64 = 8;
    return this;
}

void sub_14004d070(struct s_14004d070_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 40) == (uint64_t)a2) {
                return;
            }
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    if (v1 < a1->f0x20_32) {
        a1->f0x24_32 = v1 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40) = a2;
        sub_14004d0b0(((struct s_14004d0b0_0 *)(a1))); return;
    }
    return;
}

void sub_14004d0b0(struct s_14004d0b0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x18_16;
    if (v1 != 0xffff) {
        a1->f0x18_16 = (uint32_t)v1 + 1;
    }
    return;
}

void sub_14004d0d0(void *a1, struct s_14004d0d0_1 *a2, void *a3)
{
    struct s_14004d0d0_32 *v1;
    void *v2;
    uint8_t local_38[32];

    v1 = (struct s_14004d0d0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1->f0x62f9_8 == 1) {
        v2 = ((char *)((void *)v1)) + 8144;
        ((struct class_1463c9ad8 *)((struct class_1463c9ad8 *)local_38))->ctor(((uint64_t)(a3)), *(uint64_u *)a1);
        sub_14004d130(((struct s_14004d130_0 *)(v2)), ((struct class_1463c9ad8 *)(local_38)));
    }
    return;
}

void sub_14004d130(struct s_14004d130_0 *a1, struct class_1463c9ad8 *a2)
{
    struct s_14004d130_33 *v1, *v10;
    uint64_t v2, v5;
    struct s_14004d130_35 *v3;
    uint32_t v4, v7, v8;
    struct s_14004d130_37 *v6;
    void *v9;
    uint8_t v11;
    uint8_t local_a25[1];
    uint32_t local_a24;
    uint32_t local_a20;
    uint8_t local_a1c[4];
    uint8_t local_a18[258];
    uint8_t local_910[2264];

    v1 = (struct s_14004d130_33 *)a1->f0x158_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x148_32 == 0 || v1->f0x14c_32 == 0) {
        return;
    }
    v2 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))))))), 0xcd8e018a);
    sub_144e6d430(((struct s_14004d9c0_0 *)(&local_a20)), *(uint32_u *)(a1->f0x0_64 + 156));
    sub_144e6d4c0(((struct s_140639b30_2 *)(local_a1c)), ((void *)(*(uint64_u *)&g_149e40e48 + 8)));
    *(uint16_u *)local_a18 = 0;
    *(uint8_t *)&local_a18[2] = 1;
    *(v256_u *)&local_a18[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[72] = 0;
    *(v256_u *)&local_a18[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a18[112] = 0;
    *(v256_u *)&local_a18[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[256] = 0;
    sub_144e6d420(((struct s_1401432d0_34 *)(local_a18)), ((uint64_t)(local_a25)));
    sub_144ed0120(local_a18, 0, ((void *)(a1->f0x0_64)));
    v3 = (struct s_14004d130_35 *)sub_144f03110(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x50_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        sub_144ed0120(local_a18, 1, ((void *)(v5)));
        sub_144ed0120(local_a18, 2, sub_14296b9a0(v3->f0x8_64, v3->f0x50_32, 1, 1));
    }
    sub_144ed0150(local_910);
    *(ptr_u *)&local_a18[120] = local_910;
    a1->f0x1448_64 = (uint64_t)local_a18;
    v9 = ((char *)((void *)a1)) + 5120;
    v10 = (struct s_14004d130_33 *)a1->f0x158_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_a24 = local_a20;
        if (v11 == 0) {
            sub_1455db994();
        }
    } else {
        local_a24 = local_a20;
    }
    sub_14004d3c0(v10, ((struct s_14004d3c0_1 *)(v9)), a2, (uint32_t)v2, ((uint64_t)(local_a1c)), ((uint64_t)(&local_a24)));
    return;
}

void sub_14004d3c0(struct s_14004d3c0_0 *a1, struct s_14004d3c0_1 *a2, struct class_1463c9ad8 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x148_32 == 0 || a1->f0x14c_32 == 0), 0)) {
        return;
    }
    sub_144e6d7b0(((struct s_144e6d7b0_0 *)(a2)), ((struct s_140005030_32 *)(((char *)((void *)a1)) + 328)));
    a2->f0x50_32 = a4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x54_32 = *(uint32_u *)v1;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x54_32 = *(uint32_u *)v1;
    }
    a2->f0x58_32 = *(uint32_u *)v2;
    sub_144e6d7e0(((struct s_14046c250_0 *)(a2)), a3); return;
}

void sub_14004d480(struct s_14004d480_0 *a1)
{
    a1->f0x28_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x20_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    return;
}

int32_t sub_14004d4a0(struct s_14004d4a0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v11, v13, v14, v17, v19, v20, v22, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v7, v8, v9, v23, v25;
    void *v10, *v15, *v18, *v21;
    uint128_t v12, v16;
    uint64_t v29, v31, v33, v34, v35;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v10 = (void *)a1->f0x1860_64;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 208;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = ((char *)(v18)) + (uint64_t)v20 * 12;
                        if (*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2) {
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v20 & 0xf) * 12;
                            if (*(uint16_u *)(v23 + 26) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            *(uint8_t *)*(uint64_u *)&local_50[8] = *(uint8_t *)(v23 + 24);
                            v5 = 1;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return v5;
                        }
                        v24 = (v19 - 1) & v19;
                        if (v24 == 0) break;
                        v19 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
            return v5;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x4078_64;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = a1->f0x4078_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, local_50) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_50 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

int32_t sub_14004d6b0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    uint64_t v28, v30, v32, v33, v34;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e2e0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800e360;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v10 = *(ptr_u *)&g_14800e370;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 208;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (uint64_t)v19 * 12;
                        if (*(uint32_u *)(((char *)(v20)) + 4) == 4 && *(uint32_u *)v20 == a1) {
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                                return v5;
                            }
                            v22 = (uint64_t)v10 + (uint64_t)(v21 >> 4) * 208 + (uint64_t)(v19 & 0xf) * 12;
                            if (*(uint16_u *)(v22 + 26) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                                return v5;
                            }
                            *(uint8_t *)a2 = *(uint8_t *)(v22 + 24);
                            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                            return v5;
                        }
                        v23 = (v18 - 1) & v18;
                        if (v23 == 0) break;
                        v18 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
            return v5;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e2e8 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e2e8;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e2e8;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e2e8, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e2e8;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180(&g_14800e2e8, 1, &local_40) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e2e8, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

int8_t sub_14004d8d0(struct s_14004d8d0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14004d8d0_32 *v1;
    struct s_14004d8d0_33 *v2;
    uint8_t v3;
    struct s_14004d8d0_34 *v4;
    struct s_14004d8d0_35 *v5;
    struct s_14004d8d0_36 *v6;
    struct s_14004d8d0_37 *v7;
    struct s_14004d8d0_38 *v8;
    struct s_14004d8d0_39 *v9;

    v1 = (struct s_14004d8d0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_14004d8d0_33 *)sub_144e6ee80(a2, a3, v1->f0x8_32);
        if (v2 != NULL) {
            v3 = 1;
            if (v2->f0x18_16 != 0 || (v2->f0x1a_8 & 1) != 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_14004d8d0_34 *)a1->f0x10_64;
    if (v4 != NULL) {
        v5 = (struct s_14004d8d0_35 *)sub_144e6ee80(a2, a3, v4->f0x8_32);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v3 = 1;
            if (v5->f0x18_16 != 0) {
                return v3;
            }
            if ((v5->f0x1a_8 & 1) != 0) {
                return v3;
            }
        }
    }
    v6 = (struct s_14004d8d0_36 *)a1->f0x18_64;
    if (v6 != NULL) {
        v7 = (struct s_14004d8d0_37 *)sub_144e6ee80(a2, a3, v6->f0x8_32);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v3 = 1;
            if (v7->f0x18_16 != 0) {
                return v3;
            }
            if ((v7->f0x1a_8 & 1) != 0) {
                return v3;
            }
        }
    }
    v8 = (struct s_14004d8d0_38 *)a1->f0x20_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_14004d8d0_39 *)sub_144e6ee80(a2, a3, v8->f0x8_32);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v3 = 1;
        if (v9->f0x18_16 != 0) {
            return v3;
        }
        if ((v9->f0x1a_8 & 1) != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_14004d9c0(struct s_14004d9c0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    if ((uint8_t)sub_144e6f040(a2, 1) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e6f040(a2, 2) != 0), 0)) {
        a1->f0x0_8 = a1->f0x0_8 | 2;
    }
    if ((uint8_t)sub_144e6f040(a2, 3) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 4;
    }
    if ((uint8_t)sub_144e6f040(a2, 4) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 8;
    } else if ((uint8_t)sub_144e6f040(a2, 5) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 8;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e6f040(a2, 0) != 0), 0)) {
        a1->f0x0_8 = a1->f0x0_8 | 0x10;
    }
    if ((uint8_t)sub_144e6f040(a2, 8) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 0x20;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e6f040(a2, 9) != 0), 0)) {
        a1->f0x0_8 = a1->f0x0_8 | 0x40;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e6f040(a2, 10) != 0), 0)) {
        a1->f0x0_8 = a1->f0x0_8 | 0x80;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e6f040(a2, 11) != 0), 0)) {
        a1->f0x1_8 = a1->f0x1_8 | 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e6f040(a2, 12) != 0), 0)) {
        a1->f0x1_8 = a1->f0x1_8 | 2;
    }
    if ((uint8_t)sub_144e6f040(a2, 13) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 4;
    }
    if ((uint8_t)sub_144e6f040(a2, 14) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 8;
    }
    if ((uint8_t)sub_144e6f040(a2, 15) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 0x10;
    }
    if ((uint8_t)sub_144e6f040(a2, 16) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 0x20;
    }
    if ((uint8_t)sub_144e6f040(a2, 17) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 0x40;
    }
    if ((uint8_t)sub_144e6f040(a2, 18) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 0x80;
    }
    if ((uint8_t)sub_144e6f040(a2, 19) != 0) {
        a1->f0x2_8 = a1->f0x2_8 | 1;
    }
    return;
}

uint64_t sub_14004dc20(struct s_14004dc20_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1->f0x101_8 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = v2 + (uint64_t)a1 + 69;
        if (__builtin_expect(!!(*(uint8_t *)v3 == 1), 0)) {
            v1 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32);
        } else {
            if (__builtin_expect(!!(a2 != 3), 0)) {
                if (a2 != 4) {
                    v1 = 0;
                } else {
                    v1 = sub_1443e2a10();
                }
            } else {
                v1 = *(uint64_u *)&g_14ab56e38;
            }
            *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32) = v1;
            *(uint8_t *)v3 = 1;
        }
    }
    return v1;
}

void sub_14004dc80(struct s_14004dc80_0 *a1)
{
    struct s_144e510e0_0 *v1;

    v1 = (struct s_144e510e0_0 *)a1->f0x1648_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v1)) + 248)));
        sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)v1)) + 238)));
        sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)v1)) + 234)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v1)) + 80)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v1)) + 40)));
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        a1->f0x1648_64 = 0;
    }
    return;
}

void class_14653d9f0::sub_14004dd00(struct s_140001440_32 *a2)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_12;
    uint8_t local_11;

    sub_1450a1500(((struct s_14002fc40_0 *)(this)), ((struct s_1401e85f0_0 *)(a2)));
    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
    local_11 = 251;
    local_12 = 255;
    sub_140b715d0(v2, 0xc9590b48, ((uint64_t)(sub_143c8dfa0)), this, ((uint64_t)(&local_11)), ((uint64_t)(&local_12)));
    return;
}

void sub_14004dd90(struct s_14004dd90_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 612));
    sub_14004de80(((struct s_140040480_0 *)(a1)));
    sub_14004ded0(((struct s_140040480_0 *)(a1)));
    sub_14004df20(((struct s_140040480_0 *)(a1)));
    sub_14004df70(((struct s_140040480_0 *)(a1)));
    sub_14004e8e0(((struct s_140040480_0 *)(a1)), (uint8_t)v1);
    sub_14004dfc0(((struct s_140040480_0 *)(a1)));
    sub_14004e010(((struct s_140040480_0 *)(a1)));
    sub_14004e060(((struct s_140040480_0 *)(a1)));
    sub_14004e0b0(((struct s_140040480_0 *)(a1)));
    sub_14004e100(((struct s_140040480_0 *)(a1)));
    sub_14004e150(((struct s_140040480_0 *)(a1)));
    sub_14004e1a0(((struct s_140040480_0 *)(a1)));
    sub_14004e1f0(((struct s_140040480_0 *)(a1)));
    sub_14004e240(((struct s_140040480_0 *)(a1)));
    sub_14004e290(((struct s_140040480_0 *)(a1)));
    sub_14004e2e0(((struct s_140040480_0 *)(a1)));
    sub_14004e330(((struct s_140040480_0 *)(a1)));
    sub_14004e380(((struct s_140040480_0 *)(a1)));
    sub_14004e3d0(((struct s_140040480_0 *)(a1)));
    sub_14004e420(((struct s_140040480_0 *)(a1)));
    sub_14004e7a0(((struct s_140040480_0 *)(a1)));
    sub_14004e7f0(((struct s_140040480_0 *)(a1)));
    sub_14004e840(((struct s_140040480_0 *)(a1)));
    sub_14004e890(((struct s_140040480_0 *)(a1))); return;
}

void sub_14004de80(struct s_14004de80_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_14004e970(((struct s_14004e970_0 *)(a1)), 0xd915decd, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1451f8940;
    *(uint8_t *)(((char *)(v3)) + 192) = 1;
    return;
}

void sub_14004ded0(struct s_14004ded0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f420(((struct s_1404b91d0_1 *)(a1)), 0x60dbcf2e, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_145033e00;
    *(uint8_t *)(((char *)(v3)) + 192) = 1;
    return;
}

void sub_14004df20(struct s_14004df20_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f1c0(((struct s_1404b91d0_1 *)(a1)), 0xc6ad8864, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_145033e10;
    *(uint8_t *)(((char *)(v3)) + 192) = 1;
    return;
}

void sub_14004df70(struct s_14004df70_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f420(((struct s_1404b91d0_1 *)(a1)), 0x52b913ae, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_145033df0;
    *(uint8_t *)(((char *)(v3)) + 192) = 1;
    return;
}

void sub_14004dfc0(struct s_14004dfc0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_14004ec00(((struct s_14004e970_0 *)(a1)), 0x8cc4a361, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1403e2280;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e010(struct s_14004e010_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_14004ec00(((struct s_14004e970_0 *)(a1)), 0x21de0f93, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1404b5220;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e060(struct s_14004e060_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_14004e970(((struct s_14004e970_0 *)(a1)), 0x1af0ffd4, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1408302a0;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e0b0(struct s_14004e0b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f420(((struct s_1404b91d0_1 *)(a1)), 0x7bc973a6, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1402a2bf0;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e100(struct s_14004e100_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6d1a0(((struct s_14004e970_0 *)(a1)), 0x3dfddf64, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1401acb80;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e150(struct s_14004e150_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f1c0(((struct s_1404b91d0_1 *)(a1)), 0x6fd0cdb3, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_140307030;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e1a0(struct s_14004e1a0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f1c0(((struct s_1404b91d0_1 *)(a1)), 0xd11cb34b, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_140306a70;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e1f0(struct s_14004e1f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6d1a0(((struct s_14004e970_0 *)(a1)), 0x56db4016, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1406c1ac0;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e240(struct s_14004e240_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6d1a0(((struct s_14004e970_0 *)(a1)), 0x39153dfb, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_14034fa50;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e290(struct s_14004e290_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6d1a0(((struct s_14004e970_0 *)(a1)), 0xf8f7743, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1403928d0;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e2e0(struct s_14004e2e0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6d1a0(((struct s_14004e970_0 *)(a1)), 0xb19c00b2, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1402a45b0;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e330(struct s_14004e330_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f1c0(((struct s_1404b91d0_1 *)(a1)), 0xbaf105c6, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1403505a0;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e380(struct s_14004e380_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f1c0(((struct s_1404b91d0_1 *)(a1)), 0x2b526a39, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_14031f430;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e3d0(struct s_14004e3d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6d1a0(((struct s_14004e970_0 *)(a1)), 0x1034de79, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1403dc260;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e420(struct s_14004e420_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f1c0(((struct s_1404b91d0_1 *)(a1)), 0xd621b85, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_14036e850;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

struct class_1463cb390 *class_1463cb390::ctor(void *a2, void *a3, uint8_t a4)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), a4);
    this->vt = ((struct class_1463cb390_vtbl *)((void *)&g_1463cb390));
    this->f0x20_64 = 8;
    return this;
}

void sub_14004e4a0(struct s_14004e4a0_0 *a1, struct s_14004e4a0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_14004e544;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14004e544:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 << 4);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(((char *)(v49)) + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14004e7a0(struct s_14004e7a0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f1c0(((struct s_1404b91d0_1 *)(a1)), 0x4dce2f16, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_140004380;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e7f0(struct s_14004e7f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_1430c02e0(((struct s_1404b91d0_1 *)(a1)), 0xfefe5687, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_1430c0530;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e840(struct s_14004e840_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f1c0(((struct s_1404b91d0_1 *)(a1)), 0x8570ea25, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_140306ad0;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e890(struct s_14004e890_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e6f420(((struct s_1404b91d0_1 *)(a1)), 0x688888d9, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_14044b4e0;
    *(uint8_t *)(((char *)(v3)) + 192) = 0;
    return;
}

void sub_14004e8e0(struct s_14004e8e0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_14004e970(((struct s_14004e970_0 *)(a1)), 0xcffba73, 0, 1);
    v2 = a1->f0xac_32;
    a1->f0xac_32 = v2 + 1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 176) = v1;
    *(ptr_u *)(((char *)(v3)) + 184) = (void *)sub_145226f70;
    *(uint8_t *)(((char *)(v3)) + 192) = a2;
    return;
}

struct class_1463cb3d0 *class_1463cb3d0::ctor(void *a2, void *a3, uint8_t a4)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), a4);
    this->vt = ((struct class_1463cb3d0_vtbl *)((void *)&g_1463cb3d0));
    this->f0x20_64 = 8;
    return this;
}

uint64_t sub_14004e970(struct s_14004e970_0 *a1, uint32_t a2, struct s_14004d030_0 *a3, uint64_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v22, v26, v27;
    void *v2, *v7, *v10, *v24, *v25, *v29;
    uint128_t v4, v8;
    struct s_14004e970_33 *v14;
    struct s_14004e970_32 *v16;
    uint64_t v17, v18, v19, v20, v23, v28, v30, v31, v32, v34;
    bool v21;
    struct s_140341750_0 *v33;
    struct s_14004e970_34 *v35;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[17];

    local_58 = a2;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_14004e9ea;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b7;
                    v14 = ((struct s_14004e970_33 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 16));
                    goto L_b20;
                continue_14004e9ea:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
                a4 = (uint32_t)a4;
            }
            ((struct class_1463cb490 *)((struct class_1463cb490 *)v25))->ctor(&local_58, a1, a4);
            local_54 = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v26 = *(uint32_u *)&local_50[12];
            v27 = v26 & 0xf;
            v28 = v26 >> 4;
            if (*(uint8_t *)&local_50[16] == 0) {
                v29 = *(ptr_u *)local_50;
            } else {
                v29 = *(ptr_u *)local_50;
                v30 = (v27 << 4) + (v28 * 272 + (uint64_t)v29);
                *(uint32_u *)(v30 + 16) = a2;
                *(ptr_u *)(v30 + 24) = v25;
            }
            v31 = v27 << 4;
            v32 = v28 * 272 + (uint64_t)v29;
            v33 = (struct s_140341750_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v33 != NULL) {
                v34 = (uint64_t)local_58 | 0x500000000;
                if ((uint8_t)sub_14062f3b0(v33, v34) == 0) {
                    sub_140341750(v33, v34, &g_147f0a410, 0x8000);
                }
            }
            v14 = (struct s_14004e970_33 *)(v31 + v32 + 16);
            goto L_b20;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
L_b20:
    v35 = (struct s_14004e970_34 *)v14->f0x8_64;
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        if (a3 != NULL && v35->f0x1a_8 == 0) {
            sub_14004d070(((struct s_14004d070_0 *)(v35)), a3);
            sub_14004d030(a3, v35);
            v35 = (struct s_14004e970_34 *)v14->f0x8_64;
        }
    }
    return (uint64_t)v35;
}

struct class_1463cb490 *class_1463cb490::ctor(void *a2, void *a3, uint8_t a4)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), a4);
    this->vt = ((struct class_1463cb490_vtbl *)((void *)&g_1463cb490));
    this->f0x20_64 = 8;
    return this;
}

uint64_t sub_14004ec00(struct s_14004ec00_0 *a1, uint32_t a2, struct s_14004d030_0 *a3, uint64_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v22, v26, v27;
    void *v2, *v7, *v10, *v24, *v25, *v29;
    uint128_t v4, v8;
    struct s_14004ec00_33 *v14;
    struct s_14004ec00_32 *v16;
    uint64_t v17, v18, v19, v20, v23, v28, v30, v31, v32, v34;
    bool v21;
    struct s_1404b52b0_0 *v33;
    struct s_14004ec00_34 *v35;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[17];

    local_58 = a2;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_14004ec7a;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b7;
                    v14 = ((struct s_14004ec00_33 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 16));
                    goto L_b20;
                continue_14004ec7a:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
                a4 = (uint32_t)a4;
            }
            ((struct class_1463cb450 *)((struct class_1463cb450 *)v25))->ctor(&local_58, a1, a4);
            local_54 = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v26 = *(uint32_u *)&local_50[12];
            v27 = v26 & 0xf;
            v28 = v26 >> 4;
            if (*(uint8_t *)&local_50[16] == 0) {
                v29 = *(ptr_u *)local_50;
            } else {
                v29 = *(ptr_u *)local_50;
                v30 = (v27 << 4) + (v28 * 272 + (uint64_t)v29);
                *(uint32_u *)(v30 + 16) = a2;
                *(ptr_u *)(v30 + 24) = v25;
            }
            v31 = v27 << 4;
            v32 = v28 * 272 + (uint64_t)v29;
            v33 = (struct s_1404b52b0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v33 != NULL) {
                v34 = (uint64_t)local_58 | 0x500000000;
                if ((uint8_t)sub_14062f3b0(v33, v34) == 0) {
                    sub_1404b52b0(v33, v34, &g_147f0a400, 0x8000);
                }
            }
            v14 = (struct s_14004ec00_33 *)(v31 + v32 + 16);
            goto L_b20;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
L_b20:
    v35 = (struct s_14004ec00_34 *)v14->f0x8_64;
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        if (a3 != NULL && v35->f0x1a_8 == 0) {
            sub_14004d070(((struct s_14004d070_0 *)(v35)), a3);
            sub_14004d030(a3, v35);
            v35 = (struct s_14004ec00_34 *)v14->f0x8_64;
        }
    }
    return (uint64_t)v35;
}

struct class_1463cb450 *class_1463cb450::ctor(void *a2, void *a3, uint8_t a4)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), a4);
    this->vt = ((struct class_1463cb450_vtbl *)((void *)&g_1463cb450));
    this->f0x20_64 = 8;
    return this;
}

int32_t sub_14004ee90(struct s_14044d3a0_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2;

    if (!(a3 > 918680078)) {
        if (a3 >= -610786702) {
            if (a3 == -610786702) {
                return sub_14044d670(a2);
            }
            if (__builtin_expect(!!(a3 == 1166234150), 0)) {
                return sub_14044d5a0(a1, a2);
            }
            if (__builtin_expect(!!(a3 != -408367631), 0)) {
                return 0;
            }
            return sub_14044d3a0(a1, (uint64_t)a2 | 0x200000000);
        }
        if (a3 == -1076818914) {
            v1 = 0x500000000;
            v2 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            v1 = 0x300000000;
            v2 = a2;
        }
    } else {
        if (__builtin_expect(!!(a3 >= -610786702), 0)) {
            if (a3 == 918680079) {
                return sub_14044d3a0(a1, a2);
            }
            if (a3 == 1166234150) {
                return sub_14044d5a0(a1, a2);
            }
            return 0;
        }
        if (a3 == 1176408751) {
            return sub_14044d3a0(a1, (uint64_t)a2 | 0x100000000);
        }
        if (a3 == 1558773785) {
            v1 = 0x700000000;
            v2 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            v1 = 0x600000000;
            v2 = a2;
        }
    }
    return sub_14044d3a0(a1, v1 | v2);
}

void sub_14004ef80(struct s_14004ef80_0 *a1)
{
    void *v1, *v5, *v11, *v12;
    struct s_14004ef80_32 *v2;
    uint32_t v3, v6, v13;
    uint128_t v4;
    uint64_t v7, v8, v9, v14;
    struct s_14094c670_0 *v10;
    uint8_t v15;
    uint8_t local_68[25];
    uint128_t local_48;

    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x3f00000000000000;
    *(uint8_t *)&local_68[24] = 2;
    sub_144e2d0f0(local_68, 0.0f);
    sub_1452216f0(((struct class_14653d9f0 *)(a1)), ((struct s_140030e90_1 *)(local_68)));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x3f00000000000000;
    *(uint8_t *)&local_68[24] = 2;
    sub_144e2d0f0(local_68, 0.0f);
    sub_145221720(a1, ((struct s_14004ef80_32 *)(local_68)));
    sub_14004f4b0(a1);
    sub_14004f510(((struct s_14004f510_0 *)(a1)));
    sub_14004f840(a1);
    sub_14004f4c0(a1);
    v1 = ((char *)((void *)a1)) + 5296;
    v2 = (struct s_14004ef80_32 *)sub_144ecfea0(a1);
    local_48 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v3, 1,   &v4);
    sub_14004fa70(((struct s_140030d60_0 *)(v1)), v4);
    v5 = ((char *)((void *)a1)) + 4752;
    if (v5 != v2) {
        *(uint128_t *)v5 = *(uint128_t *)v2;
        a1->f0x12a0_64 = v2->f0x10_64;
        a1->f0x12a8_8 = v2->f0x18_8;
    }
    a1->f0x1318_32 = 0;
    a1->f0x1330_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4800) = 0;
    a1->f0x1280_32 = 0x417b53d2;
    *(uint128_t *)(((char *)((void *)a1)) + 7472) = 0;
    sub_14004f4e0(local_68, 3);
    a1->f0x1340_64 = *(uint64_u *)local_68;
    v6 = a1->f0x1404_32;
    if ((int32_t)(v6 & 0x7fffffff) <= 2139095039) {
        a1->f0x1408_32 = v6;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 4688) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4696) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)a1)) + 4640) = v256(0, 0, 0, 0);
    a1->f0x141c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 5132) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4672) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4680) = 0x3f8000003f800000;
    if ((uint64_t)a1 != 0x14aaf2b08) {
        a1->f0x1490_64 = *(uint64_u *)&g_14aaf3f98;
        a1->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    a1->f0x14a0_32 = 0;
    a1->f0x1630_64 = 0;
    a1->f0x1638_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 5712) = 0;
    a1->f0x1660_32 = 0;
    a1->f0x16f0_64 = 0x4ee717723;
    a1->f0x16f8_32 = 0;
    a1->f0x16fc_8 = 0;
    a1->f0x166c_32 = 0;
    a1->f0x1cf4_8 = 0;
    a1->f0x1cf8_32 = 0;
    a1->f0x1d14_16 = 0;
    a1->f0x1708_8 = a1->f0x1708_8 & 0xf9;
    sub_14047d790(a1);
    a1->f0x1e60_8 = 0;
    a1->f0x1708_32 = a1->f0x1708_32 & 0xfffffe0e;
    a1->f0x1d18_32 = 0x3f800000;
    a1->f0x1cfc_32 = 0;
    a1->f0xec9_8 = 0;
    if (a1->f0x1d20_8 == 0) {
        a1->f0x1d1c_32 = 0x3f800000;
    }
    a1->f0x1d40_64 = 0;
    a1->f0x1d48_32 = 0x3f800000;
    a1->f0x1704_32 = 0;
    a1->f0x1e58_64 = 0;
    a1->f0x1d4c_64 = 0;
    a1->f0x1d51_64 = 0;
    a1->f0x131c_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 4896) = 0;
    v7 = a1->f0x1e68_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144);
    }
    a1->f0x1e68_64 = 0;
    v8 = a1->f0x1ee8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 2);
    }
    a1->f0x1ee8_64 = 0;
    a1->f0x1ee0_32 = 0;
    a1->f0x1ef0_32 = 0;
    sub_14004f8c0(((struct s_14004f8c0_0 *)(((char *)((void *)a1)) + 7792)));
    v9 = a1->f0x1f20_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 1);
    }
    a1->f0x1f20_64 = 0;
    a1->f0x1f18_32 = 0;
    a1->f0x1f28_32 = 0;
    v10 = (struct s_14094c670_0 *)a1->f0x1f38_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_14094c670(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 216);
    }
    a1->f0x1f38_64 = 0;
    v11 = (void *)a1->f0x1f30_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        VCALL(v11, 6)(v11, a1->f0x8_64 & 0xfffffffffffffff0);
        v12 = (void *)a1->f0x1f30_64;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        a1->f0x1f30_64 = 0;
    }
    a1->f0x1664_64 = 0;
    a1->f0x6dec_32 = 0;
    a1->f0x166c_32 = 0;
    a1->f0x1670_8 = 1;
    a1->f0x1674_32 = 0;
    sub_14004f730(((struct s_14004f730_0 *)(a1)), 0);
    a1->f0x6de8_8 = 0;
    a1->f0x168_32 = 0;
    a1->f0x6e04_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x6df4) = 0;
    a1->f0x172_8 = a1->f0x172_8 | 0xc;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6e10) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6e18) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6e20) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6e28) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6e30) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x6e38) = 0x7f8000007f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 7516) = 0;
    a1->f0x1d6c_32 = 0xffffffff;
    a1->f0x1cf0_32 = 0xbf800000;
    a1->f0x1688_8 = a1->f0x1688_8 & 0x80;
    v13 = a1->f0x18_32;
    if (__builtin_expect(!!(v13 != a1->f0x100_32), 0)) {
        a1->f0x100_32 = v13;
    }
    if (__builtin_expect(!!(a1->f0xd0_8 != 0), 0)) {
        a1->f0xd0_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0xe8_8 != 0), 0)) {
        a1->f0xe8_8 = 0;
    }
    a1->f0x6e98_64 = 0;
    a1->f0x6ed4_16 = 257;
    v14 = sub_144ef3230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!((uint8_t)v14 == 0), 0)) {
        a1->f0xec8_8 = 0;
        v15 = 0;
    } else {
        v15 = a1->f0xec8_8;
    }
    if (__builtin_expect(!!(a1->f0xb8_8 != v15), 0)) {
        a1->f0xb8_8 = v15;
    }
    a1->f0x54_32 = 0;
    return;
}

uint64_t sub_14004f4b0(void *a1)
{
    return sub_14004f530(((struct s_14004f530_0 *)(((char *)(a1)) + 5296)));
}

void sub_14004f4c0(struct s_14004f4c0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x40_8 == 1), 0)) {
        sub_14077c6a0(a1, a1->f0x14_32, a1->f0x18_32, 1); return;
    }
    return;
}

void sub_14004f4e0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14004f590(a2)));
    if (v1 == 0) {
        sub_1456a36a0(a1); return;
    }
    *(uint64_u *)a1 = *(uint64_u *)v1;
    return;
}

void sub_14004f510(struct s_14004f510_0 *a1)
{
    sub_14004f6b0(((struct s_14002fc40_0 *)(a1)), 0);
    a1->f0x1e61_8 = 0;
    return;
}

uint64_t sub_14004f530(struct s_14004f530_0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    ((uint128_t (*)(FD_ANYARGS))sub_144eadd50)(((char *)((void *)a1)) + 224, &local_18, 0, 0,   &v1);
    a1->f0x110_8 = 0;
    a1->f0x168_16 = 0;
    a1->f0x160_64 = 0;
    a1->f0x16a_8 = 1;
    return v1;
}

void *sub_14004f590(uint32_t a1)
{
    uint64_t v1;
    struct s_14004f590_32 *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v20;
    void *v5, *v13, *v16;
    uint128_t v10, v14;
    bool v19;

    if ((uint8_t)sub_14004f6a0() == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147612cc0));
        v3 = v2->f0x0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x8_64;
        } else {
            v5 = (void *)v2->f0x8_64;
            v6 = v3 - 1;
            v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = ((char *)(v5)) + (uint64_t)v12 * 208;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 12) == a1) {
                            v4 = v18 | (v12 << 4);
                            v19 = v4 == -1;
                            return (void *)(v19 ? 0 : (v19 ? 0 : (uint64_t)(v4 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4);
                        }
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v11 = v12 + 1;
            }
        }
        v19 = v4 == -1;
        v1 = v19 ? 0 : (v19 ? 0 : (uint64_t)(v4 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4;
    }
    return (void *)v1;
}

int8_t sub_14004f6a0(void)
{
    return *(uint64_u *)&g_147612cc0 != 0;
}

void sub_14004f6b0(struct s_14004f6b0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    if (((a1->f0x1e62_8 ^ 1) | a2) == 0) {
        v1 = sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != 0) {
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_142e06c90;
            local_38 = v1;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    a1->f0x1e62_8 = a2;
    return;
}

int8_t sub_14004f730(struct s_14004f730_0 *a1, uint32_t a2)
{
    struct s_14004f730_32 *v1;
    struct s_14004f730_33 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = (struct s_14004f730_32 *)a1->f0x1d00_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a2 != 0 && v1->f0x0_32 != a2) {
        return 0;
    }
    sub_14004fba0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de7b8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    a1->f0x1d00_64 = 0;
    return 1;
}

void sub_14004f840(struct s_14004f840_0 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_19 = 255;
        sub_140ac7480(v2, 0xaff6cd99, ((uint64_t)(sub_143c8e000)), a1, ((uint64_t)(&local_19)));
        local_1a = 255;
        sub_140ac7480(v2, 0x374f35fb, ((uint64_t)(sub_143c8e010)), a1, ((uint64_t)(&local_1a)));
    }
    return;
}

void sub_14004f8c0(struct s_14004f8c0_0 *a1)
{
    struct s_14004f8c0_32 *v1;
    void *v2, *v5, *v7, *v8, *v9;
    uint32_t v3, v12, v14;
    uint64_t v4, v6, v10, v11, v13, v17;
    struct s_14004f8c0_33 *v15, *v16;
    uint64_t local_48;

    v1 = (struct s_14004f8c0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x4f8_64;
        v3 = v1->f0x4f0_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (uint64_t)v3 * 400 + (uint64_t)v2;
            v5 = ((char *)(v2)) + 32;
            do {
                v6 = 0;
                v7 = v5;
                do {
                    v8 = ((char *)(v2)) + v6;
                    if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b6;
                    *(uint8_t *)v8 = 128;
                    v9 = ((char *)(v7)) - 8;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        local_48 = (uint64_t)a1;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 200);
                        *(uint64_u *)v9 = 0;
                    }
                    v11 = *(uint64_u *)v7;
                    if (v11 != 0) {
                        local_48 = (uint64_t)a1;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 72);
                        *(uint64_u *)v7 = 0;
                    }
                continue_b6:
                    v6 = v6 + 1;
                    v7 = ((char *)(v7)) + 24;
                } while (v6 != 16);
                v2 = ((char *)(v2)) + 400;
                v5 = ((char *)(v5)) + 400;
            } while ((uint64_t)v2 != v4);
            v2 = (void *)v1->f0x4f8_64;
        }
        v1->f0x4f4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x4f0_32 = 0;
        v1->f0x4f8_64 = 0;
        v1->f0x4b8_64 = 10;
        v1->f0x338_64 = 4;
        v12 = v1->f0xc8_32;
        if (v12 != 0) {
            v13 = 0;
            v14 = v12;
            do {
                v15 = ((struct s_14004f8c0_33 *)(*(ptr_u *)(v1->f0xc0_64 + (v13 << 3))));
                if (v15 == NULL) goto continue_b19;
                do {
                    v16 = (struct s_14004f8c0_33 *)v15->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                    v15 = v16;
                } while (v15 != NULL);
                v14 = v1->f0xc8_32;
            continue_b19:
                v13 = v13 + 1;
            } while (v13 < v14);
        }
        v17 = v1->f0xc0_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x48_32 = 0;
    return;
}

void sub_14004fa70(struct s_14004fa70_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint8_t local_88[25];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)&g_14aaf3f98;
    v2 = *(uint64_u *)&g_14aaf3fa0;
    v3 = ((uint128_t)v2 << 64) | v1;
    if ((void *)a1 != &g_14aaf3f78) {
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v3;
    }
    if ((void *)a1 != &g_14aaf3f88) {
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v3;
    }
    a1->f0x3c_64 = 0;
    local_68 = v2;
    local_58 = v1;
    sub_145419180(a1, &local_58, &local_68);
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0x3f00000000000000;
    *(uint8_t *)&local_88[24] = 2;
    sub_144e2d0f0(local_88, a2);
    sub_144e2c710(a1, ((struct s_144e2c710_1 *)(local_88)));
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0x3f00000000000000;
    *(uint8_t *)&local_88[24] = 2;
    sub_144e2d0f0(local_88, a2);
    sub_144e2c790(a1, ((struct s_144e2c710_1 *)(local_88)));
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0x3f00000000000000;
    *(uint8_t *)&local_88[24] = 2;
    sub_144e2d0f0(local_88, 0.0f);
    sub_144e2df80(a1, ((struct s_140030e90_1 *)(local_88)));
    sub_14534a8f0(a1, 0.0);
    a1->f0x16b_8 = a1->f0x16b_8 & 0xef;
    return;
}

void sub_14004fba0(struct s_14004fba0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_1410eae90(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 32);
    }
    a1->f0x20_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

struct class_14653d9f0 *class_14653d9f0::ctor()
{
    uint64_t v1, v2, v6, v8, v9, v10;
    void *v3, *v7;
    uint128_t v4, v5;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_14653d9f0_vtbl *)((void *)&g_14653d9f0));
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 67) = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 5;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_8 = 0;
    this->f0xe8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 277) = 0;
    this->f0x128_64 = 0xffffffff0001ffff;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x150_64 = 0x20ffffffff;
    this->f0x158_32 = 0;
    this->f0x15c_8 = 0;
    this->f0x160_64 = 0x800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x168_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x16c_64 = 0;
        this->f0x174_32 = 0;
    }
    sub_1432031f0(((struct s_1432031f0_0 *)(((char *)((void *)this)) + 376)));
    sub_142007100(((struct s_140532b80_3 *)(((char *)((void *)this)) + 440)));
    sub_142008250(((struct s_140889910_0 *)(((char *)((void *)this)) + 960)));
    v3 = ((char *)((void *)this)) + 1056;
    this->f0x410_32 = 0x1ffff;
    this->f0x418_8 = 0;
    sub_140e1a120(((struct s_140513ef0_32 *)(v3)));
    this->f0xe80_64 = (uint64_t)v3;
    *(uint128_u *)(((char *)((void *)this)) + 3720) = 0;
    this->f0xe98_32 = 0xffffffff;
    this->f0xea8_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 3760)));
    this->f0xec8_16 = 0;
    this->f0xecc_32 = 0;
    this->f0xed0_64 = 0;
    sub_142089660(((struct s_142089660_0 *)(((char *)((void *)this)) + 3808)));
    this->f0xf50_64 = 10;
    sub_14094a1e0(((struct s_14094a170_0 *)(((char *)((void *)this)) + 3920)));
    sub_14094a170(((struct s_14094a170_0 *)(((char *)((void *)this)) + 3920)));
    this->f0xfc0_64 = 10;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(v256_u *)(((char *)((void *)this)) + 4576) = v256(0, 0, 0, 0);
    this->f0x1200_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4528) = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 4544) = 0;
    this->f0x11cd_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4704) = 0;
    this->f0x1270_64 = 0x3f00000000000000;
    this->f0x1278_8 = 2;
    *(uint128_t *)(((char *)((void *)this)) + 4752) = 0;
    this->f0x12a0_64 = 0x3f00000000000000;
    this->f0x12a8_8 = 2;
    this->f0x12b0_32 = 0;
    sub_142ca9590(((struct s_142ca9590_0 *)(((char *)((void *)this)) + 4816)));
    this->f0x1310_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 4912) = 0;
    sub_14004f4e0(((char *)((void *)this)) + 4928, 3);
    this->f0x1348_64 = 0x3ffffffff;
    sub_141ff3d50(((struct s_14004cd90_0 *)(((char *)((void *)this)) + 4944)));
    this->f0x1404_64 = 0;
    this->f0x1434_32 = 4;
    this->f0x1448_32 = 4;
    this->f0x145c_32 = 4;
    this->f0x1470_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 5156) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5196) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5216) = 0;
    this->f0x1474_16 = 0;
    this->f0x1476_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 5240) = 0;
    this->f0x1488_8 = 1;
    this->f0x148c_16 = 0;
    this->f0x1490_64 = 0x3f00000000000000;
    this->f0x1498_64 = 0;
    sub_142003c70(((struct s_142003c70_0 *)(((char *)((void *)this)) + 5296)));
    this->f0x1620_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 5696) = 0;
    this->f0x1678_64 = 0x3f00000000000000;
    this->f0x168c_64 = 0;
    this->f0x1680_64 = 0;
    this->f0x1688_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5784) = 0;
    this->f0x16a8_64 = 0;
    this->f0x16b0_64 = 0x20ffffffff;
    this->f0x16b8_32 = 0;
    this->f0x16bc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5824) = 0;
    this->f0x16d0_64 = 0;
    this->f0x16d8_64 = 0x20ffffffff;
    this->f0x16e0_32 = 0;
    this->f0x16e4_8 = 0;
    this->f0x16e8_64 = 0xffffffff00000000;
    this->f0x1700_64 = 0xbf800000;
    this->f0x1708_32 = this->f0x1708_32 & 0xfffffd76;
    sub_140d312f0(((struct s_140d312f0_0 *)(((char *)((void *)this)) + 5920)));
    this->f0x1d20_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7420) = 0;
    this->f0x1d0c_64 = 0;
    this->f0x1d40_64 = 0;
    this->f0x1d48_32 = 0x3f800000;
    this->f0x1d4c_64 = 0;
    this->f0x1d51_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7516) = 0;
    this->f0x1d6c_32 = 0xffffffff;
    this->f0x1d70_64 = 0;
    this->f0x1d78_32 = 0;
    this->f0x1d98_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7552) = 0;
    this->f0x1d90_32 = 0;
    this->f0x1da0_64 = 200;
    this->f0x1da8_32 = 0;
    this->f0x1dac_8 = 2;
    this->f0x1dad_8 = this->f0x1dad_8 & 0x80;
    *(uint128_t *)(((char *)((void *)this)) + 7600) = 0;
    this->f0x1dc0_64 = 0;
    sub_1406b1ad0(((struct s_1406b1ad0_0 *)(((char *)((void *)this)) + 7624)));
    this->f0x1e50_64 = 0;
    this->f0x1e61_16 = 0;
    this->f0x1e68_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 7704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 7724) = v256(0, 0, 0, 0);
    this->f0x1e70_64 = (uint64_t)&g_14653f5a0;
    this->f0x1eb0_64 = 0;
    this->f0x1eb8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 7800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 7820) = v256(0, 0, 0, 0);
    this->f0x1ec0_64 = (uint64_t)&g_14653f598;
    this->f0x1ee8_64 = 0;
    this->f0x1ef0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7880) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7892) = 0;
    this->f0x1ef8_64 = (uint64_t)&g_14653f590;
    this->f0x1f20_64 = 0;
    this->f0x1f28_32 = 0;
    this->f0x1f50_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7948) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7936) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7984) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 8000) = 0xffffffff00000012;
    *(uint64_u *)(((char *)((void *)this)) + 8008) = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 8024) = 0;
    this->f0x1f68_64 = 0;
    sub_14047fe70(((struct s_14047fe70_0 *)(((char *)((void *)this)) + 8048)));
    this->f0x1f78_64 = 0;
    this->f0x1f80_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 8080)));
    sub_145408dc0(((struct s_145408dc0_0 *)(((char *)((void *)this)) + 8144)));
    sub_140fd74e0(((struct s_14004cdf0_0 *)(((char *)((void *)this)) + 0x67b0)));
    this->f0x6d40_64 = 5;
    sub_14116d0d0(((struct s_1404298d0_33 *)(((char *)((void *)this)) + 0x6dc0)));
    this->f0x6de0_32 = 0;
    this->f0x6dec_64 = 0;
    this->f0x6df4_32 = 0;
    this->f0x6e00_64 = 0;
    this->f0x6e08_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)this)) + 0x6e40) = v256(0, 0, 0, 0);
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x6e60)));
    this->f0x6e80_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x6e64) = 0;
    this->f0x6e71_64 = 0;
    this->f0x6e88_32 = 0x1ffff;
    this->f0x6e8c_64 = 0x402666663f800000;
    this->f0x6e94_16 = 1;
    this->f0x6e96_8 = 1;
    this->f0x6e98_64 = 0;
    this->f0x6ea0_64 = 0x3fcccccd3f800000;
    this->f0x6ea8_32 = 0;
    this->f0x6eac_8 = 1;
    this->f0x6eb0_64 = 0;
    this->f0x6eb8_32 = 0xff7fffff;
    this->f0x6ed0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x6ebc) = 0;
    this->f0x6ecb_32 = 0;
    this->f0x6ed4_16 = 257;
    this->f0x6ed8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x6ee4_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 0x6e10) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x6e18) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x6e20) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x6e28) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x6e30) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x6e38) = 0x7f8000007f800000;
    this->f0x131c_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 4896) = 0;
    this->f0x141c_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4672) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 4680) = 0x3f8000003f800000;
    this->f0x6de8_8 = 0;
    this->f0x1400_8 = 0;
    this->f0x1710_64 = 0;
    sub_144e71130(this->f0x150_32);
    this->f0x156_16 = 0;
    this->f0x158_32 = 0;
    v7 = (void *)this->f0x138_64;
    if (v7 != NULL) {
        memset(v7, 0, (uint32_t)this->f0x154_16 << 6);
        if (this->f0x154_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = this->f0x138_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < this->f0x154_16);
        }
    }
    return this;
}

void sub_140050480(struct s_140050480_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v5, *v8, *v11, *v15, *v21, *v23;
    struct s_140050480_34 *v2, *v25, *v27, *v32, *v33;
    struct s_1406292b0_0 *v4;
    struct s_1406292b0_0 *v6;
    uint8_t v7, v10, v28, v56;
    struct s_1406292b0_0 *v9;
    struct s_1406292b0_0 *v12;
    struct s_140426f90_0 *v13;
    struct s_1406292b0_0 *v14;
    struct s_1406292b0_0 *v16;
    struct s_140066b50_0 *v17;
    struct s_140d6b0c0_0 *v18;
    uint64_t v19, v24, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    struct s_140457040_0 *v20;
    struct s_140050480_33 *v22;
    struct s_140050480_32 *v26, *v55;
    struct s_140050480_35 *v29;
    uint32_t v30, v42, v54;
    bool v31;
    struct s_144ea5550_0 *v34;
    struct s_144ea5550_0 *v35;
    struct s_144ea5550_0 *v36;
    int32_t v37;
    struct s_1409c4330_0 *v38;
    struct s_140050480_36 *v43;
    uint8_t local_2a1[41];
    uint8_t local_278[258];
    uint8_t local_170[264];

    if (a1->f0x4329_8 != 0) {
        return;
    }
    a1->f0x0_64 = a2;
    a1->f0x43f0_64 = 0;
    v1 = ((char *)((void *)a1)) + 368;
    *(uint128_u *)&a1->f0x158_64 = 0;
    if (__builtin_expect(!!(a1->f0x172_8 != 7), 0)) {
        sub_14537b1c0(((struct s_1401bd0b0_0 *)(v1)), 7);
        v2 = (struct s_140050480_34 *)a1->f0x168_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x173_8) != 0) {
                sub_1406292b0(v2, ((struct s_1401bd0b0_0 *)(local_278)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 372)));
                sub_140426f90(((struct s_1401bd0b0_0 *)(v1)), local_278);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_278)));
                sub_14046d540(((struct s_1401bd0b0_0 *)(v1)));
            }
        }
    }
    v3 = ((char *)((void *)a1)) + 392;
    if (__builtin_expect(!!(a1->f0x18a_8 != 6), 0)) {
        sub_14537b1c0(((struct s_1401bd0b0_0 *)(v3)), 6);
        v4 = (struct s_1406292b0_0 *)a1->f0x180_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18b_8) != 0) {
                sub_1406292b0(v4, ((struct s_1401bd0b0_0 *)(local_278)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 396)));
                sub_140426f90(((struct s_1401bd0b0_0 *)(v3)), local_278);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_278)));
                sub_14046d540(((struct s_1401bd0b0_0 *)(v3)));
            }
        }
    }
    v5 = ((char *)((void *)a1)) + 816;
    if (__builtin_expect(!!(a1->f0x332_8 != 7), 0)) {
        sub_14537b1c0(((struct s_1401bd0b0_0 *)(v5)), 7);
        v6 = (struct s_1406292b0_0 *)a1->f0x328_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x333_8) != 0) {
                sub_1406292b0(v6, ((struct s_1401bd0b0_0 *)(local_278)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 820)));
                sub_140426f90(((struct s_1401bd0b0_0 *)(v5)), local_278);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_278)));
                sub_14046d540(((struct s_1401bd0b0_0 *)(v5)));
            }
        }
    }
    v7 = a1->f0x34a_8;
    *(ptr_u *)&local_2a1[33] = v5;
    v8 = ((char *)((void *)a1)) + 840;
    if (__builtin_expect(!!(v7 != 7), 0)) {
        sub_14537b1c0(((struct s_1401bd0b0_0 *)(v8)), 7);
        v9 = (struct s_1406292b0_0 *)a1->f0x340_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x34b_8) != 0) {
                sub_1406292b0(v9, ((struct s_1401bd0b0_0 *)(local_278)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 844)));
                sub_140426f90(((struct s_1401bd0b0_0 *)(v8)), local_278);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_278)));
                sub_14046d540(((struct s_1401bd0b0_0 *)(v8)));
            }
        }
    }
    v10 = a1->f0x362_8;
    v11 = ((char *)((void *)a1)) + 864;
    *(ptr_u *)&local_2a1[25] = v8;
    if (__builtin_expect(!!(v10 != 6), 0)) {
        sub_14537b1c0(((struct s_1401bd0b0_0 *)(v11)), 6);
        v12 = (struct s_1406292b0_0 *)a1->f0x358_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x363_8) != 0) {
                sub_1406292b0(v12, ((struct s_1401bd0b0_0 *)(local_278)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 868)));
                sub_140426f90(((struct s_1401bd0b0_0 *)(v11)), local_278);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_278)));
                sub_14046d540(((struct s_1401bd0b0_0 *)(v11)));
            }
        }
    }
    v13 = ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 888));
    if (__builtin_expect(!!(a1->f0x37a_8 != 6), 0)) {
        sub_14537b1c0(v13, 6);
        v14 = (struct s_1406292b0_0 *)a1->f0x370_64;
        if (v14 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x37b_8) != 0) {
                sub_1406292b0(v14, ((struct s_1401bd0b0_0 *)(local_278)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 892)));
                sub_140426f90(v13, local_278);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_278)));
                sub_14046d540(v13);
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x433a_8 != 6), 0)) {
        v15 = ((char *)((void *)a1)) + 0x4338;
        sub_14537b1c0(((struct s_1401bd0b0_0 *)(v15)), 6);
        v16 = (struct s_1406292b0_0 *)a1->f0x4330_64;
        if (__builtin_expect(!!(v16 != NULL), 1)) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x433b_8) != 0) {
                *(ptr_u *)&local_2a1[1] = v13;
                sub_1406292b0(v16, ((struct s_1401bd0b0_0 *)(local_278)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 0x433c)));
                sub_140426f90(((struct s_1401bd0b0_0 *)(v15)), local_278);
                v13 = ((struct s_1401bd0b0_0 *)(*(ptr_u *)&local_2a1[1]));
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_278)));
                sub_14046d540(((struct s_1401bd0b0_0 *)(v15)));
            }
        }
    }
    sub_1400f2130(((char *)((void *)a1)) + 8, ((void *)(a1->f0x0_64)));
    v17 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)))));
    a1->f0x43f9_8 = 1;
    sub_1431f7580(a1, v17);
    sub_14087b130(a1);
    sub_1406cae70(a1);
    if (a1->f0x158_64 == 0) {
        return;
    }
    *(ptr_u *)&local_2a1[1] = v13;
    v18 = (struct s_140d6b0c0_0 *)sub_144f97130(352);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_140d6b0c0(v18, a1);
    }
    a1->f0x43f0_64 = (uint64_t)v18;
    v19 = sub_144f97130(2368);
    *(uint64_u *)&local_2a1[9] = a2;
    if (v19 == 0) {
        v20 = NULL;
    } else {
        v20 = (struct s_140457040_0 *)(v19 + 16);
        *(uint64_u *)v19 = 3;
        sub_140457040(v20);
        sub_140457040(((struct s_140457040_0 *)(v19 + 800)));
        sub_140457040(((struct s_140457040_0 *)(v19 + 1584)));
    }
    a1->f0xf20_64 = (uint64_t)v20;
    *(uint128_t *)(((char *)((void *)a1)) + 1984) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1996) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2012) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 2020) = 0;
    sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 1704)));
    sub_140997fe0(a1);
    sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 9288)));
    v21 = ((char *)((void *)a1)) + 6688;
    a1->f0x7b8_64 = (uint64_t)a1;
    a1->f0x900_64 = (uint64_t)a1;
    a1->f0x2558_64 = (uint64_t)a1;
    a1->f0x2568_16 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3888) = 0;
    a1->f0xf40_64 = 0;
    a1->f0x25c0_64 = 0;
    a1->f0x25c8_16 = 768;
    *(ptr_u *)&local_2a1[17] = v21;
    sub_140a1c140(((struct s_1404251e0_0 *)(v21)));
    sub_14048d410(a1);
    if (a1->f0x414c_32 != 0) {
        v22 = ((struct s_140050480_33 *)(((char *)((void *)a1)) + 9760));
        v23 = ((char *)((void *)a1)) + 0x2a78;
        v24 = 0;
        do {
            *(uint128_u *)(((char *)(v23)) + 12) = 0;
            *(uint128_u *)v23 = 0;
            *(uint64_u *)(((char *)(v23)) + 28) = 5;
            *(uint64_u *)(((char *)(v23)) + 36) = 0;
            sub_1409c4330(((struct s_1409c4330_0 *)(v22)));
            v22->f0xb0_64 = (uint64_t)a1;
            v22->f0x630_64 = (uint64_t)a1;
            v24 = v24 + 1;
            v22 = ((struct s_140050480_33 *)(((char *)((void *)v22)) + 184));
            v23 = ((char *)(v23)) + 48;
        } while (v24 < a1->f0x414c_32);
    }
    if (a1->f0x180_64 != 0) {
        a1->f0x180_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(v3)));
    }
    *(v256_u *)(((char *)((void *)a1)) + 3712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3680) = v256(0, 0, 0, 0);
    v25 = (struct s_140050480_34 *)a1->f0x158_64;
    v26 = (struct s_140050480_32 *)a1->f0x0_64;
    v27 = (struct s_140050480_34 *)v25->f0x60_64;
    if (((v27 != NULL) & (uint8_t)sub_140905090(v26)) == 0) {
        v28 = 0;
    } else {
        v29 = (struct s_140050480_35 *)sub_145238e40(v26->f0x9c_32);
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v30 = v29->f0x14_32;
        }
        v28 = (v30 == 6) | (v30 == 1);
    }
    v31 = v25 == NULL;
    if ((v31 | v28) != 0) {
        v32 = v31 ? v25 : v27;
    } else {
        v32 = (struct s_140050480_34 *)v25->f0x58_64;
    }
    v33 = (struct s_140050480_34 *)a1->f0x168_64;
    if (v33 != v32) {
        sub_144ea5550(((struct s_1401bd0b0_0 *)(v1)));
        a1->f0x168_64 = (uint64_t)v32;
        v33 = v32;
    }
    sub_1408bc310(a1, v33, 0, 1);
    if (a1->f0x358_64 != 0) {
        a1->f0x358_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(v11)));
    }
    v34 = ((struct s_1401bd0b0_0 *)(*(ptr_u *)&local_2a1[1]));
    if (a1->f0x328_64 != 0) {
        v35 = ((struct s_1401bd0b0_0 *)(*(ptr_u *)&local_2a1[33]));
        a1->f0x328_64 = 0;
        sub_144ea5480(v35);
    }
    if (a1->f0x370_64 != 0) {
        a1->f0x370_64 = 0;
        sub_144ea5480(v34);
    }
    if (a1->f0x340_64 != 0) {
        v36 = ((struct s_1401bd0b0_0 *)(*(ptr_u *)&local_2a1[25]));
        a1->f0x340_64 = 0;
        sub_144ea5480(v36);
    }
    *(v256_u *)(((char *)((void *)a1)) + 3840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3808) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3744) = v256(0, 0, 0, 0);
    v37 = a1->f0x2ff0_32;
    if (v37 != 0) {
        v38 = ((struct s_1409c4330_0 *)(((char *)((void *)a1)) + 0x2ba0));
        v39 = (int64_t)v37 * 184;
        do {
            sub_1409c4330(v38);
            v38 = ((struct s_1409c4330_0 *)(((char *)((void *)v38)) + 184));
            v39 = v39 - 184;
        } while (v39 != 0);
    }
    *(uint32_u *)local_278 = 0;
    if ((uint8_t)sub_140140130(v17, 0x19d1c355d, local_278) == 0) {
        v40 = *(uint64_u *)&g_146df5b88;
        v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
        *(uint64_u *)&g_146df5b88 = v41;
        v42 = ((uint64_t)(((uint32_t)v41 & 0x7fff) > 0x3ffe) << 1) + 2;
    } else {
        v42 = *(uint32_u *)local_278;
    }
    v43 = ((struct s_140050480_36 *)(*(ptr_u *)&local_2a1[9]));
    *(uint32_u *)local_278 = 0;
    sub_1404b8950(v17, 0x28178869, local_278, 0x8000);
    *(uint32_u *)local_278 = 0;
    sub_1404b8950(v17, 0xcd8e018a, local_278, 0x8000);
    *(uint32_u *)local_278 = 0;
    sub_1404b8950(v17, 0xeba41b8c, local_278, 0x8000);
    *(uint32_u *)local_278 = 3;
    sub_1404b8950(v17, 0xa29600f1, local_278, 0x8000);
    *(uint8_t *)local_278 = 0;
    sub_14017c8d0(v17, 0xd74d43bf, ((uint64_t)(local_278)), 0x8000);
    *(uint8_t *)local_278 = 0;
    sub_14017c8d0(v17, 0x7e4a226, ((uint64_t)(local_278)), 0x8000);
    *(uint8_t *)local_278 = 0;
    sub_14017c8d0(v17, 0x81c45e18, ((uint64_t)(local_278)), 0x8000);
    *(uint32_u *)local_278 = v42;
    sub_1404b8950(v17, 0x8edd0e83, local_278, 0x8000);
    *(uint32_u *)local_278 = v42;
    sub_1404b8950(v17, 0xad432bc2, local_278, 0x8000);
    *(uint32_u *)local_278 = v42;
    sub_1404b8950(v17, 0x648cde51, local_278, 0x8000);
    a1->f0x4288_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x428c_32 = 0;
    sub_1402bbf70(((struct s_1402bbf70_0 *)(a1)));
    sub_144ea3f00(((char *)((void *)a1)) + 0x4128, ((void *)(v43->f0xf8_16)));
    v44 = a1->f0x4128_64;
    v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
    a1->f0x4128_64 = v45;
    *(float_u *)local_278 = (float)(int32_t)((uint32_t)v45 & 0x7fffff) * 1.1920929e-7f;
    sub_14017c310(v17, 0xb1cd0ad6, local_278, 0x8000);
    *(uint8_t *)local_278 = 1;
    sub_140264ac0(v17, 0x9e87ae36, local_278, 0x8000);
    v46 = a1->f0x4128_64;
    v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
    v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
    v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
    v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
    *(uint128_t *)(((char *)((void *)a1)) + 0x4130) = v_fmuladd32x4(u128(0x3500000035000000, 0x3500000035000000), v_sitof32x4(insert128(insert128(insert128((uint128_t)(uint32_t)v47, (uint32_t)v48, 32, 32), (uint32_t)v49, 64, 32), (uint32_t)v50, 96, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
    v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
    a1->f0x4140_64 = v_fmuladd32x4(u128(0x3500000035000000, 0x3500000035000000), v_sitof32x4(insert128((uint128_t)(uint32_t)v51, (uint32_t)v52, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x4148_f32 = f32_fma((float)(int32_t)((uint32_t)v53 & 0x7fffff), 4.7683716e-7f, 1.0f);
    a1->f0x4128_64 = v53;
    a1->f0x4290_64 = 0;
    a1->f0x429c_64 = 0;
    *(uint16_u *)local_278 = 0;
    *(uint8_t *)&local_278[2] = 1;
    *(v256_u *)&local_278[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_278[72] = 0;
    *(v256_u *)&local_278[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_278[112] = 0;
    *(v256_u *)&local_278[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[226] = v256(0, 0, 0, 0);
    sub_144e6d420(((struct s_1401432d0_34 *)(local_278)), ((uint64_t)(local_2a1)));
    v54 = a1->f0x4288_32;
    memcpy(local_170, local_278, 264);
    sub_1404251e0(((struct s_1404251e0_0 *)(*(uint64_u *)&local_2a1[17])), ((uint64_t)(local_170)), v54, 1);
    a1->f0xfa4_8 = 0;
    a1->f0x112c_8 = 0;
    a1->f0x12b4_8 = 0;
    a1->f0x143c_8 = 0;
    v55 = (struct s_140050480_32 *)a1->f0x0_64;
    v56 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v55->f0x20_64 + 612));
    a1->f0x15c4_8 = v56;
    a1->f0x174c_8 = v56;
    a1->f0x18d4_8 = 0;
    a1->f0x214c_8 = 0;
    a1->f0x22d4_8 = 0;
    sub_140b71210(((struct s_140b71210_0 *)(((char *)((void *)a1)) + 0x4318)), v55);
    sub_1451886f0(a1);
    a1->f0x4329_8 = 1;
    return;
}
