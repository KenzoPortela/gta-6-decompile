#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/text/text_14042a1d0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_14065fac0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_140d2ed10.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/scene/scene_14159b2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/physics/physics_1416cc0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/network/network_1418747f0.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4530.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/frontend/frontend_141b152c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15360.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15550.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15560.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15570.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15580.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15670.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15680.h"
#include "americas/src/sub_story/game/frontend/frontend_141b156a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b156e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b157b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15840.h"
#include "americas/src/sub_story/game/physics/physics_141b158c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15990.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15ab0.h"
#include "americas/src/sub_story/game/network/network_141b15bd0.h"
#include "americas/src/sub_story/game/network/network_141b15d10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b710.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_142263d10.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1530.h"
#include "americas/src/sub_story/game/control/control_1422f05f0.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/audio/audio_1422f3250.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/network/network_1423068c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142345500.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#include "americas/src/sub_story/game/animation/animation_142a50cf0.h"
#include "americas/src/sub_story/game/network/network_142a841f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145846f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"
#include "americas/src/sub_story/game/peds/peds_145b76240.h"

uint64_t sub_14583fec0(uint32_t a1)
{
    struct s_141b15d10_0 *v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct s_141b15d10_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 24))(&g_147455f40);
    v2 = a1;
    sub_141b15d10(v1, v2);
    if (a1 != 2) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 72))(&g_147455f40, v2);
        sub_141b1b710(a1);
        sub_1458407d0(a1);
        sub_145840fb0(a1);
        sub_141b152c0(*(uint64_u *)&g_147457ce0, *(uint32_u *)&g_147457ce8, 0, 1);
        sub_145840360();
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 80))(&g_147455f40, v2);
        return sub_1458401a0(a1);
    }
    *(ptr_u *)&g_147bc7ea8 = (void *)&g_147457bc0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 72))(&g_147455f40, v2);
    sub_141b1b710(a1);
    sub_1458407d0(a1);
    sub_145840fb0(a1);
    sub_141b152c0(*(uint64_u *)&g_147457ce0, *(uint32_u *)&g_147457ce8, 0, 1);
    sub_145840130();
    v3 = *(uint128_u *)&g_147455fd8;
    *(ptr_u *)&g_147bc7ed0 = (void *)&g_147458308;
    *(ptr_u *)&g_14999ab90 = (void *)&g_147455f98;
    *(ptr_u *)&g_147bc7e50 = (void *)&g_147455f80;
    *(ptr_u *)&g_149e24db0 = (void *)&g_147455ff0;
    local_28 = v3;
    sub_145840150(&local_28);
    local_2c = *(uint32_u *)(*(uint64_u *)&g_147455fd8 + 1192);
    sub_145840400(&g_147455f98, &local_2c, &g_147455fd0);
    *(ptr_u *)&g_147bc7e88 = (void *)&g_147457d40;
    *(ptr_u *)&g_147bc7e98 = (void *)&g_1474583a8;
    *(ptr_u *)&g_147bc7e60 = (void *)&g_147457180;
    *(ptr_u *)&g_1474fa588 = (void *)&g_147457ba0;
    *(ptr_u *)&g_147bc7ea0 = (void *)&g_147457400;
    *(ptr_u *)&g_14999abb8 = (void *)&g_1474574e0;
    *(ptr_u *)&g_14999abe8 = (void *)&g_147457f90;
    *(ptr_u *)&g_14999abe0 = (void *)&g_147457fa8;
    *(ptr_u *)&g_1474fa590 = (void *)&g_147458320;
    *(ptr_u *)&g_1474fc258 = (void *)&g_147458368;
    *(ptr_u *)&g_1478aef20 = (void *)&g_147458418;
    *(ptr_u *)&g_147bc7ed8 = (void *)&g_147458490;
    sub_1458413c0();
    *(uint128_t *)&g_147455f50 = 0;
    sub_145840120();
    *(ptr_u *)&g_147455f50 = (void *)&g_147455f40;
    sub_141b0bc20(&g_147455f50);
    sub_145840360();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 80))(&g_147455f40, 2);
    ((uint64_t (*)(FD_ANYARGS))sub_1458401a0)(2,   &v4);
    *(uint8_t *)&g_147455f48 = 1;
    return v4;
}

void sub_145840120(void)
{
    *(ptr_u *)&g_147455f58 = (void *)sub_142305c60;
    return;
}

void sub_145840130(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_147457170 == 0), 1)) {
        *(uint8_t *)&g_147457170 = 1;
    }
    return;
}

void sub_145840150(struct s_145840150_0 *a1)
{
    uint128_t v1;
    struct s_145840150_32 *v2;
    struct s_141b18260_0 *v3;
    uint32_t v4;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_145840150_32 *)a1->f0x8_64;
    v3 = (struct s_141b18260_0 *)sub_145840190();
    local_28 = v1;
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    sub_141b18260(v3, &local_28);
    return;
}

void *sub_145840190(void)
{
    return *(ptr_u *)&g_149e24da8;
}

uint64_t sub_1458401a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 != 2) {
        v1 = a1;
    } else {
        sub_145840530();
        *(ptr_u *)&g_14999abc0 = (void *)&g_147457500;
        *(ptr_u *)&g_14999abc8 = (void *)&g_147457b60;
        v1 = 2;
    }
    sub_145840200(v1);
    return ((uint64_t (*)(FD_ANYARGS))sub_1458401f0)(v1);
}

void sub_1458401f0(uint32_t a1)
{
    if (a1 == 32) {
        *(uint8_t *)&g_14745750d = 1;
    }
    return;
}

void sub_145840200(uint32_t a1)
{
    if (a1 == 2) {
        sub_1458406d0();
        *(uint8_t *)&g_147457b6d = 1;
    }
    return;
}

void sub_145840220(void *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    struct class_1461a4e90 *v5;

    if (a2 != 2) {
        class_1461a4d30__vf5((struct class_1461a4d30 *)__noarg, a2); return;
    }
    sub_145840320(0);
    sub_141b15ab0(a1);
    sub_141b15990(a1 + 0x9fc30);
    v1 = a1 + 0x8a340;
    class_1461a4d30__vf5((struct class_1461a4d30 *)__noarg, 2);
    v2 = a1 + 0xa0b20;
    *(ptr_u *)&g_1474f8b30 = v2;
    sub_141b15bd0(v2);
    v3 = a1 + 0x85be8;
    *(ptr_u *)&g_14999abd0 = v1;
    *(ptr_u *)&g_1478aef30 = v3;
    *(ptr_u *)&g_1474fa578 = v3;
    v4 = *(uint64_u *)&g_147bc7ea8;
    *(ptr_u *)&g_1474fa5c0 = a1 + 9608;
    *(ptr_u *)&g_147bc7eb8 = a1 + 0x85c90;
    *(ptr_u *)&g_1474fc250 = a1 + 0x85ca0;
    *(ptr_u *)&g_14999abb0 = a1 + 0x85cc0;
    if (v4 != 0) {
        sub_145840340();
        v5 = (struct class_1461a4e90 *)sub_144f97130(8);
        if (v5 != NULL) {
            v5->vt = (void *)&g_1461a4e90;
        }
        *(ptr_u *)&g_147457be0 = v5;
    }
    return;
}

void class_1461a4d30__vf5(uint64_t a1, uint32_t a2)
{
    sub_145840330(a2); return;
}

void sub_145840320(uint8_t a1)
{
    *(uint8_t *)&g_1474f9978 = a1;
    return;
}

void sub_145840330(uint32_t a1)
{
    if (a1 == 2) {
        sub_145840750(); return;
    }
    return;
}

void sub_145840340(void)
{
    struct s_141b158c0_0 *v1;

    v1 = *(ptr_u *)&g_147bc7ea8;
    if (v1 == NULL || *(uint8_t *)&g_147457cb0 != 0) {
        return;
    }
    sub_141b158c0(v1); return;
}

void sub_145840360(void)
{
    struct s_145840360_32 *v1;
    void *v2;
    struct s_141b18260_0 *v3;
    struct s_145840360_33 *v4;
    uint32_t v5;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = *(ptr_u *)&g_147458408;
    sub_1414f55e0(local_2c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, local_2c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        sub_141b18240(v2, &g_1474583a8, *(uint64_u *)&g_146860098, 0);
        v3 = *(ptr_u *)&g_149e24da8;
        v4 = *(ptr_u *)&g_147458410;
        local_28 = *(uint128_u *)&g_147458408;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_141b18260(v3, &local_28);
    }
    return;
}

void sub_145840400(struct s_145840400_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v4, v6;
    uint32_t v2, v7;
    struct s_1458404d0_0 *v3;
    void *v5, *v9;
    uint8_t v8;

    sub_140004b40(a1);
    v1 = a1->f0x30_16;
    v2 = *(uint32_u *)a2;
    v3 = (struct s_1458404d0_0 *)a1->f0x28_64;
    if (sub_1458404d0(v3, v1, v2) != 0) {
        sub_144d9dab0(a1); return;
    }
    a1->f0x20_8 = 0;
    if (v1 != a1->f0x32_16) {
        v4 = (uint64_t)v1 + 1;
        a1->f0x30_16 = v4;
        v5 = (void *)v3 + ((uint32_t)v1 << 4);
        *(uint32_u *)v5 = v2;
        *(uint64_u *)(v5 + 8) = a3;
    } else {
        sub_145841890((void *)a1 + 40, (uint64_t)v1 + 16, v1);
        v6 = a1->f0x30_16;
        v3 = (struct s_1458404d0_0 *)a1->f0x28_64;
        v7 = *(uint32_u *)a2;
        v4 = (uint64_t)v6 + 1;
        a1->f0x30_16 = v4;
        v8 = a1->f0x20_8 & 1;
        v9 = (void *)v3 + ((uint32_t)v6 << 4);
        *(uint32_u *)v9 = v7;
        *(uint64_u *)(v9 + 8) = a3;
        if (v8 != 0) {
            sub_144d9dab0(a1); return;
        }
    }
    if (v4 != 0) {
        sub_1458414f0(v3, (void *)v3 + ((uint32_t)v4 << 4), v4);
    }
    a1->f0x20_8 = 1;
    sub_144d9dab0(a1); return;
}

void *sub_1458404d0(struct s_1458404d0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_1458404d0_0 *v2;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_1458404d0_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if (__builtin_expect(!!((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3), 0)) {
        return (void *)v2->f0x8_64;
    }
    return NULL;
}

void sub_145840530(void)
{
    struct s_145840530_32 *v1;
    struct s_145840530_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145840530_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf6c312a6, 1);
        v1->f0x20_64 = 0;
        sub_1458405b0(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc5da8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_1458405b0(struct s_1458405b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint64_t local_48;

    v1 = a3 * a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(v1 >= *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200)), 0)) {
        if (sub_1416cc0b0() != 0) {
            v2 = (uint64_t)v1 + 0xffff;
            v3 = sub_142216390((uint32_t)v2 & 0xffff0000);
            v4 = (v2 >> 16 << 1) + 2;
            sub_144fc9930(&local_48, 5);
            v5 = (void *)sub_144d9c140(2, v4);
            sub_144fd9d80(local_48);
            a1->f0x18_64 = (uint64_t)v5;
            memset(v5, 0, v4);
            sub_141b15360(a1, v3, a2, a3);
            return;
        }
    }
    sub_144fc9930(&local_48, 5);
    v3 = sub_144d9c140(64, v1);
    sub_144fd9d80(local_48);
    a1->f0x18_64 = 0;
    sub_141b15360(a1, v3, a2, a3);
    return;
}

void sub_1458406d0(void)
{
    struct s_1458406d0_32 *v1;
    struct s_1458406d0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_1458406d0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xd8e97210, 1);
        v1->f0x20_64 = 0;
        sub_1458405b0(v1, (uint32_t)v3, 88);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc5dd8 = v1;
    sub_144fd9d80(v4);
    return;
}

struct s_144fd9d80_16 *sub_145840750(void)
{
    struct s_145840750_32 *v1;
    struct s_145840750_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145840750_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xb6c60388, 1);
        v1->f0x20_64 = 0;
        sub_1458405b0(v1, (uint32_t)v3, 336);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc6828 = v1;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}

void sub_1458407d0(uint32_t a1)
{
    struct s_1459f7c80_0 *v1;

    *(uint8_t *)&g_147457d4a = 0;
    if (((a1 != 2) | (uint8_t)sub_145840930()) == 0) {
        v1 = (struct s_1459f7c80_0 *)sub_144d9c140(16, 0xbee40);
        if (v1 != NULL) {
            sub_1459f7c80(v1, __noarg);
            sub_1459f7c80((void *)v1 + 0x2fb90, __noarg);
            sub_1459f7c80((void *)v1 + 0x5f720, __noarg);
            sub_1459f7c80((void *)v1 + 0x8f2b0, __noarg);
        }
        sub_145840c20(*(uint64_u *)&g_147457d70, *(uint16_u *)&g_147457d7a);
        *(ptr_u *)&g_147457d70 = v1;
        *(uint32_u *)&g_147457d78 = 0x40004;
        sub_145840950(v1, 0);
        sub_145840950(*(uint64_u *)&g_147457d70 + 0x2fb90, 1);
        sub_145840950(*(uint64_u *)&g_147457d70 + 0x5f720, 2);
        sub_145840950(*(uint64_u *)&g_147457d70 + 0x8f2b0, 3);
        *(uint8_t *)&g_147457d48 = 1;
    } else if (a1 == 32) {
        if ((*(uint8_t *)&g_147457d48 & 1) != 0) {
            *(uint64_u *)&g_147457f18 = *(uint64_u *)&g_147bc7e90;
            sub_145840950(*(uint64_u *)&g_147457d70, 0);
            sub_145840950(*(uint64_u *)&g_147457d70 + 0x2fb90, 1);
            sub_145840950(*(uint64_u *)&g_147457d70 + 0x5f720, 2);
            sub_145840950(*(uint64_u *)&g_147457d70 + 0x8f2b0, 3);
            sub_145840b70();
            sub_145840bc0(); return;
        }
    }
    return;
}

int8_t sub_145840930(void)
{
    return (*(uint16_u *)&g_147457d78 != 0) & *(uint8_t *)&g_147457d48;
}

void sub_145840950(void *a1, uint8_t a2)
{
    struct class_14631a6d0 *v1;
    void *v2;
    struct s_145840950_32 *v3;
    struct s_145840950_33 *v4;
    uint32_t local_28;
    uint32_t local_24;

    *(uint8_t *)a1 = a2;
    v1 = (struct class_14631a6d0 *)sub_145840a00(a1 + 0x2fb10);
    v2 = a1 + 0x2fa18;
    v1->f0x8_64 = (uint64_t)a1;
    local_28 = 1;
    v3 = (struct s_145840950_32 *)sub_141b15580(v2, &local_28);
    v3->f0x8_64 = 0;
    sub_141b15550(a1, (void *)v3 + 8);
    v3->f0x0_64 = (uint64_t)a1;
    v3->f0x58_64 = 0;
    sub_141b15560(a1, (void *)v3 + 88);
    v3->f0x50_64 = (uint64_t)a1;
    local_24 = 2;
    v4 = (struct s_145840950_33 *)sub_141b15580(v2, &local_24);
    v4->f0x30_64 = 0;
    sub_141b15570(a1, (void *)v4 + 48);
    v4->f0x28_64 = (uint64_t)a1;
    sub_145840a50(a1, 1); return;
}

struct class_14631a6d0 *sub_145840a00(struct s_145840a00_0 *a1)
{
    struct class_14631a6d0 *v1, *v2;

    v1 = (struct class_14631a6d0 *)a1->f0x58_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = (struct class_14631a6d0 *)sub_144f97130(16);
    if (v2 != NULL) {
        v2->vt = (void *)&g_14631a6d0;
        v2->f0x8_64 = 0;
    }
    a1->f0x58_64 = (uint64_t)v2;
    return v2;
}

void sub_145840a50(void *a1, uint8_t a2)
{
    sub_141af4530(a1 + 0x2fae0);
    sub_141b156e0(a1 + 0x17cd0);
    sub_141b157b0(a1 + 0x2f990);
    sub_141b15680(a1 + 0x2fa10);
    sub_145840ae0(a1 + 0x2fa50);
    sub_145840af0(a1 + 0x2fb10);
    if (a2 == 0) {
        return;
    }
    sub_141b156e0(a1 + 16);
    sub_141b15670(a1 + 0x2fa48);
    sub_141b156a0(a1 + 0x2fa60); return;
}

void sub_145840ae0(void *a1)
{
    *(uint16_u *)a1 = 0;
    return;
}

void sub_145840af0(struct s_145840af0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_145840af0_32 *v5;

    sub_141b15840((void *)a1 + 64);
    a1->f0x24_32 = 0;
    a1->f0x34_32 = 0;
    a1->f0x4_32 = 0;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x14_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if ((uint8_t)sub_14138c640(v5->f0x10_32) != 0) {
            VCALL(v5, 3)(v5);
        }
        VCALL(v5, 0)(v5, 1);
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    a1->f0x14_32 = 0;
    return;
}

void sub_145840b70(void)
{
    void *v1;
    uint64_t local_10;

    *(uint64_u *)&g_147457f20 = *(uint64_u *)&g_147bc7e98;
    sub_140936f40(&local_10);
    v1 = *(ptr_u *)(local_10 + 472);
    *(uint64_u *)&g_147457f28 = VCALL(v1, 16)(v1);
    return;
}

void *sub_145840bb0(void *a1)
{
    return a1 + 8;
}

void sub_145840bc0(void)
{
    struct class_146195790 *v1;
    struct class_146194cc0 *v2;

    *(uint64_u *)&g_147457ef0 = 0;
    sub_145840c10();
    *(ptr_u *)&g_147457ee8 = (void *)&g_147457ed8;
    v1 = *(ptr_u *)&g_14aad3ce0;
    v2 = (struct class_146194cc0 *)v1->f0x8_64;
    v2->vt->vf27(v2, &g_147457ee8); return;
}

void sub_145840c10(void)
{
    *(ptr_u *)&g_147457ef0 = (void *)sub_145b76240;
    return;
}

void sub_145840c20(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 0x2fb90;
    v2 = 0;
    do {
        sub_145840c70(a1 + v2);
        v2 = v2 + 0x2fb90;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145840c70(struct s_145840c70_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    sub_145840ef0((void *)a1 + 0x2fb10);
    sub_145840e70((void *)a1 + 0x2fa18);
    v1 = (void *)a1->f0x2fa00_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x2f9f4_32 = 0;
    v2 = a1->f0x2f9f8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x2f9f0_32 = 0;
    a1->f0x2f9f8_64 = 0;
    a1->f0x17d54_32 = 0;
    v3 = a1->f0x17d58_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x17d50_32 = 0;
    a1->f0x17d58_64 = 0;
    a1->f0x17d44_32 = 0;
    v4 = a1->f0x17d48_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x17d40_32 = 0;
    a1->f0x17d48_64 = 0;
    a1->f0x17d34_32 = 0;
    v5 = a1->f0x17d38_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x17d30_32 = 0;
    a1->f0x17d38_64 = 0;
    a1->f0x17d24_32 = 0;
    v6 = a1->f0x17d28_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x17d20_32 = 0;
    a1->f0x17d28_64 = 0;
    a1->f0x94_32 = 0;
    v7 = a1->f0x98_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x84_32 = 0;
    v8 = a1->f0x88_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v9 = a1->f0x78_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v10 = a1->f0x68_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    return;
}

void sub_145840e70(struct s_145840e70_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_145840e70_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_145840e70_32 *)v4->f0x80_64;
                    sub_14294c3b0(v4);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = a1->f0x0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_145840ef0(struct s_145840ef0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    sub_145840af0(a1);
    v1 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_141b15840((void *)a1 + 64);
    a1->f0x34_32 = 0;
    v2 = a1->f0x38_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v4 = a1->f0x18_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_145840fb0(uint32_t a1)
{
    struct s_145840fb0_33 *v1;
    uint32_t v2, v3, v5, v9;
    uint64_t v4, v15;
    struct s_145840fb0_36 *v6;
    struct s_145840fb0_34 *v7;
    struct s_145840fb0_35 *v8;
    int32_t v10, v12, v13, v17, v18;
    bool v11;
    void *v14, *v19;
    struct s_145840fb0_32 *v16;
    int64_t v20;
    uint32_t local_64;
    uint64_t local_60;

    if (__builtin_expect(!!(a1 != 32), 0)) {
        if (a1 != 2) {
            return;
        }
        if (*(uint16_u *)&g_147457c90 == 0) {
            *(uint8_t *)&g_147457bc1 = 0;
            sub_145846f20(); return;
        }
        v1 = (struct s_145840fb0_33 *)&g_147457c80;
        v2 = 0;
        v3 = *(uint32_u *)&g_147457ce8;
        do {
            v4 = v1->f0x8_64 + (uint64_t)v2 * 36;
            v5 = *(uint32_u *)v4;
            local_64 = v5;
            if (v3 != 0) {
                v6 = *(ptr_u *)(*(uint64_u *)&g_147457ce0 + ((uint64_t)(v5 % v3) << 3));
                for (; v6 != NULL; v6 = v6->f0x10_64) {
                    if (v5 == v6->f0x0_32) goto continue_b22;
                }
            }
            v7 = (struct s_145840fb0_34 *)sub_144f97130(224);
            if (v7 != NULL) {
                v7->f0x0_64 = v4 + 4;
                v7->f0x10_64 = 0;
                v7->f0x18_32 = 0;
                v7->f0xa8_64 = 0;
                v7->f0xb0_32 = 0;
                *(v256_u *)((void *)v7 + 96) = v256(0, 0, 0, 0);
                v7->f0x80_32 = 0;
                *(uint128_u *)((void *)v7 + 136) = 0;
                *(uint128_u *)((void *)v7 + 148) = 0;
                *(v256_u *)((void *)v7 + 184) = v256(0, 0, 0, 0);
            }
            v8 = *(ptr_u *)&g_147bc6828;
            local_60 = (uint64_t)v7;
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                sub_141c3c0c0((void *)v7 + 120, v9, 0);
            }
            v7->f0xd8_16 = 1;
            v7->f0xda_8 = 1;
            v7->f0x68_64 = 0;
            *(uint128_t *)((void *)v7 + 64) = 0;
            v7->f0xdb_32 = 0;
            v7->f0xdf_8 = 0;
            sub_141b15fe0(&local_64, &local_60);
            v3 = *(uint32_u *)&g_147457ce8;
        continue_b22:
            v10 = v2 + 1;
            v11 = v10 >= v1->f0x10_16;
            v1 = v11 ? NULL : v1;
            v12 = v11 ? 0 : v10;
            v2 = v12;
        } while (v2 != 0 || v1 != NULL);
        *(uint8_t *)&g_147457bc1 = 0;
        sub_145846f20(); return;
    }
    *(uint8_t *)&g_147457cb1 = 0;
    *(uint8_t *)&g_147457bc1 = 0;
    v13 = *(uint32_u *)&g_147457ce8;
    if (v13 < 1) {
        return;
    }
    v14 = *(ptr_u *)&g_147457ce0;
    v15 = 0;
    for (;;) {
        v16 = *(ptr_u *)(v14 + (v15 << 3));
        if (v16 != NULL) break;
        v15 = v15 + 1;
        if ((uint64_t)v13 == v15) {
            return;
        }
    }
    do {
        sub_1458411f0(v16->f0x8_64);
        v16 = (struct s_145840fb0_32 *)v16->f0x10_64;
        if (v16 != NULL) continue;
        v17 = *(uint32_u *)&g_147457ce8;
        v18 = v15 + 1;
        if (v18 >= v17) continue;
        v19 = *(ptr_u *)&g_147457ce0;
        v20 = (int64_t)v18 + 1;
        for (;;) {
            v16 = *(ptr_u *)(v19 + (v20 << 3) - 8);
            if (((v16 == NULL) & (v20 < v17)) != 0) {
                v20 = v20 + 1;
            } else {
                break;
            }
        }
        v15 = v20 - 1;
    } while (v16 != NULL);
    return;
}

void sub_1458411f0(struct s_1458411f0_0 *a1)
{
    uint64_t v1;

    sub_1458412f0((void *)a1 + 136);
    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    sub_145841260(a1->f0x98_64, a1->f0xa2_16);
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    return;
}

void sub_145841260(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7;
    void *v3, *v4, *v6;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_145507240(a1); return;
    }
    v1 = (uint64_t)a2 * 56;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        *(uint32_u *)(v3 + 44) = 0;
        v4 = v3 + 48;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 40) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v3 + 28) = 0;
        v6 = v3 + 32;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v3 + 24) = 0;
        *(uint64_u *)v6 = 0;
        v2 = v2 + 56;
        if (v1 == v2) break;
    }
    sub_145507240(a1); return;
}

void sub_1458412f0(struct s_1458412f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9;
    uint64_t v3, v5, v8, v10;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1040 + (uint64_t)v2;
    v4 = v2 + 72;
    for (;;) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b10;
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v6 - 4) = 0;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 - 8) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v6 - 20) = 0;
            v9 = v6 - 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 - 24) = 0;
            *(uint64_u *)v9 = 0;
        continue_b10:
            v5 = v5 + 1;
            v6 = v6 + 64;
        } while (v5 != 16);
        v2 = v2 + 1040;
        v4 = v4 + 1040;
        if ((uint64_t)v2 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_1458413c0(void)
{
    v256_t v1;
    struct s_1458413c0_32 *v2;
    uint16_t v3, v4;
    uint8_t v5;
    struct s_1458413c0_33 *v6;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b0[12];
    uint8_t local_a0[12];
    uint8_t local_8c[68];

    v1 = *(v256_t *)&g_14615a860;
    *(uint32_u *)local_8c = 0;
    *(v256_u *)&local_8c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_8c[4] = v1;
    *(uint16_u *)&g_14745842a = (uint16_t)sub_141819250(local_8c);
    *(uint128_t *)local_c8 = 0;
    sub_141d65570(local_c8, 1);
    v2 = *(ptr_u *)&local_c8[8];
    v2->f0x0_8 = 87;
    v2->f0x9_8 = 0;
    v2->f0x1_64 = 0;
    *(uint128_t *)local_d8 = 0;
    v4 = *(uint16_u *)&g_14745842a;
    v3 = *(uint16_u *)&g_149dd6f40;
    v5 = *(uint8_t *)&g_149c3d7e4;
    sub_141d186a0(local_d8, 1);
    v6 = *(ptr_u *)&local_d8[8];
    v6->f0x0_16 = v4;
    v6->f0x2_16 = v3;
    v6->f0x4_8 = v5;
    v6->f0x5_8 = 0;
    *(ptr_u *)local_a0 = v6;
    *(ptr_u *)local_b0 = v2;
    *(uint32_u *)&local_a0[8] = 1;
    *(uint32_u *)&local_b0[8] = 1;
    sub_1415f2100(*(uint64_u *)&g_148fdc4f8, *(uint8_t *)&g_148fdc500, 5, local_b0, local_a0, *(uint64_u *)&g_149dd6f38);
    sub_144d9c130(v6);
    sub_144d9c130(v2); return;
}

void sub_1458414f0(struct s_1458414f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v13, v16, v29, v35, v41, v49, v51, v54;
    struct s_1458414f0_0 *v4, *v47, *v48, *v53;
    int64_t v6, v9, v10, v14, v15, v17, v20, v30, v31, v32, v33, v34, v36, v42;
    void *v11, *v18, *v19, *v21, *v23, *v24, *v25, *v26, *v28, *v37, *v38, *v39, *v40, *v43, *v45, *v46,
        *v55;
    uint32_t v12, v22, v27, v44, v50, v52;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        local_60 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_60;
            do {
                sub_142305c90(local_50, a1, local_60);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1458414f0(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_1458414f0(a1, v3, a3);
                    v2 = local_60;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) {
                    a2 = (void *)local_60;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        local_58 = v5;
        v6 = v5 >> 1;
        v7 = (v5 << 4) + (uint64_t)a1;
        v8 = (v6 << 4) + (uint64_t)a1;
        v9 = v1 >> 5;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v13 = *(uint64_u *)(v11 + 8);
            if (v9 > v6) {
                v14 = v10;
            } else {
                v15 = v10;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)((void *)a1 + (v17 << 4)) >= *(uint32_u *)((void *)a1 + (v14 << 4))) {
                        v14 = v17;
                    }
                    v18 = (void *)a1 + (v14 << 4);
                    v19 = (void *)a1 + (v15 << 4);
                    *(uint32_u *)v19 = *(uint32_u *)v18;
                    *(uint64_u *)(v19 + 8) = *(uint64_u *)(v18 + 8);
                    v15 = v14;
                } while (v15 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v14 == v6) {
                v14 = local_58;
                *(uint32_u *)v8 = *(uint32_u *)v7;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)(v7 + 8);
            }
            if (__builtin_expect(!!(v14 >= v9), 0)) {
                for (;;) {
                    v20 = (v14 - 1) >> 1;
                    v21 = (void *)a1 + (v20 << 4);
                    v22 = *(uint32_u *)v21;
                    if (v22 >= v12) break;
                    v23 = (void *)a1 + (v14 << 4);
                    *(uint32_u *)v23 = v22;
                    *(uint64_u *)(v23 + 8) = *(uint64_u *)(v21 + 8);
                    if (v20 < v9) {
                        v14 = v20;
                        goto continue_b32;
                    }
                    v14 = v20;
                }
            }
        continue_b32:
            v24 = (void *)a1 + (v14 << 4);
            *(uint32_u *)v24 = v12;
            *(uint64_u *)(v24 + 8) = v13;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v25 = (void *)local_60;
        if ((int64_t)((uint64_t)v25 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v26 = v25 - 16;
            v27 = *(uint32_u *)v26;
            v28 = v25 - 8;
            v29 = *(uint64_u *)v28;
            *(uint32_u *)v26 = a1->f0x0_32;
            *(uint64_u *)v28 = a1->f0x8_64;
            v30 = (uint64_t)v26 - (uint64_t)a1;
            v31 = (v30 >> 4) - 1;
            v32 = v31 >> 1;
            if (__builtin_expect(!!(v32 < 1), 0)) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 << 1;
                    v36 = v35 + 2;
                    v33 = v35 + 1;
                    if (*(uint32_u *)((void *)a1 + (v36 << 4)) >= *(uint32_u *)((void *)a1 + (v33 << 4))) {
                        v33 = v36;
                    }
                    v37 = (void *)a1 + (v33 << 4);
                    v38 = (void *)a1 + (v34 << 4);
                    *(uint32_u *)v38 = *(uint32_u *)v37;
                    *(uint64_u *)(v38 + 8) = *(uint64_u *)(v37 + 8);
                    v34 = v33;
                } while (v34 < v32);
            }
            if (((uint8_t)v30 & 0x10) == 0 && v33 == v32) {
                v39 = (void *)a1 + (v31 << 4);
                v40 = (void *)a1 + (v32 << 4);
                *(uint32_u *)v40 = *(uint32_u *)v39;
                *(uint64_u *)(v40 + 8) = *(uint64_u *)(v39 + 8);
                v33 = v31;
            }
            if (v33 < 1) goto continue_b50;
            for (;;) {
                v41 = v33 - 1;
                v42 = v41 >> 1;
                v43 = (void *)a1 + (v42 << 4);
                v44 = *(uint32_u *)v43;
                if (v44 >= v27) break;
                v45 = (void *)a1 + (v33 << 4);
                *(uint32_u *)v45 = v44;
                *(uint64_u *)(v45 + 8) = *(uint64_u *)(v43 + 8);
                if (__builtin_expect(!!(v41 <= 1), 1)) {
                    v33 = 0;
                    break;
                }
                v33 = v42;
            }
        continue_b50:
            v46 = (void *)a1 + (v33 << 4);
            *(uint32_u *)v46 = v27;
            *(uint64_u *)(v46 + 8) = v29;
            v25 = v26;
        } while (v30 > 16);
        return;
    }
L_b1:
    if ((((void *)&a1->f0x10_32 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v47 = a1;
    v48 = (void *)a1 + 16;
    v49 = 16;
    for (;;) {
        v50 = v47->f0x10_32;
        v51 = v47->f0x18_64;
        if (v50 >= a1->f0x0_32) {
            v52 = *(uint32_u *)((void *)v48 - 16);
            v53 = v48;
            for (;;) {
                if (v50 >= v52) break;
                v53->f0x0_32 = v52;
                v53->f0x8_64 = *(uint64_u *)((void *)v53 - 8);
                v52 = *(uint32_u *)((void *)v53 - 32);
                v53 = (void *)v53 - 16;
            }
            v53->f0x0_32 = v50;
        } else {
            v54 = v49;
            do {
                v55 = (void *)a1 + v54;
                *(uint32_u *)v55 = *(uint32_u *)(v55 - 16);
                *(uint64_u *)(v55 + 8) = *(uint64_u *)(v55 - 8);
                v54 = v54 - 16;
            } while (v54 != 0);
            a1->f0x0_32 = v50;
            v53 = a1;
        }
        v53->f0x8_64 = v51;
        if ((void *)&v48->f0x10_32 == a2) {
            return;
        }
        v47 = v48;
        v48 = (void *)v48 + 16;
        v49 = v49 + 16;
    }
}

void sub_145841890(struct s_145841890_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23;
    uint64_t v2, v3, v4, v5, v6, v9, v12, v13, v16;
    v256_t v10, v11, v14, v24, v25, v26, v27, v28;
    uint128_t v29, v30;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v9 = v4 << 4;
        v10 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v11 = v_eq32x8(v10, v10);
        v12 = v2 - v9 - 16;
        v13 = ((v12 >> 4) + 8) & 0xfffffffffffffff8;
        v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = (void *)(v3 + v9);
        v16 = 0;
        do {
            v17 = v15 + 32;
            v18 = v15 + 48;
            v19 = v15 + 16;
            v20 = v15 + 96;
            v21 = v15 + 112;
            v22 = v15 + 64;
            v23 = v15 + 80;
            v24 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v11);
            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v11);
            v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            v30 = v_shuffle32x4(v29, v29, 0, 2, 1, 3);
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v30 >> 32) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v30 >> 48) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v30 >> 64) & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            if (((uint8_t)(v30 >> 80) & 1) != 0) {
                *(uint32_u *)v23 = 0;
            }
            if (((uint8_t)(v30 >> 96) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            if (((uint8_t)(v30 >> 112) & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            v16 = v16 + 8;
            v15 = v15 + 128;
        } while (v13 != v16);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
