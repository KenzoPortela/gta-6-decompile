#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/vfx/vfx_140526ed0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/scene/scene_14100d2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/script/script_1416a54f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4c30.h"
#include "americas/src/sub_story/game/system/system_1424c8e30.h"
#include "americas/src/sub_story/game/camera/camera_1426fe4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"
#include "americas/src/sub_story/game/network/network_145881ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a3fa0.h"
#include "americas/src/sub_story/game/text/text_1458d35c0.h"
#include "americas/src/sub_story/game/network/network_145916260.h"
#include "americas/src/sub_story/game/peds/peds_145961a20.h"
#include "americas/src/sub_story/game/network/network_14597c060.h"
#include "americas/src/sub_story/game/peds/peds_1459925e0.h"
#include "americas/src/sub_story/game/network/network_1459bcb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c9e0.h"
#include "americas/src/sub_story/game/peds/peds_145a1dd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41850.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa36e0.h"

void sub_145eb30a0(struct s_145eb30a0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x4c_32 = 0;
    v1 = a1->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x2c_32 = 0;
    v2 = a1->f0x30_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v4 = a1->f0x10_64;
    a1->f0xc_32 = 0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

uint128_t sub_145eb3140(uint128_t a1, struct s_145eb3140_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_145eb3160(uint64_t a1, struct class_1461f6570 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461f6570_vtbl *)((void *)&g_1461f6570));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 17) = 0;
        *(v256_u *)(((char *)((void *)a2)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 56) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_14659e650 *sub_145eb3190(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468a3338));
}

struct s_145eb31a0_0 *sub_145eb31a0(struct s_145eb31a0_0 *a1)
{
    a1->f0x0_64 = 0xc800000000;
    a1->f0x8_32 = 1;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_32 = 0;
    return a1;
}

void sub_145eb31d0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    struct s_1452e2b10_0 *v5;

    v1 = (uint64_t)a2 << 7;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        v4 = ((char *)(v3)) + 8;
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1452e2b10(v5, *(uint16_u *)v3);
        }
        *(uint64_u *)v4 = 0;
        v2 = v2 + 128;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

struct class_14659e650 *sub_145eb3230(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468a1578));
}

struct class_14659e650 *sub_145eb3240(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468a02f0));
}

struct class_14659e650 *sub_145eb3250(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689f620));
}

uint128_t sub_145eb3260(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_145eb3270(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ed58));
}

struct class_14659e650 *sub_145eb3280(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689eb88));
}

struct class_14659e650 *sub_145eb3290(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e998));
}

struct class_14659e650 *sub_145eb32a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e8a8));
}

struct class_14659e650 *sub_145eb32b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689dd08));
}

struct class_14659e650 *sub_145eb32c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689dae8));
}

struct class_14659e650 *sub_145eb32d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689d700));
}

struct class_14659e650 *sub_145eb32e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689d308));
}

struct class_14659e650 *sub_145eb32f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689d0b0));
}

struct class_14659e650 *sub_145eb3300(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689cd38));
}

uint128_t sub_145eb3310(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(((char *)(a2)) + 12) = 0;
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_1465a1960 *class_1461f5cb0__vf4(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_1468996d0));
}

uint128_t sub_145eb3340(uint128_t a1, struct s_145eb3340_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0x3f00000000000000;
        a2->f0x8_64 = 0;
        a1 = 0x3f00000000000000;
    }
    return a1;
}

struct class_14659e650 *sub_145eb3360(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146896e00));
}

struct class_14659e650 *sub_145eb3370(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468966a0));
}

struct class_14659e650 *sub_145eb3380(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146895378));
}

struct class_14659e650 *sub_145eb3390(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468951d0));
}

void sub_145eb33a0(struct s_145eb33a0_0 *a1, struct s_145eb33a0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_64 = a2->f0x4_64;
    }
    return;
}

void sub_145eb33c0(struct s_145eb33c0_0 *a1, struct s_145eb33c0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x20_64 = a2->f0x20_64;
        *(v256_u *)a1 = *(v256_u *)a2;
    }
    return;
}

void sub_145eb33e0(void *a1, void *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(v256_u *)(((char *)(a2)) + 24);
        *(v256_u *)(((char *)(a1)) + 4) = *(v256_u *)(((char *)(a2)) + 4);
        *(v256_u *)(((char *)(a1)) + 24) = v1;
    }
    return;
}

void sub_145eb3410(uint32_t a1)
{
    *(uint32_u *)&g_14760e6f8 = a1;
    return;
}

int8_t sub_145eb3420(struct s_145eb3420_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145eb3420_33 *v3;
    struct s_145eb3420_32 *v4;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint64_u *)a2;
        v3 = ((struct s_145eb3420_33 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)((uint32_t)v2 % v1) << 3))));
        while (v3 != NULL) {
            if (v2 == v3->f0x0_64) {
                return 0;
            }
            v3 = (struct s_145eb3420_33 *)v3->f0x10_64;
        }
    }
    v4 = (struct s_145eb3420_32 *)sub_141bb4c30(a1, a2);
    v4->f0x8_8 = 1;
    return 1;
}

uint64_t sub_145eb3480(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0xb9c3fcaa);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0xb9c3fcaa);
}

int8_t sub_145eb34d0(uint16_t a1)
{
    return a1 != 0;
}

void sub_145eb34e0(void *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a1;
    if (a2 != 0) {
        v2 = v1 | 0x21160;
    } else {
        v2 = v1 | 0x1160;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_145eb3500(struct s_145eb3500_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)a2), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    v2 = (uint32_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 7));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

struct class_1461f73e0 *sub_145eb3570(struct s_145eb3570_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct class_1461f73e0 *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct class_1461f73e0 *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct class_1461f73e0 *)a1->f0x8_64;
        local_48 = (uint64_t)v2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v6))->ctor_2(((struct class_1461f6980 *)(v7)));
                v6->vt = ((struct class_1461f73e0_vtbl *)((void *)&g_1461f73e0));
            }
            v6 = ((struct class_1461f73e0 *)(((char *)((void *)v6)) + 144));
            v7 = ((struct class_1461f73e0 *)(((char *)((void *)v7)) + 144));
            v8 = v8 - 144;
        } while (v8 != 0);
        do {
            v4->vt->vf0_deleting_dtor(v4, 0);
            v4 = ((struct class_1461f73e0 *)(((char *)((void *)v4)) + 144));
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return v2;
}

struct class_1461f5e00 *sub_145eb3640(struct s_145eb3640_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct class_1461f5e00 *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((struct class_1461f73e0 * (*)(FD_ANYARGS))sub_145eb3570)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = ((struct class_1461f5e00 *)(((char *)(v4)) + (uint64_t)(uint32_t)v3 * 144));
    if (v4 != NULL) {
        ((struct class_1461f5e00 *)(v5))->ctor();
        v5->vt = ((struct class_1461f5e00_vtbl *)((void *)&g_1461f73e0));
    }
    return v5;
}

void sub_145eb36b0(struct s_145eb36b0_0 *a1, struct s_145eb36b0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    v256_t v4, v5, v6;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == a1->f0xa_16), 0)) {
        sub_140aba8d0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    a1->f0x8_16 = v2 + 1;
    v3 = (void *)(((uint32_t)((uint64_t)(uint16_t)v2 * 9) << 4) + a1->f0x0_64);
    if (v3 != a2) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v3)), ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    }
    v4 = *(v256_u *)(((char *)((void *)a2)) + 16);
    v5 = *(v256_u *)(((char *)((void *)a2)) + 48);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)(v3)) + 97) = *(v256_u *)(((char *)((void *)a2)) + 97);
    *(v256_u *)(((char *)(v3)) + 80) = v6;
    *(v256_u *)(((char *)(v3)) + 48) = v5;
    *(v256_u *)(((char *)(v3)) + 16) = v4;
    return;
}

void sub_145eb3740(struct s_145eb3740_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct class_1461f7420 *v2, *v4, *v6, *v7;
    uint32_t v3;

    v1 = a2;
    v2 = (struct class_1461f7420 *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct class_1461f7420 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v6))->ctor_2(((struct class_1461f6980 *)(v7)));
                v6->vt = ((struct class_1461f7420_vtbl *)((void *)&g_1461f7420));
            }
            v6 = ((struct class_1461f7420 *)(((char *)((void *)v6)) + 144));
            v7 = ((struct class_1461f7420 *)(((char *)((void *)v7)) + 144));
            v8 = v8 - 144;
        } while (v8 != 0);
        do {
            v4->vt->vf0_deleting_dtor(v4, 0);
            v4 = ((struct class_1461f7420 *)(((char *)((void *)v4)) + 144));
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct class_1461f5e00 *sub_145eb3800(struct s_145eb3800_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct class_1461f5e00 *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145eb3740)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = ((struct class_1461f5e00 *)(((char *)(v4)) + (uint64_t)(uint32_t)v3 * 144));
    if (v4 != NULL) {
        ((struct class_1461f5e00 *)(v5))->ctor();
        v5->vt = ((struct class_1461f5e00_vtbl *)((void *)&g_1461f7420));
    }
    return v5;
}

void sub_145eb3870(struct s_145eb3870_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct class_1461f7440 *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct class_1461f7440 *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct class_1461f7440 *)a1->f0x8_64;
        local_48 = (uint64_t)v2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v6))->ctor_2(((struct class_1461f6980 *)(v7)));
                v6->vt = ((struct class_1461f7440_vtbl *)((void *)&g_1461f7440));
            }
            v6 = ((struct class_1461f7440 *)(((char *)((void *)v6)) + 144));
            v7 = ((struct class_1461f7440 *)(((char *)((void *)v7)) + 144));
            v8 = v8 - 144;
        } while (v8 != 0);
        do {
            v4->vt->vf0_deleting_dtor(v4, 0);
            v4 = ((struct class_1461f7440 *)(((char *)((void *)v4)) + 144));
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145eb3940(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 16) = 1;
    *(uint8_t *)(((char *)(a1)) + 460) = 1;
    return;
}

int8_t sub_145eb3950(struct s_145eb3950_0 *a1, struct s_145eb3950_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return ((a2->f0xa8_32 ^ a1->f0xa8_32) | (a2->f0xa0_64 ^ a1->f0xa0_64)) == 0;
    }
    return 0;
}

int8_t sub_145eb3980(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    struct s_145eb3980_32 *v3;
    uint32_t v4;

    v1 = (uint64_t)a1 << 2;
    v2 = ((char *)(a2)) + v1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return a2 != v2;
    }
    for (;;) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        if (*(uint32_u *)a2 == ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4)) break;
        if (v1 == 4) {
            a2 = v2;
            return a2 != v2;
        }
        a2 = ((char *)(a2)) + 4;
        v1 = v1 - 4;
    }
    return a2 != v2;
}

void sub_145eb39f0(void)
{
    struct s_145eb39f0_32 *v1, *v13;
    uint32_t v2;
    uint64_t v3, v6, v7, v10, v11, v16, v18, v19, v26;
    uint32_t v4, v9, v15, v17, v25;
    void *v5, *v8, *v12, *v20, *v21;
    struct s_145eb39f0_33 *v14;
    struct s_1452e2b10_0 *v22;
    struct s_145eb39f0_34 *v23;
    struct s_145eb30a0_0 *v24;

    v1 = ((struct s_145eb39f0_32 *)(*(ptr_u *)&g_14763b048));
    v2 = v1->f0x13c_32;
    if (v2 > 0) {
        v3 = (int64_t)v2 + 1;
        do {
            sub_1413b0e00(((struct s_1413b0e00_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14763b048 + 320) + (v3 << 3) - 16))));
            v3 = v3 - 1;
        } while (v3 > 1);
        v1 = ((struct s_145eb39f0_32 *)(*(ptr_u *)&g_14763b048));
    }
    v4 = v1->f0x14c_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x150_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            sub_1413b1b90(((struct s_1413b1c10_0 *)(*(uint64_u *)(((char *)(v5)) + v7))));
            v7 = v7 + 8;
        } while (v6 != v7);
        v1 = ((struct s_145eb39f0_32 *)(*(ptr_u *)&g_14763b048));
    }
    v8 = (void *)v1->f0x160_64;
    v9 = v1->f0x15c_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v8)) + v11);
            if (v12 != NULL) {
                sub_144fefc30(v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 4);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
        v1 = ((struct s_145eb39f0_32 *)(*(ptr_u *)&g_14763b048));
        v8 = (void *)v1->f0x160_64;
    }
    v1->f0x15c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
        v13 = ((struct s_145eb39f0_32 *)(*(ptr_u *)&g_14763b048));
    } else {
        v13 = v1;
    }
    v1->f0x160_64 = 0;
    v1->f0x158_32 = 0;
    v14 = (struct s_145eb39f0_33 *)v13->f0xe8_64;
    v15 = v13->f0xe4_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 704 + (uint64_t)v14;
        do {
            v17 = v14->f0x8c_32;
            if (v17 == 0) goto continue_b27;
            v18 = (uint64_t)v17 << 4;
            v19 = 0;
            do {
                v20 = ((char *)((void *)v14)) + v19;
                v21 = ((char *)(v20)) + 152;
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
                if (v22 != NULL) {
                    sub_1452e2b10(v22, *(uint16_u *)(((char *)(v20)) + 144));
                }
                *(uint64_u *)v21 = 0;
                v19 = v19 + 16;
            } while (v18 != v19);
        continue_b27:
            v14->f0x88_64 = 32;
            v14 = ((struct s_14100d2c0_32 *)(((char *)((void *)v14)) + 704));
        } while ((uint64_t)v14 != v16);
        v14 = (struct s_145eb39f0_33 *)v13->f0xe8_64;
    }
    v13->f0xe4_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    v13->f0xe8_64 = 0;
    v13->f0xe0_32 = 0;
    v23 = ((struct s_145eb39f0_34 *)(*(ptr_u *)&g_14763b048));
    v24 = (struct s_145eb30a0_0 *)v23->f0xd8_64;
    v25 = v23->f0xd4_32;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 88;
        do {
            sub_145eb30a0(v24);
            v24 = ((struct s_145eb30a0_0 *)(((char *)((void *)v24)) + 88));
            v26 = v26 - 88;
        } while (v26 != 0);
        v24 = (struct s_145eb30a0_0 *)v23->f0xd8_64;
    }
    v23->f0xd4_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    v23->f0xd8_64 = 0;
    v23->f0xd0_32 = 0;
    return;
}
