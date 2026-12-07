#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/task/ai_1402ed0e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1403e20d0.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_1406260a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407959b0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419331f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2cb0.h"
#include "americas/src/sub_story/game/system/system_141e21df0.h"
#include "americas/src/sub_story/game/physics/physics_141fdef90.h"
#include "americas/src/sub_story/game/scene/scene_142e06fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f030.h"
#include "americas/src/sub_story/game/renderer/renderer_142e0f140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec3c0.h"
#include "americas/src/sub_story/game/script/script_1430fda80.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/scene/scene_144a19df0.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/camera/camera_144a5d600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec1000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/network_1452c97b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bb0e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edefa0.h"

void sub_1456d7150(uint32_t a1)
{
    sub_1456d7e40(a1);
    sub_1456d7210(a1);
    sub_1456d72b0(a1);
    sub_140794c30(a1);
    sub_1456d7220(a1);
    sub_1456d71f0();
    sub_1456d7200(a1);
    sub_1456d72d0(a1);
    sub_1456d7230(a1);
    sub_1456d79f0(a1);
    sub_1456d7240(a1);
    sub_1456d7500(a1);
    sub_1407951a0(a1);
    sub_1456d73f0(a1);
    sub_1456d7250(a1);
    sub_1456d7260(a1);
    sub_1456d7270(a1);
    sub_1456d7280(a1);
    sub_1456d7290(a1);
    sub_1456d72a0(a1);
    sub_1456d7320(a1); return;
}

void sub_1456d71f0(void)
{
    sub_1456d72f0(); return;
}

void sub_1456d7200(uint32_t a1)
{
    if (a1 == 2) {
        sub_1456d75f0(); return;
    }
    return;
}

void sub_1456d7210(uint32_t a1)
{
    if (a1 == 2) {
        sub_1456d7350(); return;
    }
    return;
}

void sub_1456d7220(uint32_t a1)
{
    if (a1 == 32) {
        sub_1407955f0(); return;
    }
    return;
}

void sub_1456d7230(uint32_t a1)
{
    if (a1 == 32) {
        sub_1456d8240(); return;
    }
    return;
}

void sub_1456d7240(uint32_t a1)
{
    if (a1 == 32) {
        sub_1456d7470(); return;
    }
    return;
}

void sub_1456d7250(uint32_t a1)
{
    if (a1 == 2) {
        sub_140794c90(); return;
    }
    return;
}

void sub_1456d7260(uint32_t a1)
{
    if (a1 == 2) {
        sub_1456d7770(); return;
    }
    return;
}

void sub_1456d7270(uint32_t a1)
{
    if (a1 == 2) {
        sub_1456d76f0(); return;
    }
    return;
}

void sub_1456d7280(uint32_t a1)
{
    if (a1 == 2) {
        sub_1456d7670(); return;
    }
    return;
}

void sub_1456d7290(uint32_t a1)
{
    if (a1 == 2) {
        sub_1456d7970(); return;
    }
    return;
}

void sub_1456d72a0(uint32_t a1)
{
    if (a1 == 2) {
        sub_1456d77f0(); return;
    }
    return;
}

void sub_1456d72b0(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    *(uint8_t *)&g_1492e3328 = *(uint8_t *)&g_1492e3328 | 0xf;
    *(uint8_t *)&g_1492e3329 = *(uint8_t *)&g_1492e3329 | 1;
    sub_1456d7370(); return;
}

void sub_1456d72d0(uint32_t a1)
{
    if (a1 != 2) {
        return;
    }
    sub_1456d7870();
    sub_1456d78f0(); return;
}

void sub_1456d72f0(void)
{
    *(uint64_u *)&g_147c747d0 = 0x42b4000042c80000;
    *(uint64_u *)((void *)&g_147c747d0 + 8) = 0x441c400042700000;
    *(uint64_u *)&g_147c747e0 = 0x43c8000043610000;
    return;
}

void sub_1456d7320(uint32_t a1)
{
    if (a1 == 32) {
        sub_1419331f0(&g_148001e68, 0);
        *(uint32_u *)&g_148001fc8 = 0;
    }
    return;
}

void sub_1456d7350(void)
{
    sub_1456d83f0();
    sub_1456d73a0(*(uint64_u *)&g_14abcd240); return;
}

void sub_1456d7370(void)
{
    struct s_1456d7370_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    *(uint32_u *)&g_146a36b9c = (uint32_t)sub_144e4bcc0(v1->f0x78_32, v1->f0x74_32);
    return;
}

void sub_1456d73a0(struct s_144079490_0 *a1)
{
    sub_141795170(a1, "common:/data/ai/VehicleDrivingStyles", "meta", sub_1456d73e0(), &g_147c363b8);
    return;
}

struct class_14659e650 *sub_1456d73e0(void)
{
    return *(ptr_u *)&g_146a31c78;
}

void sub_1456d73f0(uint32_t a1)
{
    uint32_t v1;

    if (a1 != 2) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a04ec10 + 12);
    if (*(uint32_u *)&g_14a02e300 * 1392 / 100 < v1) {
        sub_140795040(v1);
    }
    if (*(uint32_u *)&g_14a02e310 * 1392 / 100 < v1) {
        sub_1407957e0(v1);
    }
    if (*(uint32_u *)&g_14a02e330 * 1392 <= 0x18fff) {
        sub_140795470(1024); return;
    }
    return;
}

void sub_1456d7470(void)
{
    struct s_14056eb30_0 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a024610 == 0), 1)) {
        v1 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v1, "common:/data/ai/vehicleAI/ParkingSplineData", "meta") != 0) {
            if ((uint8_t)sub_1456d74c0(*(uint64_u *)&g_14abcd240) != 0) {
                *(uint8_t *)&g_14a024610 = 1;
            }
        }
    }
    return;
}

int32_t sub_1456d74c0(struct s_140115800_0 *a1)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_146ab4438;
    return sub_1419cf760(a1, "common:/data/ai/vehicleAI/ParkingSplineData", "meta", &local_8, &g_14a02ce80);
}

void sub_1456d7500(uint32_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 == 32) {
        sub_141bf2af0(&g_14ab6c2d0, &g_147c80800);
        sub_141bf2af0(&g_14ab6c1a8, &g_147c80878);
        sub_141bf2af0(&g_14ab6c310, &g_147c80828);
        sub_141bf2af0(&g_14ab6c1e8, &g_147c808a0);
        sub_141bf2af0(&g_14ab6c350, &g_147c80850);
        sub_141bf2af0(&g_14ab6c228, &g_147c808c8);
        *(ptr_u *)local_20 = &local_28;
        local_28 = (uint64_t)&g_14a020eb0;
        *(ptr_u *)&local_20[8] = (void *)sub_142e1c0a0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_141bf2cb0(205, local_20, sub_140004380, sub_1401167b0);
        sub_145bb0f30(&g_14a0238e0, 3, 3);
        *(uint64_u *)&g_14a024220 = 0;
    }
    return;
}

void sub_1456d75f0(void)
{
    struct s_1456d75f0_32 *v1;
    struct s_1456d75f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_1456d75f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x8586fcae, 10);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 128);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492e3318 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_1456d7670(void)
{
    struct s_1456d7670_32 *v1;
    struct s_1456d7670_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_1456d7670_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe9a4a283, 10);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 3216);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a01e730 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_1456d76f0(void)
{
    struct s_1456d76f0_32 *v1;
    struct s_1456d76f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_1456d76f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x1ee7f625, 10);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 6400);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a02e348 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_1456d7770(void)
{
    struct s_1456d7770_32 *v1;
    uint64_t v2, v4;
    struct s_1456d7770_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x225cd08, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 8), 8);
    v3 = (struct s_1456d7770_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 7744);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a0206d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1456d77f0(void)
{
    struct s_1456d77f0_32 *v1;
    uint64_t v2, v4;
    struct s_1456d77f0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xff757537, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 55), 55);
    v3 = (struct s_1456d77f0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 896);
    }
    v4 = local_18;
    *(ptr_u *)&g_147c748f0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1456d7870(void)
{
    struct s_1456d7870_32 *v1;
    uint64_t v2, v4;
    struct s_1456d7870_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x38a08845, 250);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 69), 69);
    v3 = (struct s_1456d7870_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1440);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a1e8388 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1456d78f0(void)
{
    struct s_1456d78f0_32 *v1;
    uint64_t v2, v4;
    struct s_1456d78f0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x1c2fae6b, 75);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 107), 107);
    v3 = (struct s_1456d78f0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 128);
    }
    v4 = local_18;
    *(ptr_u *)&g_147f0de60 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1456d7970(void)
{
    struct s_1456d7970_32 *v1;
    uint64_t v2, v4;
    struct s_1456d7970_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa53ca289, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 137), 137);
    v3 = (struct s_1456d7970_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 7216);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492db3b8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1456d79f0(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    *(uint16_u *)&g_14a172bfc = 257;
    if (*(uint32_u *)&g_14a172b58 <= 1023) {
        sub_1407959b0(1024);
    }
    if (*(uint32_u *)&g_14a172b68 <= 99) {
        sub_1456d7b00(&g_14a172b68, 100);
    }
    if (*(uint32_u *)&g_14a172b78 <= 99) {
        sub_1456d7b00(&g_14a172b78, 100);
    }
    if (*(uint32_u *)&g_14a172b88 <= 99) {
        sub_1456d7b00(&g_14a172b88, 100);
    }
    if (*(uint32_u *)&g_14a172b98 <= 99) {
        sub_1456d7b00(&g_14a172b98, 100);
    }
    if (*(uint32_u *)&g_14a172ba8 <= 99) {
        sub_1456d7b00(&g_14a172ba8, 100);
    }
    if (*(uint32_u *)&g_14a172bb8 <= 99) {
        sub_1456d7b00(&g_14a172bb8, 100);
    }
    if (*(uint32_u *)&g_14a172bc8 <= 99) {
        sub_1456d7b00(&g_14a172bc8, 100);
    }
    if (*(uint32_u *)&g_14a172bd8 <= 99) {
        sub_1456d7b00(&g_14a172bd8, 100);
    }
    *(uint32_u *)&g_14a172c00 = *(uint32_u *)&g_14a172c00 | 0x1ac;
    return;
}

void sub_1456d7b00(struct s_1456d7b00_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1456d7b70(void)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    uint32_t local_c;

    sub_140794d70();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x8b495bbb % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        *(uint8_t *)&g_14a184038 = 1;
        return;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0x8b495bbb) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            *(uint8_t *)&g_14a184038 = 1;
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (__builtin_expect(!!(v7 != 0x3fffff), 1)) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_c, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7);
            sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 19, 1);
            return;
        }
    }
    *(uint8_t *)&g_14a184038 = 1;
    return;
}

struct s_1456d7c20_0 *sub_1456d7c20(struct s_1456d7c20_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

void sub_1456d7d60(void)
{
    uint32_t v1;
    void *v2, *v7, *v9;
    uint64_t v3, v5, v8, v10;
    struct s_1456d7d60_32 *v4, *v6;

    v1 = *(uint32_u *)&g_14a1e78d0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14a1e78d4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a1e78d8;
    v3 = (uint64_t)v1 * 1552 + (uint64_t)v2;
    v4 = v2 + 64;
    for (;;) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b10;
            *(uint8_t *)v7 = 128;
            v6->f0x24_32 = 0;
            v8 = v6->f0x28_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v6->f0x20_32 = 0;
            v6->f0x28_64 = 0;
            sub_1457a97a0(v6);
            *(uint32_u *)((void *)v6 - 12) = 0;
            v9 = (void *)v6 - 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)((void *)v6 - 16) = 0;
            *(uint64_u *)v9 = 0;
            sub_145edefa0((void *)v6 - 32);
        continue_b10:
            v5 = v5 + 1;
            v6 = (void *)v6 + 96;
        } while (v5 != 16);
        v2 = v2 + 1552;
        v4 = (void *)v4 + 1552;
        if ((uint64_t)v2 == v3) break;
    }
    *(uint32_u *)&g_14a1e78d4 = 0;
    return;
}

void sub_1456d7e40(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17;
    uint64_t v3, v6, v9, v12, v15, v18;
    uint32_t local_2c;
    uint8_t local_28[17];

    if (__builtin_expect(!!(a1 != 32), 0)) {
        if (a1 == 2) {
            sub_1456d8090(*(uint64_u *)&g_14abcd240); return;
        }
    } else {
        if (*(uint32_u *)&g_14a1efc6c != 0) {
            return;
        }
        v1 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
        local_2c = 0x33cc3801;
        sub_1410872a0(&g_14a1efc68, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v2 = *(uint32_u *)&local_28[12];
            v3 = (uint64_t)(v2 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v2 & 0xf) << 3);
            *(uint32_u *)(v3 + 16) = 0x33cc3801;
            *(uint32_u *)(v3 + 20) = v1;
        }
        v4 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 568);
        local_2c = 0xa70e3a03;
        sub_1410872a0(&g_14a1efc68, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v5 = *(uint32_u *)&local_28[12];
            v6 = (uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v5 & 0xf) << 3);
            *(uint32_u *)(v6 + 16) = 0xa70e3a03;
            *(uint32_u *)(v6 + 20) = v4;
        }
        v7 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 576);
        local_2c = 0x64662362;
        sub_1410872a0(&g_14a1efc68, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v8 = *(uint32_u *)&local_28[12];
            v9 = (uint64_t)(v8 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v8 & 0xf) << 3);
            *(uint32_u *)(v9 + 16) = 0x64662362;
            *(uint32_u *)(v9 + 20) = v7;
        }
        v10 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 584);
        local_2c = 0xc6843454;
        sub_1410872a0(&g_14a1efc68, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v11 = *(uint32_u *)&local_28[12];
            v12 = (uint64_t)(v11 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v11 & 0xf) << 3);
            *(uint32_u *)(v12 + 16) = 0xc6843454;
            *(uint32_u *)(v12 + 20) = v10;
        }
        v13 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 592);
        local_2c = 0x4ff09a83;
        sub_1410872a0(&g_14a1efc68, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v14 = *(uint32_u *)&local_28[12];
            v15 = (uint64_t)(v14 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v14 & 0xf) << 3);
            *(uint32_u *)(v15 + 16) = 0x4ff09a83;
            *(uint32_u *)(v15 + 20) = v13;
        }
        v16 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 600);
        local_2c = 0x535f18da;
        sub_1410872a0(&g_14a1efc68, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v17 = *(uint32_u *)&local_28[12];
            v18 = (uint64_t)(v17 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v17 & 0xf) << 3);
            *(uint32_u *)(v18 + 16) = 0x535f18da;
            *(uint32_u *)(v18 + 20) = v16;
        }
    }
    return;
}

void sub_1456d8090(struct s_144079490_0 *a1)
{
    sub_141795170(a1, "common:/data/ai/DefaultVehicleAiHandlingEntry", "meta", sub_1456d80d0(), &g_147c365f8);
    return;
}

struct class_14659e650 *sub_1456d80d0(void)
{
    return *(ptr_u *)&g_146a32d38;
}

void sub_1456d80e0(struct s_144079490_0 *a1)
{
    sub_141795170(a1, "common:/data/ai/trainConfigs", "meta", sub_1456d8120(), &g_14a4a03d0);
    return;
}

struct class_14659e650 *sub_1456d8120(void)
{
    return *(ptr_u *)&g_146ab77d0;
}

void sub_1456d8130(void)
{
    sub_1456d81e0(*(uint64_u *)&g_14a4a03d0, *(uint16_u *)&g_14a4a03da);
    *(uint64_u *)&g_14a4a03d0 = 0;
    *(uint32_u *)&g_14a4a03d8 = 0;
    sub_1456d8180(*(uint64_u *)&g_14a4a03e0, *(uint16_u *)&g_14a4a03ea);
    *(uint64_u *)&g_14a4a03e0 = 0;
    *(uint32_u *)&g_14a4a03e8 = 0;
    return;
}

void sub_1456d8180(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    for (;;) {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 18) != 0) {
            v5 = *(uint64_u *)(v4 + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v3 = v3 + 24;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1456d81e0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    for (;;) {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 42) != 0) {
            v5 = *(uint64_u *)(v4 + 32);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v3 = v3 + 72;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1456d8240(void)
{
    if (*(uint8_t *)&g_14a17f9d0 == 0) {
        *(uint32_u *)&g_14a172c54 = 0;
        *(uint32_u *)&g_14a1730e4 = 1;
        *(uint32_u *)&g_14a173574 = 2;
        *(uint32_u *)&g_14a173a04 = 3;
        *(uint32_u *)&g_14a173e94 = 4;
        *(uint32_u *)&g_14a174324 = 5;
        *(uint32_u *)&g_14a1747b4 = 6;
        *(uint32_u *)&g_14a174c44 = 7;
        *(uint32_u *)&g_14a1750d4 = 8;
        *(uint32_u *)&g_14a175564 = 9;
        *(uint32_u *)&g_14a1759f4 = 10;
        *(uint32_u *)&g_14a175e84 = 11;
        *(uint32_u *)&g_14a176314 = 12;
        *(uint32_u *)&g_14a1767a4 = 13;
        *(uint32_u *)&g_14a176c34 = 14;
        *(uint32_u *)&g_14a1770c4 = 15;
        *(uint32_u *)&g_14a177554 = 16;
        *(uint32_u *)&g_14a1779e4 = 17;
        *(uint32_u *)&g_14a177e74 = 18;
        *(uint32_u *)&g_14a178304 = 19;
        *(uint32_u *)&g_14a178794 = 20;
        *(uint32_u *)&g_14a178c24 = 21;
        *(uint32_u *)&g_14a1790b4 = 22;
        *(uint32_u *)&g_14a179544 = 23;
        *(uint32_u *)&g_14a1799d4 = 24;
        *(uint32_u *)&g_14a179e64 = 25;
        *(uint32_u *)&g_14a17a2f4 = 26;
        *(uint32_u *)&g_14a17a784 = 27;
        *(uint32_u *)&g_14a17ac14 = 28;
        *(uint32_u *)&g_14a17b0a4 = 29;
        *(uint32_u *)&g_14a17b534 = 30;
        *(uint32_u *)&g_14a17b9c4 = 31;
        *(uint32_u *)&g_14a17be54 = 32;
        *(uint32_u *)&g_14a17c2e4 = 33;
        *(uint32_u *)&g_14a17c774 = 34;
        *(uint32_u *)&g_14a17cc04 = 35;
        *(uint32_u *)&g_14a17d094 = 36;
        *(uint32_u *)&g_14a17d524 = 37;
        *(uint32_u *)&g_14a17d9b4 = 38;
        *(uint32_u *)&g_14a17de44 = 39;
    }
    *(uint8_t *)&g_14a17f9d0 = 1;
    return;
}

void sub_1456d83f0(void)
{
    uint32_t v1, v21, v41;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v42, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60;
    uint64_t v3, v4, v23, v24, v43, v44;

    v1 = *(uint32_u *)&g_147c363b8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c363c0;
        v3 = (uint64_t)v1 * 6928;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 6928;
            if (v3 == v4) break;
        }
    }
    *(uint32_u *)&g_147c363bc = 0;
    v21 = *(uint32_u *)&g_147c363c8;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_147c363d0;
        v23 = (uint64_t)v21 * 4880;
        v24 = 0;
        for (;;) {
            v25 = v22 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 4880;
            if (v23 == v24) break;
        }
    }
    *(uint32_u *)&g_147c363cc = 0;
    v41 = *(uint32_u *)&g_147c363d8;
    if (v41 == 0) {
        *(uint32_u *)&g_147c363dc = 0;
        return;
    }
    v42 = *(ptr_u *)&g_147c363e0;
    v43 = (uint64_t)v41 * 272;
    v44 = 0;
    for (;;) {
        v45 = v42 + v44;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v45 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v45 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v45 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v45 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v45 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v45 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v45 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v45 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v45 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v45 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v45 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v45 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v45 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v45 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v45 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v44 = v44 + 272;
        if (v43 == v44) break;
    }
    *(uint32_u *)&g_147c363dc = 0;
    return;
}
