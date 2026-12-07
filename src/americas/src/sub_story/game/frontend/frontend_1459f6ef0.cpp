#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4530.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15670.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15680.h"
#include "americas/src/sub_story/game/frontend/frontend_141b156a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b157b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b710.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0a30.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/control/control_1422f05f0.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/network/network_142319fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e8170.h"
#include "americas/src/sub_story/game/frontend/frontend_142a466d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46830.h"
#include "americas/src/sub_story/game/animation/animation_142a50cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/network/network_142a841f0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145846f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f84d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f8510.h"
#include "americas/src/sub_story/game/peds/peds_145a742a0.h"

void sub_1459f6ef0(void)
{
    uint32_t local_40;
    uint32_t local_3c;

    *(ptr_u *)&g_147455f40 = (void *)&g_1461a8dd0;
    *(uint8_t *)&g_147455f48 = 0;
    *(v256_u *)&g_147455f50 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147455f70 = 0;
    *(ptr_u *)&g_147455f78 = (void *)&g_1461981b8;
    *(uint128_t *)&g_147455f80 = 0;
    *(ptr_u *)&g_147455f90 = (void *)&g_1461981b8;
    *(uint64_u *)&g_147455fa0 = 127;
    *(uint64_u *)&g_147455f98 = 0xffffffff00000000;
    *(uint32_u *)&g_147455fa8 = 0;
    *(uint32_u *)&g_147455fb4 = 1000;
    *(uint64_u *)&g_147455fc0 = 0;
    *(uint32_u *)&g_147455fc8 = 0;
    *(uint8_t *)&g_147455fb8 = 1;
    local_3c = 0xa9360976;
    ((struct class_1461aafe0 *)((struct class_1461aafe0 *)&g_147455fd0))->ctor(&local_3c);
    *(ptr_u *)&g_147455ff0 = (void *)&g_1461aefd0;
    *(ptr_u *)&g_147456010 = (void *)&g_147456020;
    *(uint64_u *)&g_147456000 = 16;
    *(uint64_u *)&g_147456020 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456020)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456130 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456130)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456240 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456240)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456350 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456350)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456460 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456460)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456570 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456570)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456680 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456680)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456790 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456790)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1474568a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1474568a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1474569b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1474569b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456ac0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456ac0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456bd0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456bd0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456ce0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456ce0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456df0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456df0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147456f00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147456f00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147457010 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147457010)) + 8) = 0x8080808080808080;
    *(uint32_u *)&g_147457124 = 0;
    *(ptr_u *)&g_147457128 = (void *)&g_147457130;
    *(uint32_u *)&g_147457120 = 8;
    *(uint8_t *)&g_147457170 = 0;
    sub_1459f7960();
    *(v256_u *)&g_1474574b8 = v256(0, 0, 0, 0);
    *(v256_t *)&g_1474574a0 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147457480 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147457460 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147457440 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147457420 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147457400 = v256(0, 0, 0, 0);
    sub_1459f7380(((struct s_142a466e0_0 *)(&g_147457400)));
    *(uint64_u *)&g_147457450 = 0;
    *(uint32_u *)&g_147457458 = 0;
    *(uint64_u *)&g_147457488 = 0;
    *(uint32_u *)&g_147457490 = 0;
    *(uint128_t *)&g_147457460 = 0;
    *(uint32_u *)&g_147457470 = 0;
    *(uint64_u *)&g_147457477 = 0;
    *(uint64_u *)&g_14745747c = 0;
    *(v256_u *)&g_147457498 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474574b0 = v256(0, 0, 0, 0);
    sub_1459f7470();
    *(uint128_u *)&g_147457ba8 = 0;
    *(ptr_u *)&g_147457ba0 = (void *)&g_1461a4e70;
    sub_1459f7530();
    sub_1459f7ac0();
    *(uint128_u *)&g_147457f98 = 0;
    *(ptr_u *)&g_147457f90 = (void *)&g_1461a4e70;
    sub_1459f7810();
    *(uint128_u *)&g_147458308 = 0;
    *(uint64_u *)&g_147458318 = 0;
    *(uint8_t *)&g_147458308 = 1;
    *(uint128_u *)&g_147458328 = 0;
    *(ptr_u *)&g_147458320 = (void *)&g_1461af010;
    *(uint64_u *)&g_147458340 = 127;
    *(uint64_u *)&g_147458338 = 0xffffffff00000000;
    *(uint32_u *)&g_147458348 = 0;
    *(uint32_u *)&g_147458354 = 1000;
    *(ptr_u *)&g_147458358 = (void *)&g_1461981b8;
    *(ptr_u *)&g_147458360 = (void *)&g_1461981b8;
    *(uint128_u *)&g_147458368 = 0;
    local_40 = 0x51b7c59b;
    sub_1459f75d0(&local_40);
    sub_1459f7250();
    *(v256_u *)&g_147458470 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147458450 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147458430 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147458460 = 127;
    *(uint32_u *)&g_147458468 = 0;
    *(uint32_u *)&g_147458474 = 1000;
    *(uint64_u *)&g_147458478 = 127;
    *(uint32_u *)&g_147458480 = 0;
    *(uint32_u *)&g_14745848c = 1000;
    *(v256_u *)&g_147458490 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1474584b0 = 0xbf800000;
    return;
}

void sub_1459f7250(void)
{
    *(uint64_u *)&g_147458418 = 0;
    *(uint64_u *)(((char *)((void *)&g_147458418)) + 8) = 0xff000000;
    *(uint32_u *)&g_147458428 = 0x1ff0000;
    return;
}

struct class_1461aafe0 *class_1461aafe0::ctor(void *a2)
{
    void *v1;
    struct s_1459f7270_32 *v2;
    uint32_t v3, v4;
    uint128_t local_28;

    this->vt = ((struct class_1461aafe0_vtbl *)((void *)&g_1461aafe0));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v1 = 0;
    sub_1459f72e0(((struct s_140095400_0 *)(&local_28)), a2);
    v2 = (struct s_1459f7270_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)v1 = local_28;
    return this;
}

uint64_t sub_1459f72e0(struct s_1456eb0f0_0 *a1, void *a2)
{
    uint8_t local_20[16];

    sub_1459f7310(((struct s_1459f7310_0 *)(local_20)), a2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456eb0f0)(a1, ((void *)(*(uint64_u *)&local_20[8])), ((void *)(*(uint64_u *)local_20)))));
}

void sub_1459f7310(struct s_1459f7310_0 *a1, void *a2)
{
    struct class_1461b0b40 *v1;
    void *v2;
    uint32_t local_24;

    v1 = (struct class_1461b0b40 *)sub_144d9c140(8, 1248);
    v2 = ((char *)((void *)v1)) + 16;
    local_24 = *(uint32_u *)a2;
    ((struct class_1461aae90 *)((struct class_1461aae90 *)v2))->ctor(&local_24);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1461b0b40_vtbl *)((void *)&g_1461b0b40));
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}

struct s_1459f7380_0 *sub_1459f7380(struct s_1459f7380_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    sub_1459f7720(a1);
    return a1;
}

struct class_1461aae90 *class_1461aae90::ctor(void *a2)
{
    struct class_1461af6d0 *v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = *(uint32_u *)a2;
    ((struct class_1461aad00 *)((struct class_1461aad00 *)this))->ctor(&local_14);
    this->vt = ((struct class_1461aae90_vtbl *)((void *)&g_1461aae90));
    this->f0x18_64 = (uint64_t)&g_1461aaf10;
    this->f0x4b8_64 = 0;
    this->f0x4c0_32 = 0;
    this->f0x4b0_8 = 1;
    v1 = (struct class_1461af6d0 *)sub_144f97130(72);
    if (v1 != NULL) {
        v2 = *(uint32_u *)a2;
        *(v256_u *)&v1->f0x8_32 = v256(0, 0, 0, 0);
        v1->f0x8_32 = 1;
        v1->f0x28_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x38_32 = v2;
        v1->vt = ((struct class_1461af6d0_vtbl *)((void *)&g_1461af6d0));
        v1->f0x30_64 = (uint64_t)&g_1461af700;
        v1->f0x40_64 = (uint64_t)this;
    }
    this->f0x4c8_64 = (uint64_t)v1;
    return this;
}

void sub_1459f7470(void)
{
    *(uint64_u *)&g_1474574e8 = 127;
    *(uint64_u *)&g_1474574e0 = 0xffffffff00000000;
    *(uint32_u *)&g_1474574f0 = 0;
    *(uint32_u *)&g_1474574fc = 1000;
    sub_1459f8100();
    sub_1459f74d0();
    *(ptr_u *)&g_147457b90 = (void *)&g_147457500;
    *(ptr_u *)&g_147457b98 = (void *)&g_147457b60;
    return;
}

void sub_1459f74d0(void)
{
    ((struct class_14630d800 *)((struct class_14630d800 *)&g_147457b60))->ctor(1);
    *(ptr_u *)&g_147457b60 = (void *)&g_14630d860;
    *(uint64_u *)&g_147457b78 = 127;
    *(uint64_u *)&g_147457b70 = 0xffffffff00000000;
    *(uint32_u *)&g_147457b80 = 0;
    *(uint32_u *)&g_147457b8c = 1000;
    return;
}

void sub_1459f7530(void)
{
    *(uint16_u *)&g_147457bc0 = 0;
    *(uint32_u *)&g_147457c24 = 0;
    *(uint8_t *)&g_147457c28 = 0;
    *(uint64_u *)&g_147457c88 = 0;
    *(uint32_u *)&g_147457c90 = 0;
    *(uint128_t *)&g_147457bd0 = 0;
    *(uint64_u *)&g_147457be0 = 0;
    *(v256_t *)&g_147457c00 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_147457c20 = 0;
    *(uint8_t *)&g_147457c80 = 1;
    *(uint64_u *)&g_147457ca0 = 0;
    *(uint32_u *)&g_147457ca8 = 0;
    *(uint8_t *)&g_147457c98 = 1;
    *(uint16_u *)&g_147457cb0 = 0;
    *(uint128_t *)&g_147457ce0 = 0;
    *(uint32_u *)&g_147457cf0 = 0;
    *(v256_u *)&g_147457cf7 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147457d17 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_147457d37 = 0;
    return;
}

void sub_1459f75d0(void *a1)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_14;

    *(ptr_u *)&g_1474583a0 = (void *)&g_1461aff10;
    sub_1459f76b0();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        *(uint64_u *)&g_147458408 = 0;
    } else {
        local_14 = *(uint32_u *)a1;
        ((struct class_1461ab350 *)(v1))->ctor(&local_14);
        *(ptr_u *)&g_147458408 = ((char *)((void *)v1)) + 8;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            *(ptr_u *)&g_147458410 = v2;
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return;
            }
            v2->vt->vf2(v2); return;
        }
    }
    *(uint64_u *)&g_147458410 = 0;
    return;
}

void sub_1459f76b0(void)
{
    sub_1459f7710(&g_1474583a8);
    sub_1459f7710(&g_1474583b0);
    *(uint32_u *)&g_1474583c8 = 0xffffffff;
    *(uint64_u *)&g_1474583cc = 0xbf80000042c80000;
    *(uint8_t *)&g_1474583d4 = 0;
    sub_141cc0a30();
    *(uint128_u *)&g_1474583b8 = 0;
    return;
}

void *sub_1459f7710(void *a1)
{
    *(uint64_u *)a1 = 0xffffffff;
    return a1;
}

void sub_1459f7720(struct s_1459f7720_0 *a1)
{
    uint16_t v1;
    struct s_142a46830_0 *v2;
    uint64_t v3, v4, v7, v9;
    struct s_1459f7720_32 *v5;
    uint32_t v6;
    void *v8;
    int32_t v10;

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_142a46830_0 *)a1->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        for (;;) {
            sub_142a46830(v2);
            v2 = ((struct s_142a466e0_32 *)(((char *)((void *)v2)) + 96));
            v4 = v3 - 96;
            if (v3 == 96) break;
            v3 = v4;
        }
    }
    if (__builtin_expect(!!(a1->f0x30_16 != 0), 0)) {
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 32));
        v6 = 0;
        for (;;) {
            v7 = v5->f0x8_64 + (uint64_t)v6 * 72;
            *(uint16_u *)(v7 + 48) = 0;
            *(uint128_u *)(v7 + 8) = 0;
            *(uint64_u *)(v7 + 21) = 0;
            *(uint16_u *)(v7 + 29) = 1;
            *(uint8_t *)(v7 + 31) = 0;
            v8 = (void *)(v7 + 56);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v10 = v6 + 1;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v7 + 64) = 0;
            if (v10 < v5->f0x10_16) {
                v6 = v10;
            } else {
                v6 = 0;
                v5 = NULL;
            }
            if (v6 != 0) continue;
            if (v5 == NULL) break;
        }
    }
    sub_141cc0aa0(((struct s_141cc0aa0_0 *)(((char *)((void *)a1)) + 40)));
    a1->f0x20_8 = 1;
    a1->f0x18_16 = 0;
    a1->f0x38_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    return;
}

void sub_1459f7810(void)
{
    *(uint32_u *)&g_147457fa8 = 0;
    sub_14088b430(&g_147457fb0);
    *(uint32_u *)&g_147457fdc = 0;
    sub_14088b430(&g_147457fe4);
    *(uint32_u *)&g_147458010 = 0;
    sub_14088b430(&g_147458018);
    *(uint32_u *)&g_147458044 = 0;
    sub_14088b430(&g_14745804c);
    *(uint32_u *)&g_147458078 = 0;
    sub_14088b430(&g_147458080);
    *(uint32_u *)&g_1474580ac = 0;
    sub_14088b430(&g_1474580b4);
    *(uint32_u *)&g_1474580e0 = 0;
    sub_14088b430(&g_1474580e8);
    *(uint32_u *)&g_147458114 = 0;
    sub_14088b430(&g_14745811c);
    *(uint32_u *)&g_147458148 = 0;
    sub_14088b430(&g_147458150);
    *(uint32_u *)&g_14745817c = 0;
    sub_14088b430(&g_147458184);
    *(uint32_u *)&g_1474581b0 = 0;
    sub_14088b430(&g_1474581b8);
    *(uint32_u *)&g_1474581e4 = 0;
    sub_14088b430(&g_1474581ec);
    *(uint32_u *)&g_147458218 = 0;
    sub_14088b430(&g_147458220);
    *(uint32_u *)&g_14745824c = 0;
    sub_14088b430(&g_147458254);
    *(uint32_u *)&g_147458280 = 0;
    sub_14088b430(&g_147458288);
    *(uint32_u *)&g_1474582b4 = 0;
    sub_14088b430(&g_1474582bc);
    *(uint32_u *)&g_1474582e8 = 0;
    *(uint8_t *)&g_147458307 = 0;
    *(uint32_u *)&g_147458300 = 0;
    *(uint128_t *)&g_1474582f0 = 0;
    return;
}

void sub_1459f7960(void)
{
    *(uint64_u *)&g_1474571a0 = 0;
    *(uint32_u *)&g_1474571a8 = 0;
    *(uint64_u *)&g_1474571b0 = 0;
    *(uint32_u *)&g_1474571b8 = 0;
    *(uint64_u *)&g_1474571c0 = 0;
    *(uint32_u *)&g_1474571c8 = 0;
    *(uint64_u *)&g_1474571d0 = 0;
    *(uint32_u *)&g_1474571d8 = 0;
    *(uint128_t *)&g_147457180 = 0;
    *(uint128_u *)&g_14745718c = 0;
    *(uint128_u *)&g_1474571f8 = 0;
    *(uint32_u *)&g_1474572d8 = 0;
    *(v256_u *)&g_147457290 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1474572a4 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474572e0 = 127;
    *(uint32_u *)&g_1474572e8 = 0;
    *(uint32_u *)&g_1474572f4 = 1000;
    *(uint32_u *)&g_147457308 = 0;
    *(ptr_u *)&g_147457310 = (void *)&g_146318dc0;
    sub_141b18960(((struct class_146568950 *)(&g_147457318)), 8);
    sub_141b18a00(((struct class_146568950 *)(&g_147457318)), ((uint64_t)(&g_147457350)), 64);
    *(ptr_u *)&g_147457310 = (void *)&g_146318dc0;
    *(uint128_t *)&g_147457390 = 0;
    *(uint32_u *)&g_1474573a0 = 0xfffffff;
    *(v256_u *)&g_1474573b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1474573d8 = 127;
    *(uint32_u *)&g_1474573e0 = 0;
    *(uint32_u *)&g_1474573ec = 1000;
    *(uint16_u *)&g_1474573f0 = 0;
    *(uint8_t *)&g_1474573f2 = 0;
    *(uint64_u *)&g_1474573f4 = 0xbf8000003f800000;
    *(uint32_u *)&g_1474573fc = 0x3f800000;
    return;
}

void sub_1459f7ac0(void)
{
    struct s_1459f7c80_0 *v1;

    *(ptr_u *)&g_147457d40 = (void *)&g_14630eb80;
    *(uint16_u *)&g_147457d48 = 0;
    *(uint16_u *)&g_147457d4b = 0;
    *(uint64_u *)&g_147457d58 = 127;
    *(uint64_u *)&g_147457d50 = 0xffffffff00000000;
    *(uint32_u *)&g_147457d60 = 0;
    *(uint32_u *)&g_147457d6c = 1000;
    v1 = (struct s_1459f7c80_0 *)sub_144d9c140(16, 0xbee40);
    if (v1 != NULL) {
        sub_1459f7c80(v1, __noarg);
        sub_1459f7c80(((struct s_1459f7c80_0 *)(((char *)((void *)v1)) + 0x2fb90)), __noarg);
        sub_1459f7c80(((struct s_1459f7c80_0 *)(((char *)((void *)v1)) + 0x5f720)), __noarg);
        sub_1459f7c80(((struct s_1459f7c80_0 *)(((char *)((void *)v1)) + 0x8f2b0)), __noarg);
    }
    *(ptr_u *)&g_147457d70 = v1;
    *(uint32_u *)&g_147457d78 = 0x40004;
    sub_1459f7c40(((struct s_1459f7c40_0 *)(&g_147457dc0)));
    sub_1459f7c40(((struct s_1459f7c40_0 *)(&g_147457df8)));
    sub_1459f7c40(((struct s_1459f7c40_0 *)(&g_147457e30)));
    sub_1459f7c40(((struct s_1459f7c40_0 *)(&g_147457e68)));
    *(uint32_u *)&g_147457ea0 = 0;
    *(uint16_u *)&g_147457ed7 = 0;
    *(uint8_t *)&g_147457edc = 0;
    *(uint8_t *)&g_147457ee0 = 0;
    *(uint8_t *)&g_147457ee4 = 0;
    *(uint32_u *)&g_147457eb8 = 0;
    *(uint128_u *)&g_147457ea8 = 0;
    *(uint128_u *)&g_147457ebf = 0;
    *(uint64_u *)&g_147457ecc = 0;
    *(v256_u *)&g_147457ee8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147457f00 = v256(0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_1459f7ee0)(104);
    ((void (*)(FD_ANYARGS))sub_1459f7c30)(104);
    *(v256_u *)&g_147457f70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147457f50 = v256(0, 0, 0, 0);
    return;
}

void sub_1459f7c30(void)
{
    sub_145a74730(((struct s_1407a6f70_0 *)(&g_147457f38))); return;
}

struct s_1459f7c40_0 *sub_1459f7c40(struct s_1459f7c40_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x40a0000042480000;
    a1->f0x10_64 = 0x40000000;
    a1->f0x18_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0x3f59999a3e19999a;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0x3f8000003f99999a;
    a1->f0x34_16 = 1;
    return a1;
}

struct s_1459f7c80_0 *sub_1459f7c80(struct s_1459f7c80_0 *a1, uint32_t a2)
{
    sub_141cc0b70(((struct s_141b156e0_0 *)(((char *)((void *)a1)) + 16)), a2);
    sub_141cc0b70(((struct s_141b156e0_0 *)(((char *)((void *)a1)) + 0x17cd0)), __noarg);
    sub_1459f7e20(((struct s_141b157b0_0 *)(((char *)((void *)a1)) + 0x2f990)));
    sub_1459f7de0(((struct s_1459f7de0_0 *)(((char *)((void *)a1)) + 0x2fa10)));
    sub_1459f7d30(((struct s_1400feec0_32 *)(((char *)((void *)a1)) + 0x2fa48)));
    a1->f0x2fa50_16 = 0;
    sub_1459f7d50(((struct s_1459f7d50_0 *)(((char *)((void *)a1)) + 0x2fa60)));
    sub_1459f7db0(((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 0x2fae0)));
    sub_1459f7d80(((struct s_1459f7d80_0 *)(((char *)((void *)a1)) + 0x2fb10)));
    a1->f0x2fb78_64 = 127;
    a1->f0x2fb70_64 = 0xffffffff00000000;
    a1->f0x2fb80_32 = 0;
    a1->f0x2fb8c_32 = 1000;
    return a1;
}

struct s_1459f7d30_0 *sub_1459f7d30(struct s_1459f7d30_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x4_32 = 0;
    sub_141b15670(((struct s_141b15670_0 *)(a1)));
    return a1;
}

struct s_1459f7d50_0 *sub_1459f7d50(struct s_1459f7d50_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0x74_32 = 0xffffffff;
    sub_141b156a0(((struct s_141b156a0_0 *)(a1)));
    return a1;
}

struct s_1459f7d80_0 *sub_1459f7d80(struct s_1459f7d80_0 *a1)
{
    a1->f0x57_8 = 0;
    a1->f0x58_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 52) = v256(0, 0, 0, 0);
    return a1;
}

struct s_141af4530_0 *sub_1459f7db0(struct s_141af4530_0 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x477a0000477a0000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x477a0000477a0000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x477a0000477a0000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x477a0000477a0000;
    sub_141af4530(a1);
    return a1;
}

struct s_1459f7de0_0 *sub_1459f7de0(struct s_1459f7de0_0 *a1)
{
    a1->f0x1f_8 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2d_8 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    sub_141b15680(((struct s_141b15680_0 *)(a1)));
    return a1;
}

struct s_1459f7e20_0 *sub_1459f7e20(struct s_1459f7e20_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x20_32 = 0;
    a1->f0x28_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x2c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x30_32 = 0;
    }
    sub_1459f7f00(((struct s_141b15820_0 *)(((char *)((void *)a1)) + 52)));
    a1->f0x70_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    sub_141b157b0(a1);
    return a1;
}

void sub_1459f7ee0(void)
{
    *(uint128_t *)&g_147457f20 = 0;
    *(uint32_u *)&g_147457f30 = 0xffffffff;
    *(uint8_t *)&g_147457f34 = *(uint8_t *)&g_147457f34 & 0xfc;
    return;
}

struct s_1459f7f00_0 *sub_1459f7f00(struct s_1459f7f00_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xc_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x18_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1c_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x24_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x28_32 = 0;
    }
    sub_141b15820(a1);
    return a1;
}

void sub_1459f8100(void)
{
    uint128_t local_38;

    ((struct class_14630d800 *)((struct class_14630d800 *)&g_147457500))->ctor(0);
    *(ptr_u *)&g_147457500 = (void *)&g_14630e650;
    *(uint64_u *)&g_147457518 = 127;
    *(uint64_u *)&g_147457510 = 0xffffffff00000000;
    *(uint32_u *)&g_147457520 = 0;
    *(uint32_u *)&g_14745752c = 1000;
    *(uint64_u *)&g_147457538 = 127;
    *(uint64_u *)&g_147457530 = 0xffffffff00000000;
    *(uint32_u *)&g_147457540 = 0;
    *(uint32_u *)&g_14745754c = 1000;
    *(v256_u *)&g_147457570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147457550 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147457580 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_1474575a0)));
    *(uint64_u *)&g_1474575b0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474575b0)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_1474575c0 = 0;
    *(v256_u *)&g_1474575c8 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_1474575e8)));
    *(uint64_u *)&g_1474575f8 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474575f8)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457608 = 0;
    *(v256_u *)&g_147457610 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457630)));
    *(uint64_u *)&g_147457640 = 0;
    *(uint64_u *)(((char *)((void *)&g_147457640)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457650 = 0;
    *(v256_u *)&g_147457658 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457678)));
    *(uint64_u *)&g_147457688 = 0;
    *(uint64_u *)(((char *)((void *)&g_147457688)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457698 = 0;
    *(v256_t *)&g_1474576a0 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_1474576c0)));
    *(uint64_u *)&g_1474576d0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474576d0)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_1474576e0 = 0;
    *(v256_u *)&g_1474576e8 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457708)));
    *(uint64_u *)&g_147457718 = 0;
    *(uint64_u *)(((char *)((void *)&g_147457718)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457728 = 0;
    *(v256_u *)&g_147457730 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457750)));
    *(uint64_u *)&g_147457760 = 0;
    *(uint64_u *)(((char *)((void *)&g_147457760)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457770 = 0;
    *(v256_u *)&g_147457778 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457798)));
    *(uint64_u *)&g_1474577a8 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474577a8)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_1474577b8 = 0;
    *(v256_t *)&g_1474577c0 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_1474577e0)));
    *(uint64_u *)&g_1474577f0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474577f0)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457800 = 0;
    *(v256_u *)&g_147457808 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457828)));
    *(uint64_u *)&g_147457838 = 0;
    *(uint64_u *)(((char *)((void *)&g_147457838)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457848 = 0;
    *(v256_u *)&g_147457850 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457870)));
    *(uint64_u *)&g_147457880 = 0;
    *(uint64_u *)(((char *)((void *)&g_147457880)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457890 = 0;
    *(v256_u *)&g_147457898 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_1474578b8)));
    *(uint64_u *)&g_1474578c8 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474578c8)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_1474578d8 = 0;
    *(v256_t *)&g_1474578e0 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457900)));
    *(uint64_u *)&g_147457910 = 0;
    *(uint64_u *)(((char *)((void *)&g_147457910)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457920 = 0;
    *(v256_u *)&g_147457928 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457948)));
    *(uint64_u *)&g_147457958 = 0;
    *(uint64_u *)(((char *)((void *)&g_147457958)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_147457968 = 0;
    *(v256_u *)&g_147457970 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_147457990)));
    *(uint64_u *)&g_1474579a0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474579a0)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_1474579b0 = 0;
    *(v256_u *)&g_1474579b8 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(&g_1474579d8)));
    *(uint64_u *)&g_1474579e8 = 0;
    *(uint64_u *)(((char *)((void *)&g_1474579e8)) + 8) = 0xffff00000000;
    *(uint32_u *)&g_1474579f8 = 0;
    *(uint32_u *)&g_147457a08 = 0;
    *(uint64_u *)&g_147457a00 = 0;
    *(uint128_t *)&g_147457a10 = 0;
    sub_1459f8510(((struct s_1409f6400_0 *)(&g_147457a20)));
    *(uint32_u *)&g_147457b50 = 0;
    local_38 = u128(0x49742400c9742400, 0xc974240049742400);
    sub_1459f84d0(((struct s_1409f6400_0 *)(&g_147457a20)), 3, ((struct s_140303700_1 *)(&local_38)));
    sub_1459f8490(((struct s_1409f6400_0 *)(&g_147457a20)), 0); return;
}

void sub_1459f8490(struct s_1459f8490_0 *a1, uint8_t a2)
{
    uint32_t v1;

    a1->f0x12d_8 = a2;
    if (a2 != 0) {
        v1 = a1->f0x58_32;
    } else {
        v1 = 0xbf800000;
    }
    a1->f0x58_32 = v1;
    return;
}

struct class_14630d800 *class_14630d800::ctor(uint8_t a2)
{
    this->vt = ((struct class_14630d800_vtbl *)((void *)&g_14630d800));
    this->f0x8_32 = 0;
    this->f0xc_8 = a2;
    this->f0xd_16 = 0;
    return this;
}
