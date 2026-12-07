#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/network/network_1406b6000.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/task/ai_1407ddc40.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_140beb990.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_14100d400.h"
#include "americas/src/sub_story/game/audio/audio_14115b220.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/control/control_141393340.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/camera/camera_14159e220.h"
#include "americas/src/sub_story/game/network/network_141a60180.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f230.h"
#include "americas/src/sub_story/game/task/ai_141faf2c0.h"
#include "americas/src/sub_story/game/task/ai_14249ff50.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/peds/peds_1424da700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142854650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428551c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/peds/peds_142d9e230.h"
#include "americas/src/sub_story/game/peds/peds_142d9e250.h"
#include "americas/src/sub_story/game/peds/peds_142d9e290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

struct class_1462f8a40 *class_1462f8a40::ctor(struct s_14011c5a0_0 *a2, uint64_t a3)
{
    struct s_1413b00a0_0 *v1;
    struct s_1450caf90_0 *v2;
    struct s_1450caf90_0 *v3;
    uint64_t v4;
    uint16_t local_78;
    uint8_t local_70[18];
    uint8_t local_58[24];
    uint8_t local_40[16];

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_1462f8a40_vtbl *)((void *)&g_1462f8a40));
    this->f0x20_8 = 0;
    this->f0x28_64 = a3;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = (uint64_t)a2;
    sub_1413affd0(((struct s_1413b0020_0 *)(((char *)((void *)this)) + 88)));
    this->f0xcc_32 = 0;
    this->f0xd0_8 = 0;
    this->f0xd4_32 = 0;
    this->f0xc8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    this->f0xd8_16 = 255;
    this->f0xda_8 = 0;
    this->f0xdc_32 = 0;
    v1 = (struct s_1413b00a0_0 *)this->f0x28_64;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
    *(ptr_u *)local_70 = v2;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        local_78 = (uint16_t)sub_1450caf90(v2, local_70);
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
    *(uint64_u *)&local_70[8] = *(uint64_u *)&g_14a0206e8;
    *(ptr_u *)local_58 = v3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        *(uint16_u *)&local_70[16] = (uint16_t)sub_1450caf90(v3, local_58);
    }
    *(uint128_u *)&local_58[8] = *(uint128_u *)&g_14a020700;
    sub_1413b0050(((struct s_14001b020_1 *)(local_40)), this);
    sub_1413b00a0(v1, a2->f0x118_64, ((struct s_14012fcd0_2 *)(local_40)), ((struct s_141393340_2 *)(&local_78)));
    *(ptr_u *)(this->f0x50_64 + 384) = this;
    this->sub_1413affa0();
    this->sub_1413b01b0();
    v4 = sub_145308510(this);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_1478b0b70)), (uint32_t)v4, 1);
    return this;
}

void class_1462f8a40::sub_1413affa0()
{
    sub_1413b0680(this);
    this->sub_1413b0300();
    this->sub_1413b0250();
    this->sub_1413b03d0();
    this->f0x20_8 = 0;
    return;
}

struct s_1413b0020_0 *sub_1413affd0(struct s_1413b0020_0 *a1)
{
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 8)));
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 40)));
    sub_1413b0010(a1);
    sub_1413b0020(a1);
    return a1;
}

void sub_1413b0010(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_1451ace10(((struct s_14012ea30_0 *)(((char *)(a1)) + 8))); return;
}

void sub_1413b0020(struct s_1413b0020_0 *a1)
{
    a1->f0x4_32 = 0xffffffff;
    sub_1451ace10(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 40)));
    a1->f0x48_32 = 0;
    a1->f0x4c_16 = 0;
    return;
}

struct s_1413b0050_0 *sub_1413b0050(struct s_1413b0050_0 *a1, void *a2)
{
    struct s_1413b0050_32 *v1;
    uint32_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return a1;
}

void sub_1413b00a0(struct s_1413b00a0_0 *a1, uint64_t a2, struct s_1413b00a0_2 *a3, struct s_1413b00a0_3 *a4)
{
    void *v1;
    struct s_1413b0150_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;

    v1 = ((char *)((void *)a1)) + 192;
    if (v1 != a3) {
        sub_145302dc0(v1, ((struct s_1400016d0_33 *)(a3->f0x0_64)));
    }
    a1->f0xc8_32 = a3->f0x8_32;
    sub_1413b04a0(a1, a2);
    v2 = (struct s_1413b0150_0 *)a1->f0x58_64;
    if (v2 != NULL) {
        sub_1413b0150(v2, a4);
    }
    v3 = (struct s_1450cb0e0_0 *)a3->f0x0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, a3);
    }
    a3->f0x0_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a4->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1452e2b10(v4, a4->f0x18_16);
    }
    a4->f0x20_64 = 0;
    v5 = (struct s_1452e2b10_0 *)a4->f0x8_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1452e2b10(v5, a4->f0x0_16);
    }
    a4->f0x8_64 = 0;
    return;
}

void sub_1413b0150(struct s_1413b0150_0 *a1, struct s_1413b0150_1 *a2)
{
    void *v1;

    if (a1->f0x18_64 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 48;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        a1->f0x40_64 = a2->f0x10_64;
    } else {
        sub_140a41210(((struct s_14012f280_0 *)(v1)), ((struct s_1400016d0_33 *)(a2->f0x8_64)));
        a1->f0x40_64 = a2->f0x10_64;
        sub_14012fa30(((struct s_140019720_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400016d0_33 *)(a2->f0x20_64)));
    }
    *(uint128_u *)(((char *)((void *)a1)) + 88) = *(uint128_u *)(((char *)((void *)a2)) + 40);
    return;
}

void class_1462f8a40::sub_1413b01b0()
{
    struct s_1413b01b0_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v7, v8;
    struct s_1413b01b0_33 *v9;

    v1 = ((struct s_140c82810_0 *)(*(ptr_u *)&g_14a9ec8e8));
    v2 = *(uint32_u *)this->f0x50_64;
    v3 = v1->f0x20_32;
    if (v3 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)v1)) + 24)));
        v4 = v1->f0x20_32;
    } else {
        v4 = v3;
    }
    v5 = v1->f0x28_32 + 1;
    v1->f0x28_32 = v5;
    if (__builtin_expect(!!(v5 == (uint32_t)v4 && v1->f0x2f_8 != 0), 0)) {
        v6 = sub_1400f6200(v4);
        sub_141b0f0f0(((struct s_1400f1680_0 *)(((char *)((void *)v1)) + 24)), (uint32_t)v6);
        v4 = v1->f0x20_32;
    }
    v7 = v1->f0x18_64 + ((uint64_t)(v2 % (uint32_t)v4) << 3);
    v8 = *(uint64_u *)v7;
    v9 = (struct s_1413b01b0_33 *)sub_144f97130(24);
    if (v9 != NULL) {
        v9->f0x0_32 = v2;
        v9->f0x8_64 = (uint64_t)this;
        v9->f0x10_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return;
}

void class_1462f8a40::sub_1413b0250()
{
    struct s_1413b0250_32 *v1;
    struct s_1413b0250_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_1413b0250_32 *)this->f0x50_64;
    if (v1->f0x8_64 == 0 && v1->f0x10_32 == 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b60));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1462f89e0 *)((struct class_1462f89e0 *)v11))->ctor(this);
            this->f0x38_64 = (uint64_t)v11;
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void class_1462f8a40::sub_1413b0300()
{
    void *v1, *v11;
    struct class_1462f89b0 *v2;
    struct s_1413b0300_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)sub_14087acf0(*(uint32_u *)this->f0x50_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct class_1462f89b0 *)sub_142857b20(*(uint32_u *)v1);
    if (v2 != NULL) {
        this->f0x48_64 = (uint64_t)v2;
        sub_1428551c0(v2, this); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b58));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v2 = ((struct class_1462f89b0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            ((struct class_1462f89b0 *)(v2))->ctor(v1);
            this->f0x48_64 = (uint64_t)v2;
            sub_1428551c0(v2, this); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void class_1462f8a40::sub_1413b03d0()
{
    struct s_1413b03d0_32 *v1;
    struct s_1413b03d0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_1413b03d0_32 *)this->f0x50_64;
    if (v1->f0x20_64 == 0) {
        if (v1->f0x28_32 == 0 && v1->f0x30_32 == 0 && v1->f0x104_32 == 0) {
            return;
        }
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b68));
    if (v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1462f8a10 *)((struct class_1462f8a10 *)v11))->ctor(this);
            this->f0x40_64 = (uint64_t)v11;
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1413b04a0(struct s_1413b04a0_0 *a1, uint64_t a2)
{
    void *v1, *v8;
    uint32_t v2, v7, v9;
    struct s_1413b04a0_32 *v3, *v4;
    struct s_1450caf90_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_40[12];
    uint32_t local_30;

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
    } else {
        sub_1406f8830(((struct s_14012e600_0 *)(&local_30)));
        v2 = local_30;
    }
    if (v2 == (uint32_t)a2) {
        sub_14012d660(a1);
    } else {
        v3 = (struct s_1413b04a0_32 *)a1->f0x58_64;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = (struct s_1413b04a0_32 *)sub_1413b05e0();
            a1->f0x58_64 = (uint64_t)v4;
            if (v4 == NULL) {
                return;
            }
            v4->f0x20_64 = (uint64_t)a1;
            v5 = (struct s_1450caf90_0 *)a1->f0xc0_64;
            *(ptr_u *)local_40 = v5;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_1450caf90(v5, local_40);
                v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
            } else {
                v6 = NULL;
            }
            v7 = a1->f0xc8_32;
            v8 = ((char *)((void *)v4)) + 8;
            *(uint32_u *)&local_40[8] = v7;
            if (__builtin_expect(!!((void *)v8 == local_40), 0)) {
                v9 = v7;
            } else {
                sub_145302dc0(v8, v6);
                v9 = *(uint32_u *)&local_40[8];
                v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
            }
            v4->f0x10_32 = v9;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_1450cb0e0(v6, local_40);
            }
            *(uint64_u *)local_40 = 0;
            a1->f0x60_8 = 1;
            v3 = (struct s_1413b04a0_32 *)a1->f0x58_64;
            if (v3 == NULL) {
                return;
            }
        }
        if (v3->f0x0_32 != (uint32_t)a2) {
            sub_1413b05b0(v3, a2);
            a1->f0x2d_8 = 0;
        }
    }
    return;
}

void sub_1413b05b0(struct s_1413b05b0_0 *a1, uint64_t a2)
{
    if (a1->f0x0_32 != (uint32_t)a2) {
        sub_1413b07c0(a1);
        a1->f0x0_64 = a2;
        a1->f0x28_8 = 0;
    }
    return;
}

void *sub_1413b05e0(void)
{
    struct s_1413b05e0_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acc8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 0)) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_141f7f230(((struct s_141f7f230_0 *)(v3)));
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

void sub_1413b0680(struct s_1413b0680_0 *a1)
{
    struct s_1413b0680_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_1413b0680_33 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    struct s_14012d5b0_0 *v13;
    uint8_t local_30[16];

    v1 = (struct s_1413b0680_32 *)a1->f0x50_64;
    v2 = v1->f0x128_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_1413b0770(v1, ((struct class_1461f6560 *)(a1->f0x28_64))); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            sub_1413b0050(((struct s_14001b020_1 *)(local_30)), a1);
            ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v12))->ctor_2(v2, ((struct s_14012fcd0_2 *)(local_30)));
            a1->f0x30_64 = (uint64_t)v12;
            v13 = (struct s_14012d5b0_0 *)a1->f0x28_64;
            sub_14012d5b0(v13, ((struct s_14012d550_32 *)(sub_1407dddb0(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v12)) + 72)))))));
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1413b0770(struct s_1413b0770_0 *a1, struct s_1413b04a0_0 *a2)
{
    if (__builtin_expect(!!(a1->f0x120_32 != 0), 0)) {
        sub_1413b04a0(a2, a1->f0x120_64);
        a1->f0x118_64 = a1->f0x120_64;
        sub_14012e600(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 288))); return;
    }
    return;
}

void sub_1413b07c0(struct s_1413b07c0_0 *a1)
{
    struct s_14012f1e0_0 *v1;
    uint64_t v2, v11, v13, v15, v20, v25, v27, v29, v31;
    void *v3, *v5, *v18, *v19;
    uint32_t v4, v8, v9, v10, v12, v14, v17, v22, v23, v24, v26, v28;
    struct s_1413b0a70_0 *v6;
    struct s_1413b07c0_32 *v7;
    bool v16, v30;
    struct s_1413b07c0_33 *v21;

    if (__builtin_expect(!!(a1->f0x18_64 == 0), 1)) {
        return;
    }
    v1 = (struct s_14012f1e0_0 *)sub_14012d970(a1->f0x10_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_14012f1e0(v1) != 0) {
            a1->f0x6c_32 = 0;
            v2 = a1->f0x70_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            a1->f0x70_64 = 0;
            a1->f0x68_32 = 0;
            goto L_b21;
        }
    }
    v3 = (void *)a1->f0x70_64;
    v4 = a1->f0x6c_32;
    if (v4 != 0) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 3);
        do {
            v6 = ((struct s_14012f280_0 *)(*(ptr_u *)v3));
            if (v6 == NULL) goto continue_b10;
            sub_1413b0a70(v6);
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb8));
            v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
            v9 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v7->f0x20_64;
            v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            v14 = v10 & 0x7f000000;
            v13 = v10 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
                v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) + 0x100000000) | v13);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v11 : v15;
                } else {
                    break;
                }
            }
            if (v7->f0x18_64 != 0) {
                sub_140189080(v7, v6);
            }
        continue_b10:
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v5);
        v3 = (void *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x70_64 = 0;
    a1->f0x68_32 = 0;
    v17 = a1->f0x7c_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x80_64;
        v19 = ((char *)(v18)) + ((uint64_t)v17 << 3);
        do {
            v20 = *(uint64_u *)v18;
            if (v20 == 0) goto continue_b20;
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acc0));
            v22 = (v20 - v21->f0x0_64) / v21->f0x8_32;
            v23 = ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0x7f000000) | v22) + 0x1000000;
            v24 = (v23 & 0x7f000000) != 0 ? v23 : (v22 & 0xffffff) | 0x1000000;
            v25 = v21->f0x20_64;
            v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
            v27 = v24 & 0xffffff;
            v28 = v24 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0xffffff) | v28;
                v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v25, ((v25 & 0xffffffff00000000) + 0x100000000) | v27);
                v30 = v25 == v29;
                if (v25 != v29) {
                    v25 = v30 ? v25 : v29;
                } else {
                    break;
                }
            }
            if (v21->f0x18_64 != 0) {
                sub_140189080(v21, ((void *)(v20)));
            }
        continue_b20:
            v18 = ((char *)(v18)) + 8;
        } while (v18 != v19);
    }
L_b21:
    a1->f0x7c_32 = 0;
    v31 = a1->f0x80_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x80_64 = 0;
    a1->f0x78_32 = 0;
    sub_1413b0a50(((struct s_14012e0f0_33 *)(a1->f0x18_64)));
    a1->f0x18_64 = 0;
    return;
}

void sub_1413b0a50(struct s_1413b0a50_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x84_32;
    a1->f0x84_32 = v1 - 1;
    if (v1 < 2) {
        sub_1413b0e00(((struct s_1413b0e00_0 *)(a1))); return;
    }
    return;
}

void sub_1413b0a70(struct s_1413b0a70_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_1450cb0e0_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;

    v1 = a1->f0x4c_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x50_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    sub_1413b0b30(a1);
    a1->f0x4c_32 = 0;
    v4 = a1->f0x50_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 56);
    }
    a1->f0x38_64 = 0;
    v6 = (struct s_1452e2b10_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1452e2b10(v6, a1->f0x18_16);
    }
    a1->f0x20_64 = 0;
    v7 = (struct s_1452e2b10_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1452e2b10(v7, a1->f0x0_16);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1413b0b30(struct s_1413b0b30_0 *a1)
{
    void *v1;
    struct s_1413b0ba0_0 *v2;
    struct s_1413b1da0_0 *v3;

    v2 = (struct s_1413b0ba0_0 *)a1->f0x20_64;
    v1 = (void *)a1->f0x8_64;
    if (((uint64_t)v1 | (uint64_t)v2) == 0) {
        return;
    }
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        v2 = (struct s_1413b0ba0_0 *)a1->f0x20_64;
    }
    v3 = (struct s_1413b1da0_0 *)sub_1413b0ba0(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1413b1da0(v3, ((struct s_14012fcd0_2 *)(((char *)((void *)a1)) + 56)));
    }
    sub_140a41210(a1, 0);
    sub_14012fa30(((struct s_140019720_0 *)(((char *)((void *)a1)) + 24)), 0);
    a1->f0x28_32 = 0xffffffff;
    return;
}

uint64_t sub_1413b0ba0(struct s_1413b0ba0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return ((uint64_t)(sub_144f93d60(a1->f0x24_32, ((void *)(a1->f0x28_64)), 138)));
    }
    return 0;
}

struct class_1461f6548 *class_1461f6548::vf0(uint32_t a2)
{
    struct s_1413b0bc0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461f6548::ctor()
{
    struct s_14249ff50_0 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1461f6548_vtbl *)((void *)&g_1461f6548));
    v1 = (struct s_14249ff50_0 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14249ff50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    this->f0x44_32 = 0;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

struct class_1466dfc30 *class_1466dfc30::deleting_dtor(uint32_t a2)
{
    struct s_1413b0d20_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_146719690 *)((struct class_146719690 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1413b0e00(struct s_1413b0e00_0 *a1)
{
    struct s_1413b0e00_32 *v1;
    uint32_t v2, v7, v8;
    void *v3, *v4;
    uint64_t v5, v6;
    struct s_1413b0e00_33 *v9;

    v1 = ((struct s_14012f0c0_34 *)(*(ptr_u *)&g_14763b048));
    v2 = v1->f0x13c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x140_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != (uint64_t)a1) {
            if (v5 == 8) goto L_b9;
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
        v6 = (uint64_t)v4 - (uint64_t)v3;
        v7 = v6 >> 3;
        if ((uint32_t)(v6 >> 3) != -1) {
            v8 = v2 - 1;
            if (v8 != (uint32_t)(v6 >> 3)) {
                *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)(v6 >> 3) << 3)) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v8 << 3));
                v7 = v1->f0x13c_32 - 1;
            }
            v1->f0x13c_32 = v7;
        }
    }
L_b9:
    v9 = (struct s_1413b0e00_33 *)a1->f0x90_64;
    if (v9 == NULL) {
        sub_14100d400(((struct s_14100d400_0 *)(a1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168); return;
    }
    if ((uint8_t)sub_1413b0ec0(v9->f0xc_32, ((void *)(v9->f0x10_64))) != 0) {
        sub_1413b1b90(((struct s_1413b1c10_0 *)(v9))); return;
    }
    return;
}

int8_t sub_1413b0ec0(int32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_1413b0ec0_32 *v4;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        v2 = 1;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1400cacd0_33 *)(*(ptr_u *)(((char *)(a2)) + (v2 << 3) - 8)));
            if (v4 != NULL && (int32_t)v4->f0x84_32 > 0) {
                return v3 & 1;
            }
            v3 = v2 >= v1;
            if (v2 == v1) {
                return v3 & 1;
            }
            v2 = v2 + 1;
        }
    }
    return 1 & 1;
}

struct class_1462f89e0 *class_1462f89e0::ctor(struct class_1462f8a40 *a2)
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1462f89e0_vtbl *)((void *)&g_1462f89e0));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = a2->f0x28_64;
    this->f0x30_32 = 0x3fffff;
    this->f0x34_16 = 0;
    this->f0x38_32 = 0x3fffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x78_32 = 16;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 192)));
    this->f0xcc_16 = 0;
    this->f0xce_8 = 0;
    this->f0xe0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe4_32 = 0xfffcffff;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x1ffff00000000;
    this->f0xf8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 252) = 0;
    this->f0x10c_32 = 0x1ffff;
    this->f0x110_8 = 0;
    ((struct class_146538870 *)((struct class_146538870 *)((uint64_t)this + 288)))->ctor();
    this->f0x1b0_64 = 0x1ffff;
    this->f0x1b8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 256;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0xffffffff0001ffff;
    this->f0x1d0_8 = 0;
    this->f0x20c_16 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_32 = 0;
    sub_145308840(this);
    sub_1413b1430(this);
    sub_1413b1110(((struct s_14012eab0_0 *)(this)));
    return this;
}

struct class_146538870 *class_146538870::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_146538870_vtbl *)((void *)&g_146538870));
    this->f0x20_32 = 0;
    this->f0x54_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x6e_64 = 0;
    this->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    return this;
}

void sub_1413b1110(struct s_1413b1110_0 *a1)
{
    struct s_1413b1110_32 *v1, *v4;
    struct s_1413b1110_33 *v2;
    struct s_1413b17e0_0 *v3;
    struct s_1413b1110_35 *v5;

    if (a1->f0xf0_32 != 7) {
        *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
        a1->f0xf0_32 = 0;
    }
    a1->f0xe8_32 = 0;
    a1->f0x1c0_8 = 0;
    sub_1405798f0(a1);
    v1 = (struct s_1413b1110_32 *)a1->f0x28_64;
    if (__builtin_expect(!!((uint8_t)sub_144fdeb10(((struct s_14012d550_32 *)(v1->f0x58_64))) != 0), 0)) {
        if ((int32_t)a1->f0xf0_32 > 0) {
            return;
        }
        sub_1413b1210(a1); return;
    }
    v2 = (struct s_1413b1110_33 *)v1->f0x48_64;
    if (v2 == NULL || v2->f0x18_64 == 0) {
        if ((int32_t)a1->f0xf0_32 > 0) {
            return;
        }
        sub_1413b1210(a1); return;
    }
    sub_14012e730(((struct s_14012e770_0 *)(v1)));
    v3 = ((struct s_14012eab0_0 *)(*(ptr_u *)(a1->f0x20_64 + 64)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1413b17e0(v3);
    }
    v4 = (struct s_1413b1110_32 *)a1->f0x28_64;
    v5 = (struct s_1413b1110_35 *)sub_140578fe0(v4->f0x10_32, ((struct s_14012d550_32 *)(v4->f0x48_64)));
    if (v5 == NULL) {
        a1->f0x43_8 = a1->f0x43_8 & 0xfb;
    } else if ((uint8_t)sub_1413b1200(((struct s_14012ffe0_33 *)(v5->f0x8_64))) != 0) {
        a1->f0x43_8 = a1->f0x43_8 | 4;
    } else {
        a1->f0x43_8 = a1->f0x43_8 & 0xfb;
    }
    if ((int32_t)a1->f0xf0_32 > 1) {
        return;
    }
    sub_1413b12a0(a1);
    if ((int32_t)a1->f0xf0_32 >= 2) {
        return;
    }
    sub_1413b1750(a1);
    if ((int32_t)a1->f0xf0_32 > 0) {
        return;
    }
    sub_1413b1210(a1); return;
}

int8_t sub_1413b1200(struct s_1413b1200_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x23_8;
}

void sub_1413b1210(struct s_1413b1210_0 *a1)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint128_t local_18;

    v1 = *(uint128_t *)(*(uint64_u *)(a1->f0x20_64 + 80) + 368);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        local_18 = v1;
        sub_1407ddc40(a1, &local_18, insert128(0x3949116d, as_u32(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 0.00019175345f, -3.1415927f)), 0, 32), 1, 0xfffcffff);
    }
    return;
}

void sub_1413b12a0(struct s_1413b12a0_0 *a1)
{
    struct s_1413b12a0_32 *v1;
    uint32_t v2;
    struct s_140578fe0_1 *v3;
    struct s_1413b13e0_0 *v4;
    struct s_1413b12a0_33 *v5;
    struct s_1413b12a0_35 *v6;
    struct s_1413b12a0_36 *v7;
    uint64_t v8, v9, v11, v12, v13;
    uint128_t v10, v14;
    uint32_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_1413b12a0_32 *)a1->f0x28_64;
    v2 = v1->f0x10_32;
    v3 = (struct s_140578fe0_1 *)v1->f0x48_64;
    v4 = (struct s_1413b13e0_0 *)sub_140578fe0(v2, v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1413b12a0_33 *)sub_145309310(v2, v3);
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_1413b12a0_35 *)(*(ptr_u *)(v5->f0x8_64 + 88)));
    if ((uint8_t)sub_145309330(v6->f0xc_32, ((void *)(v6->f0x10_64))) != 0) {
        return;
    }
    v7 = (struct s_1413b12a0_36 *)v6->f0x18_64;
    if (__builtin_expect(!!(v7 == NULL || v7->f0x38_8 != 1), 1)) {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = insert128(0x3949116d, as_u32(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 0.00019175345f, -3.1415927f)), 0, 32);
        sub_1413b13e0(v4, local_58);
        local_68 = 0xfffcffff;
        v11 = (uint64_t)local_58;
    } else {
        if ((int32_t)v7->f0x1c_32 < 0) {
            return;
        }
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = *(uint128_t *)v7->f0x20_64;
        local_68 = 0xfffcffff;
        local_48 = v14;
        v11 = (uint64_t)&local_48;
        v10 = insert128(0x3949116d, as_u32(f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), 0.00019175345f, -3.1415927f)), 0, 32);
    }
    sub_1407ddc40(a1, ((void *)(v11)), v10, 2, local_68);
    return;
}

void *sub_1413b13e0(struct s_1413b13e0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x8_64 != 0) {
        v1 = (void *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = *(uint64_u *)(*(uint64_u *)v1 + 120);
            return ((void *)(((fn_t)v2)(v1, a2)));
        }
    }
    v1 = (void *)sub_14057d2e0(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return v1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 32);
    return ((void *)(((fn_t)v2)(v1, a2)));
}

void sub_1413b1430(struct s_1413b1430_0 *a1)
{
    struct s_1413b1430_32 *v1;
    struct s_1413b1430_33 *v2;
    uint64_t v3, v9;
    uint32_t v4, v10;
    struct s_1413b1430_34 *v5;
    int32_t v6;
    struct s_1414ddc10_0 *v7;
    struct s_14115b220_0 *v8;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint8_t local_e8[127];

    v1 = (struct s_1413b1430_32 *)a1->f0x20_64;
    v2 = (struct s_1413b1430_33 *)v1->f0x50_64;
    v3 = v2->f0x8_64;
    if (v3 == 0) {
        v4 = v2->f0x10_32;
        if (v4 != 0) {
            v5 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
            v6 = (uint32_t)sub_1452afef0(v5, 0, v4);
            if (v6 >= 0) {
                v7 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v5->f0x20_64 + ((uint64_t)(uint32_t)v6 << 3))));
                if (v7 != NULL) {
                    sub_1407cdb40(((struct s_1407cdb40_0 *)(local_e8)));
                    *(uint8_t *)&local_e8[117] = 1;
                    *(uint8_t *)&local_e8[108] = 1;
                    *(uint64_u *)&local_e8[56] = sub_141faf2c0(v2->f0xa0_32);
                    if (__builtin_expect(!!(v1->f0x48_64 == 0), 1)) {
                        if ((uint8_t)sub_140584140(a1->f0xf0_32) != 0) {
                            sub_1412e8b50(a1, local_118);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_118)) & 7) != 0) {
                                local_f8 = *(uint128_t *)local_118;
                                sub_1407e6d20(((struct s_14003aff0_32 *)(local_e8)), &local_f8, 15.0f);
                            }
                        }
                    } else {
                        *(uint8_t *)&local_e8[126] = 1;
                    }
                    a1->f0x7c_32 = 0;
                    local_11c = 0;
                    *(uint64_u *)&local_118[24] = 0;
                    *(ptr_u *)&local_118[8] = &local_11c;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)a1)) + 120;
                    *(ptr_u *)local_118 = ((char *)((void *)a1)) + 96;
                    sub_1406b6000(v7, &local_120, ((struct s_140214ba0_0 *)(local_118)), ((struct s_14115abc0_1 *)(local_e8)));
                    a1->f0x38_32 = local_120;
                    a1->f0x70_64 = ((uint64_t)(sub_1401a3430(local_11c)));
                }
            }
        }
    } else {
        sub_1400bf810(v3, ((char *)((void *)a1)) + 56, 0);
        a1->f0x60_64 = 0;
        v8 = (struct s_14115b220_0 *)sub_141faf2c0(v2->f0xa0_32);
        a1->f0x70_64 = (uint64_t)v8;
        if (v8 != NULL) {
            *(uint128_t *)local_e8 = 0;
            *(uint64_u *)&local_e8[16] = 0;
            *(uint32_u *)&local_e8[24] = 0xffffffff;
            *(uint64_u *)&local_e8[72] = 0;
            *(uint32_u *)&local_e8[80] = 0;
            *(v256_u *)&local_e8[28] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e8[60] = 0;
            *(uint64_u *)&local_e8[88] = 0;
            *(uint8_t *)&local_e8[96] = 0;
            *(uint32_u *)&local_e8[97] = 1;
            *(uint128_u *)&local_e8[104] = 0;
            v9 = ((uint64_t)(sub_14115b220(v8, v3, ((struct s_1401a35e0_2 *)(local_e8)))));
            if (v9 != 0) {
                a1->f0x60_64 = *(uint64_u *)v9;
            }
        }
    }
    v10 = a1->f0x30_32 & 0x3fffff;
    if (v10 != 0x3fffff) {
        if (v10 != (a1->f0x38_32 & 0x3fffff)) {
            return;
        }
        if (a1->f0x60_64 != a1->f0x58_64) {
            return;
        }
        if (a1->f0x70_64 != a1->f0x68_64) {
            return;
        }
    }
    sub_1405858b0(a1);
    return;
}

void *class_1462b4ca0::vf15(void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 64), *(uint128_u *)(((char *)((void *)this)) + 80)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return a2;
}

struct class_1461f6558 *class_1461f6558::vf0(uint32_t a2)
{
    struct s_1413b1680_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1413b1750(struct s_1413b1750_0 *a1)
{
    void *v1, *v5;
    struct s_1413b1750_33 *v2;
    struct s_1413b1750_34 *v3;
    struct s_1413b1750_36 *v4;
    uint128_t v6;
    uint64_t v7;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = *(ptr_u *)(a1->f0x20_64 + 64);
    if (v1 == NULL) {
        v2 = (struct s_1413b1750_33 *)a1->f0x28_64;
        v3 = (struct s_1413b1750_34 *)sub_145309310(v2->f0x10_32, ((struct s_14012d550_32 *)(v2->f0x48_64)));
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1413b1750_36 *)sub_1413b1ae0(((struct s_1413b1ae0_0 *)(*(uint64_u *)(v3->f0x8_64 + 88))));
        if (v4 == NULL) {
            return;
        }
        v5 = (void *)v4->f0x48_64;
        if (v5 == NULL) {
            return;
        }
        v6 = *(uint128_t *)(((char *)(v5)) + 16);
        v7 = (uint64_t)local_28;
    } else {
        v6 = v_fadd32x4(*(uint128_t *)(((char *)(v1)) + 208), u128(0x40000000, 0x40400000));
        v7 = (uint64_t)local_18;
    }
    *(uint128_t *)v7 = v6;
    sub_1407ddc40(a1, ((void *)(v7)), 0.0, 5, 0xfffcffff);
    return;
}

void sub_1413b17e0(struct s_1413b17e0_0 *a1)
{
    struct s_1413b17e0_33 *v1;
    struct s_1413b17e0_32 *v2, *v10;
    struct s_1413b17e0_35 *v3;
    struct s_1413b17e0_36 *v4;
    struct s_1413b17e0_37 *v5;
    struct s_1413b17e0_38 *v6, *v12;
    struct s_1413b17e0_39 *v7;
    uint128_t v8, v9, v19, v20;
    uint8_t v11;
    struct s_1413b17e0_40 *v13;
    uint16_t v14;
    void *v15;
    uint64_t v16, v17, v21;
    struct s_1413b17e0_42 *v18;
    uint64_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    if (__builtin_expect(!!((a1->f0x104_8 & 2) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1413b19e0(a1->f0xc8_32) == 0) {
        a1->f0xc8_32 = 0;
        a1->f0xe0_64 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    }
    sub_140e95370(((struct class_1461f6560 *)(a1->f0x28_64)));
    v1 = (struct s_1413b17e0_33 *)a1->f0x20_64;
    if ((uint8_t)sub_145307fe0(((struct s_14012d550_32 *)(*(uint64_u *)(v1->f0x28_64 + 88))), ((struct s_14011c5a0_0 *)(v1->f0x50_64))) != 0) {
        return;
    }
    v2 = (struct s_1413b17e0_32 *)a1->f0x28_64;
    v3 = (struct s_1413b17e0_35 *)v2->f0x48_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1413b17e0_36 *)v3->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    sub_14012e730(((struct s_14012e770_0 *)(v2)));
    v5 = (struct s_1413b17e0_37 *)sub_1413b19f0(v4, *(uint32_u *)(a1->f0x28_64 + 16));
    if (v5 != NULL) {
        v6 = (struct s_1413b17e0_38 *)sub_1413b1ae0(((struct s_1413b1ae0_0 *)(v5->f0x58_64)));
        if (v6 != NULL) {
            v7 = (struct s_1413b17e0_39 *)v6->f0x48_64;
            if (v7 != NULL) {
                v8 = *(uint128_t *)(((char *)((void *)v7)) + 16);
                v9 = sub_1413b1aa0(v7->f0x20_32);
                local_48 = v8;
                sub_140e8fec0(a1, &local_48, v9, 1, 0);
                v10 = (struct s_1413b17e0_32 *)a1->f0x28_64;
                v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x3eb43c60, v9, 1);
                local_78 = 0;
                v12 = v11 == 0 ? NULL : v6;
                sub_140e95480(v10, v7, v12, 0, local_78);
                return;
            }
        }
    }
    if ((int32_t)v4->f0x44_32 < 1) {
        v13 = ((struct class_1461f68d0 *)(*(ptr_u *)(a1->f0x28_64 + 208)));
        if (v13 == NULL) {
            return;
        }
        v14 = v13->f0x20_16;
        if (v14 == 0) {
            return;
        }
        v15 = (void *)v13->f0x18_64;
        v16 = (uint64_t)v14 * 184;
        v17 = 0;
        for (;;) {
            v18 = ((struct s_1413b17e0_42 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v15)) + v17 + 176) + 24)));
            if (v18 != NULL && (int32_t)v18->f0x44_32 > 0) break;
            v17 = v17 + 184;
            if (v16 == v17) {
                return;
            }
        }
        v7 = (struct s_1413b17e0_39 *)v18->f0x48_64;
        v19 = *(uint128_t *)(((char *)((void *)v7)) + 16);
        v20 = sub_1413b1aa0(v7->f0x20_32);
        v21 = (uint64_t)local_68;
    } else {
        v7 = (struct s_1413b17e0_39 *)v4->f0x48_64;
        v19 = *(uint128_t *)(((char *)((void *)v7)) + 16);
        v20 = sub_1413b1aa0(v7->f0x20_32);
        v21 = (uint64_t)local_58;
    }
    *(uint128_t *)v21 = v19;
    sub_140e8fec0(a1, ((void *)(v21)), v20, 1, 0);
    v10 = (struct s_1413b17e0_32 *)a1->f0x28_64;
    local_78 = 0;
    v12 = NULL;
    sub_140e95480(v10, v7, v12, 0, local_78);
    return;
}

int8_t sub_1413b19e0(uint32_t a1)
{
    return (a1 & 0xfffffffd) == 4;
}

void *sub_1413b19f0(struct s_1413b19f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1413b1a20(a1, a2);
    if (v1 < 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x78_64 + ((uint64_t)(uint32_t)v1 << 3));
    }
    return v2;
}

int32_t sub_1413b1a20(struct s_1413b1a20_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    struct s_1413b1a20_33 *v5;

    v1 = a1->f0x74_32;
    if (v1 >= 1) {
        v2 = a2;
        v3 = v1;
        do {
            v4 = v2 % v1;
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x78_64 + ((uint64_t)(uint32_t)v4 << 3)) + 88)));
            if (__builtin_expect(!!((uint8_t)sub_1413b1a70(v5->f0xc_32, ((void *)(v5->f0x10_64))) != 0), 1)) {
                return v4;
            }
            v2 = v4 + 1;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0xffffffff;
}

int8_t sub_1413b1a70(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1, 0xbcfa40bf);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint128_t sub_1413b1aa0(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1) + 3.1415927f), a1, insert128(a1, as_u32(as_f32((uint32_t)a1) + 6.2831855f), 0, 32)), insert128(a1, as_u32(as_f32((uint32_t)a1) + -6.2831855f), 0, 32));
}

void *sub_1413b1ae0(struct s_1413b1ae0_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2;
    uint32_t v4, v5;
    struct s_1413b1ae0_32 *v6;
    struct s_1413b1ae0_33 *v7;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v2 < 1) {
        return NULL;
    }
    v4 = f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    v5 = v2;
    do {
        v6 = ((struct s_1413b1ae0_32 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)v4 << 3))));
        if (v6 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xbcfa40bf)   == 0) goto continue_b7;
        v7 = (struct s_1413b1ae0_33 *)v6->f0x48_64;
        if (v7 != NULL && v7->f0x68_32 == 0) {
            return (void *)v6;
        }
    continue_b7:
        v4 = (int32_t)(v4 + 1) % v2;
        v5 = v5 - 1;
    } while (v5 != 0);
    return NULL;
}

void sub_1413b1b90(struct s_1413b1c10_0 *a1)
{
    struct s_1413b1b90_32 *v1;
    uint32_t v2, v7, v8;
    void *v3, *v4;
    uint64_t v5, v6;

    v1 = ((struct s_140014250_32 *)(*(ptr_u *)&g_14763b048));
    v2 = v1->f0x14c_32;
    if (v2 == 0) {
        sub_1413b1c10(a1); return;
    }
    v3 = (void *)v1->f0x150_64;
    v4 = v3;
    v5 = (uint64_t)v2 << 3;
    for (;;) {
        if (*(uint64_u *)v4 != (uint64_t)a1) goto continue_1413b1bbd;
        v6 = (uint64_t)v4 - (uint64_t)v3;
        v7 = v6 >> 3;
        if ((uint32_t)(v6 >> 3) == -1) {
            sub_1413b1c10(a1); return;
        }
        v8 = v2 - 1;
        if (v8 != (uint32_t)(v6 >> 3)) {
            *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)(v6 >> 3) << 3)) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v8 << 3));
            v7 = v1->f0x14c_32 - 1;
        }
        v1->f0x14c_32 = v7;
        sub_1413b1c10(a1); return;
    continue_1413b1bbd:
        if (v5 == 8) break;
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    sub_1413b1c10(a1); return;
}

void sub_1413b1c10(struct s_1413b1c10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_144fefc30(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 4);
        a1->f0x38_64 = 0;
    }
    return;
}

struct class_1462b4ca0 *class_1462b4ca0::deleting_dtor(uint32_t a2)
{
    struct s_1413b1c50_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4bbff0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1462b4ca0::dtor()
{
    struct s_1413b1d30_32 *v1, *v3;
    struct s_1413b1d30_33 *v2;

    this->vt = ((struct class_1462b4ca0_vtbl *)((void *)&g_1462b4ca0));
    v1 = (struct s_1413b1d30_32 *)this->f0x60_64;
    while (v1 != NULL) {
        v2 = (struct s_1413b1d30_33 *)v1->f0x0_64;
        v3 = (struct s_1413b1d30_32 *)v1->f0x8_64;
        v2->f0x28_64 = 0;
        VCALL(v2, 0)(v2, 1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        v1 = v3;
    }
    this->f0x60_64 = 0;
    ((struct class_146719690 *)((struct class_146719690 *)this))->dtor(); return;
}

void sub_1413b1da0(struct s_1413b1da0_0 *a1, struct s_1413b1da0_1 *a2)
{
    uint64_t v1, v10, v17, v18;
    struct s_1450caf90_0 *v2;
    uint32_t v3, v4, v7, v9, v15;
    struct s_1450cb0e0_0 *v5;
    struct s_1450caf90_0 *v6;
    void *v8, *v11;
    struct s_1413b1da0_32 *v12, *v14;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v16;
    uint8_t local_50[12];
    uint8_t local_40[12];

    v1 = sub_140130120(a1->f0x18_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1413b1da0(((struct s_1413b1da0_0 *)(v1)), a2);
    }
    v2 = (struct s_1450caf90_0 *)a2->f0x0_64;
    *(ptr_u *)local_50 = v2;
    if (v2 == NULL) {
        v3 = a2->f0x8_32;
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_50[8] = v3;
        v4 = v3;
        v5 = NULL;
    } else {
        sub_1450caf90(v2, local_50);
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
        v7 = a2->f0x8_32;
        *(uint32_u *)&local_50[8] = v7;
        *(ptr_u *)local_40 = v6;
        if (v6 == NULL) {
            v4 = v7;
            v5 = NULL;
        } else {
            sub_1450caf90(v6, local_40);
            v4 = *(uint32_u *)&local_50[8];
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
        }
    }
    *(uint32_u *)&local_40[8] = v4;
    v8 = (void *)a1->f0x50_64;
    v9 = a1->f0x4c_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = ((char *)(v8)) + v10;
        for (;;) {
            v12 = ((struct s_140130470_33 *)(*(ptr_u *)v8));
            if ((uint8_t)sub_1401306d0(v12->f0x0_64, v12->f0x8_32, v5, v4) != 0) break;
            if (v10 == 8) {
                v8 = v11;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v10 = v10 - 8;
        }
    }
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_40);
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    *(uint64_u *)local_40 = 0;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_50);
    }
    *(uint64_u *)local_50 = 0;
    if ((uint64_t)v8 == ((uint64_t)a1->f0x4c_32 << 3) + a1->f0x50_64) {
        return;
    }
    v14 = ((struct s_140130470_33 *)(*(ptr_u *)v8));
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x10_32;
    v14->f0x10_32 = v15 - 1;
    if (v15 != 1) {
        return;
    }
    v16 = (struct s_1450cb0e0_0 *)v14->f0x0_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, v14);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
    v17 = a1->f0x4c_32 - 1;
    v18 = (v17 << 3) + a1->f0x50_64;
    if (v18 != (uint64_t)v8) {
        *(uint64_u *)v8 = *(uint64_u *)v18;
        v17 = a1->f0x4c_32 - 1;
    }
    a1->f0x4c_32 = v17;
    return;
}

struct class_1461f68d0 *class_1461f68d0::ctor_2(uint64_t a2, struct s_14012fcd0_2 *a3)
{
    struct s_1450caf90_0 *v1, *v32;
    uint64_t v2, v5, v9, v13, v15, v23, v24, v26, v29, v30, v31;
    uint16_t v3, v6, v8, v10, v27;
    struct s_1424d5060_0 *v4;
    uint32_t v7, v20, v22;
    struct s_140bebe20_0 *v11, *v12, *v28;
    struct s_1413b1f20_33 *v14;
    void *v16, *v17, *v19;
    struct s_1450caf90_0 *v18;
    struct s_1450caf90_0 *v21;
    struct s_1413b22a0_0 *v25;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_1461f68d0_vtbl *)((void *)&g_1461f68d0));
    this->f0x10_64 = a2;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_16 = 0;
    v1 = (struct s_1450caf90_0 *)a3->f0x0_64;
    this->f0x30_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x38_32 = a3->f0x8_32;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_16 = 0;
    ((struct class_1463cd090 *)((struct class_1463cd090 *)((uint64_t)this + 96)))->ctor();
    this->f0xd0_32 = 0;
    v2 = this->f0x10_64 + 288;
    v3 = atomic_add16(v2, 1);
    this->sub_1413b2310();
    v4 = (struct s_1424d5060_0 *)sub_144fdec40(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_1424d5120(v4) != 0) {
            v5 = this->f0x10_64 + 290;
            v6 = atomic_add16(v5, 1);
            this->f0x29_8 = 1;
        }
    }
    v7 = *(uint32_u *)(this->f0x10_64 + 196);
    if (__builtin_expect(!!(v7 <= this->f0x22_16), 1)) {
        v8 = v7;
    } else {
        v9 = (int64_t)(int32_t)v7 * 184;
        v10 = this->f0x20_16;
        v11 = (struct s_140bebe20_0 *)this->f0x18_64;
        v12 = (struct s_140bebe20_0 *)sub_144d9c140(8, v9);
        if (v10 != 0) {
            v13 = (uint64_t)v10 * 0xffffffffffffff48;
            local_48 = v13;
            v14 = ((struct s_1413b1f20_33 *)(((char *)((void *)v12)) + 152));
            v15 = 152;
            for (;;) {
                v16 = ((char *)((void *)v14)) - 152;
                if ((uint64_t)v14 != 152) {
                    v17 = ((char *)((void *)v11)) + v15;
                    *(v256_u *)v16 = *(v256_u *)(((char *)(v17)) - 152);
                    *(uint32_u *)(((char *)((void *)v14)) - 104) = *(uint32_u *)(((char *)(v17)) - 104);
                    *(uint128_u *)(((char *)((void *)v14)) - 120) = *(uint128_u *)(((char *)(v17)) - 120);
                    *(uint32_u *)(((char *)((void *)v14)) - 100) = *(uint32_u *)(((char *)(v17)) - 100);
                    *(uint128_u *)(((char *)((void *)v14)) - 96) = *(uint128_u *)(((char *)(v17)) - 96);
                    *(uint32_u *)(((char *)((void *)v14)) - 81) = *(uint32_u *)(((char *)(v17)) - 81);
                    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v17)) - 72)));
                    v19 = ((char *)((void *)v14)) - 72;
                    *(ptr_u *)v19 = v18;
                    if (v18 != NULL) {
                        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v18, v19, 104);
                    }
                    v20 = *(uint32_u *)(((char *)(v17)) - 64);
                    *(uint32_u *)(((char *)((void *)v14)) - 61) = *(uint32_u *)(((char *)(v17)) - 61);
                    *(uint32_u *)(((char *)((void *)v14)) - 64) = v20;
                    *(uint32_u *)(((char *)((void *)v14)) - 56) = *(uint32_u *)(((char *)(v17)) - 56);
                    *(uint32_u *)(((char *)((void *)v14)) - 32) = *(uint32_u *)(((char *)(v17)) - 32);
                    *(uint128_u *)(((char *)((void *)v14)) - 48) = *(uint128_u *)(((char *)(v17)) - 48);
                    *(uint32_u *)(((char *)((void *)v14)) - 28) = *(uint32_u *)(((char *)(v17)) - 28);
                    *(uint32_u *)(((char *)((void *)v14)) - 9) = *(uint32_u *)(((char *)(v17)) - 9);
                    *(uint128_u *)(((char *)((void *)v14)) - 24) = *(uint128_u *)(((char *)(v17)) - 24);
                    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
                    v14->f0x0_64 = (uint64_t)v21;
                    if (v21 != NULL) {
                        sub_1450caf90(v21, v14);
                    }
                    v22 = *(uint32_u *)(((char *)(v17)) + 8);
                    v14->f0xb_32 = *(uint32_u *)(((char *)(v17)) + 11);
                    v14->f0x8_32 = v22;
                    *(uint128_u *)(((char *)((void *)v14)) + 16) = *(uint128_u *)(((char *)(v17)) + 16);
                }
                v14 = ((struct s_1413b1f20_33 *)(((char *)((void *)v14)) + 184));
                v23 = v15 + 184;
                local_50 = v23;
                if (v13 + v15 == -32) break;
                v15 = v23;
            }
        }
        if (__builtin_expect(!!(v7 != v10), 1)) {
            v24 = (uint64_t)v10 * 184;
            v25 = ((struct s_1413b22a0_0 *)(((char *)((void *)v12)) + v24));
            v26 = v9 - v24;
            do {
                if (v25 != NULL) {
                    sub_1413b22a0(v25);
                }
                v25 = ((struct s_1413b22a0_0 *)(((char *)((void *)v25)) + 184));
                v26 = v26 - 184;
            } while (v26 != 0);
        }
        v27 = this->f0x22_16;
        if (v27 != 0) {
            v28 = v11;
            v29 = (uint64_t)v27 * 184;
            for (;;) {
                sub_140bebe20(v28);
                v28 = ((struct s_140130720_32 *)(((char *)((void *)v28)) + 184));
                v30 = v29 - 184;
                if (v29 == 184) break;
                v29 = v30;
            }
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        this->f0x22_16 = v7;
        this->f0x18_64 = (uint64_t)v12;
        v8 = v7;
    }
    this->f0x20_16 = v8;
    if ((int32_t)v7 >= 1) {
        v31 = 0;
        do {
            if (__builtin_expect(!!((uint8_t)sub_1413b23a0(((struct s_1413b23a0_0 *)(v31 * 184 + this->f0x18_64)), ((struct s_14001cf20_0 *)(*(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 200) + (v31 << 3)))), this) == 0), 0)) {
                this->f0x20_16 = 0;
                break;
            }
            v31 = v31 + 1;
        } while (v31 != v7);
    }
    this->sub_1413b2560();
    v32 = (struct s_1450caf90_0 *)a3->f0x0_64;
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        sub_1450cb0e0(v32, a3);
    }
    a3->f0x0_64 = 0;
    return this;
}

struct s_1413b22a0_0 *sub_1413b22a0(struct s_1413b22a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x34_32 = 0x1ffff;
    a1->f0x50_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x60_32 = 0;
    a1->f0x7c_32 = 0x1ffff;
    a1->f0x98_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 104)));
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = ((uint64_t)(sub_1413b05e0()));
    return a1;
}

void class_1461f68d0::sub_1413b2310()
{
    struct s_1413b2310_32 *v1;

    v1 = (struct s_1413b2310_32 *)sub_14012d970(this->f0x38_32);
    if (v1 == NULL) {
        sub_14159e220(((char *)((void *)this)) + 64, ((struct s_1400016d0_33 *)(sub_1424da700(this)))); return;
    }
    sub_14159e220(((char *)((void *)this)) + 64, ((struct s_1400016d0_33 *)(v1->f0x28_64)));
    sub_1413b2360(((struct class_1461f6560 *)(this->f0x40_64)), this); return;
}

void sub_1413b2360(struct s_1413b2360_0 *a1, struct class_1461f68d0 *a2)
{
    if (a1->f0xd0_64 != (uint64_t)a2) {
        if (a2 == NULL) {
            sub_14012e320(a1);
            sub_14012d660(a1);
        }
        a1->f0xd0_64 = (uint64_t)a2;
    }
    return;
}

int8_t sub_1413b23a0(struct s_1413b23a0_0 *a1, struct s_1413b23a0_1 *a2, struct class_1461f68d0 *a3)
{
    struct s_1413b23a0_32 *v1, *v2, *v9;
    struct s_1450caf90_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint32_t v5, v7;
    void *v6;
    uint64_t v8;
    uint8_t local_40[12];
    uint64_t local_30;

    v1 = (struct s_1413b23a0_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return v1 != NULL;
    }
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x10_64 = (uint64_t)a2;
    sub_14012f050(((struct s_1400554e0_0 *)(&local_30)), a2->f0x48_32);
    sub_1413b05b0(v1, local_30);
    v2 = (struct s_1413b23a0_32 *)a1->f0xb0_64;
    v3 = (struct s_1450caf90_0 *)a3->f0x30_64;
    *(ptr_u *)local_40 = v3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450caf90(v3, local_40);
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
    } else {
        v4 = NULL;
    }
    v5 = a3->f0x38_32;
    v6 = ((char *)((void *)v2)) + 8;
    *(uint32_u *)&local_40[8] = v5;
    if (__builtin_expect(!!((void *)v6 == local_40), 0)) {
        v7 = v5;
    } else {
        sub_145302dc0(v6, v4);
        v7 = *(uint32_u *)&local_40[8];
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
    }
    v2->f0x10_32 = v7;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1450cb0e0(v4, local_40);
    }
    v8 = a3->f0x40_64;
    v9 = (struct s_1413b23a0_32 *)a1->f0xb0_64;
    if (v8 != 0) {
        v9->f0x20_64 = v8;
    }
    a1->f0x20_64 = (uint64_t)v9;
    a1->f0x68_64 = (uint64_t)v9;
    return v1 != NULL;
}

struct class_1463cd090 *class_1463cd090::ctor()
{
    uint64_t v1, v2;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1463cd090_vtbl *)((void *)&g_1463cd090));
    this->f0x20_8 = 0;
    this->f0x30_64 = 0x1ffff003fffff;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0x42c80000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x54_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    this->f0x60_16 = 0;
    this->f0x64_64 = 0x1ffffffffffff;
    this->f0x6c_32 = 0xffffffff;
    return this;
}

void class_1461f68d0::sub_1413b2560()
{
    struct s_1413b2560_32 *v1;
    struct s_1424d7fb0_0 *v2;
    struct s_142d9e230_0 *v3;
    uint32_t v4, v8;
    void *v5, *v9, *v15;
    uint64_t v6, v7, v10, v11, v16, v17;
    int32_t v12;
    struct s_1413b2560_33 *v13;
    struct s_142d9e250_0 *v14;

    v1 = (struct s_1413b2560_32 *)this->f0x10_64;
    if ((int32_t)v1->f0xe4_32 > 0 || (int32_t)v1->f0xd4_32 > 0) {
        v2 = (struct s_1424d7fb0_0 *)sub_144fdec40(((void *)(this->f0x30_64)), this->f0x38_32);
        if (v2 != NULL) {
            v3 = (struct s_142d9e230_0 *)sub_1424d7fb0(v2);
            v1 = (struct s_1413b2560_32 *)this->f0x10_64;
            v4 = v1->f0xd4_32;
            if (v4 != 0) {
                v5 = (void *)v1->f0xd8_64;
                v6 = (uint64_t)v4 << 2;
                v7 = 0;
                do {
                    sub_142d9e230(v3, *(uint32_u *)(((char *)(v5)) + v7));
                    v7 = v7 + 4;
                } while (v6 != v7);
                v1 = (struct s_1413b2560_32 *)this->f0x10_64;
            }
            v8 = v1->f0xe4_32;
            if (v8 != 0) {
                v9 = (void *)v1->f0xe8_64;
                v10 = (uint64_t)v8 << 2;
                v11 = 0;
                do {
                    sub_142d9e290(v3, *(uint32_u *)(((char *)(v9)) + v11));
                    v11 = v11 + 4;
                } while (v10 != v11);
                v1 = (struct s_1413b2560_32 *)this->f0x10_64;
            }
        }
    }
    v12 = v1->f0x104_32;
    if (v12 <= 0) {
        return;
    }
    v13 = (struct s_1413b2560_33 *)sub_144fdec40(((void *)(this->f0x30_64)), this->f0x38_32);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_142d9e250_0 *)sub_1424d9310(v13->f0x9c_32);
    if (v14 != NULL) {
        v15 = (void *)v1->f0x108_64;
        v16 = (uint64_t)(uint32_t)v12 << 2;
        v17 = 0;
        do {
            sub_142d9e250(v14, *(uint32_u *)(((char *)(v15)) + v17));
            v17 = v17 + 4;
        } while (v16 != v17);
    }
    return;
}
