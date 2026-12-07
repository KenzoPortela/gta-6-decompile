#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf230.h"
#include "americas/src/sub_story/game/scene/scene_14185a070.h"
#include "americas/src/sub_story/game/scene/scene_14185a080.h"
#include "americas/src/sub_story/game/scene/scene_14185a3d0.h"
#include "americas/src/sub_story/game/scene/scene_14185a590.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14185a690.h"
#include "americas/src/sub_story/game/network/network_14185a720.h"
#include "americas/src/sub_story/game/network/network_1418747a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/animation/animation_142a45970.h"
#include "americas/src/sub_story/game/physics/physics_142a7fc80.h"
#include "americas/src/sub_story/game/physics/physics_142a7fd10.h"
#include "americas/src/sub_story/game/network/network_143e42050.h"
#include "americas/src/sub_story/game/network/network_143e42090.h"
#include "americas/src/sub_story/game/network/network_1440348e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f780.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14591a740.h"
#include "americas/src/sub_story/game/audio/audio_145ea9f10.h"

void sub_1457cd550(struct s_1457cd550_0 *a1)
{
    uint64_t v1;
    struct class_146625660 *v2;
    uint32_t v3, v4;
    uint64_t local_20;

    sub_1457cd980(a1);
    sub_1457cdc90(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 4912)));
    a1->f0x1314_32 = 0;
    sub_145507240(((void *)(a1->f0x1318_64)));
    a1->f0x1318_64 = 0;
    a1->f0x1310_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x1318_64 = 0;
    a1->f0x1304_32 = 0;
    sub_145507240(((void *)(a1->f0x1308_64)));
    a1->f0x1308_64 = 0;
    a1->f0x1300_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x1308_64 = 0;
    a1->f0x12f4_32 = 0;
    sub_145507240(((void *)(a1->f0x12f8_64)));
    a1->f0x12f8_64 = 0;
    a1->f0x12f0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x12f8_64 = 0;
    a1->f0x12e4_32 = 0;
    sub_145507240(((void *)(a1->f0x12e8_64)));
    a1->f0x12e8_64 = 0;
    a1->f0x12e0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x12e8_64 = 0;
    sub_1457cd800(((struct s_141cc0540_0 *)(((char *)((void *)a1)) + 3072)));
    v1 = a1->f0xbf8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 2983) & 0xfffffffffffffff0);
    }
    sub_1457cd700(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2952)));
    v2 = (struct class_146625660 *)a1->f0xb80_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf1(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    sub_1457cde20(((struct class_1461a9070 *)(((char *)((void *)a1)) + 992)));
    sub_1457ce3f0(((struct class_14630d9d0 *)(((char *)((void *)a1)) + 544)));
    ((struct class_1463100a0 *)((struct class_1463100a0 *)((uint64_t)a1 + 24)))->dtor();
    ((struct class_146597d30 *)((struct class_146597d30 *)a1))->ctor();
    return;
}

void sub_1457cd6f0(uint64_t a1)
{
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24); return;
}

void sub_1457cd700(struct s_1457cddb0_0 *a1)
{
    sub_1457cddb0(a1); return;
}

void class_146625660::vf1()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x10_64 = 0;
    return;
}

uint64_t sub_1457cd740(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461ab350 *)((struct class_1461ab350 *)((uint64_t)a1 - 8)))->vf0(a2)));
}

struct class_1461ab350 *class_1461ab350::vf0(uint32_t a2)
{
    sub_1457cd780(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t sub_1457cd780(struct s_1457cd7a0_0 *a1)
{
    sub_1457cd7a0(a1);
    return ((struct class_1461aad00 *)((struct class_1461aad00 *)((uint64_t)a1 + 8)))->ctor_2();
}

uint64_t sub_1457cd7a0(struct s_1457cd7a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1457cd7d0(((struct class_1461aad00 *)(((char *)((void *)a1)) + 8)), 0);
    a1->f0x4c8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1208) = 0;
    return v1;
}

uint64_t sub_1457cd7d0(struct s_14185a080_0 *a1, uint64_t a2)
{
    sub_14185a080(a1, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), a2);
    return ((uint64_t)(sub_14185a080(a1, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), a2)));
}

void sub_1457cd800(struct s_1457cd800_0 *a1)
{
    uint64_t v1;
    struct s_142a7fc80_1 *v2;

    sub_1457cd850(a1);
    sub_1457cd890(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x38_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    for (;;) {
        v2 = (struct s_142a7fc80_1 *)a1->f0x28_64;
        if (v2 != NULL) {
            sub_142a7fc80(((struct s_141d11960_0 *)(((char *)((void *)a1)) + 40)), v2);
            v1 = a1->f0x38_64;
        }
        if (v1 == 0) break;
    }
    return;
}

void sub_1457cd850(struct s_1457cd850_0 *a1)
{
    sub_1457cd890(((struct s_140004b40_0 *)(a1)));
    sub_1457cd8d0(((struct s_140004b40_0 *)(a1)));
    sub_1457cd910(a1);
    a1->f0x6d8_8 = 0;
    a1->f0x6b0_64 = 0;
    return;
}

uint64_t sub_1457cd890(struct s_1457cd890_0 *a1)
{
    sub_140004b40(a1);
    if (a1->f0x668_8 == 1) {
        sub_1457cdbd0(a1);
        a1->f0x20_64 = 0;
        a1->f0x668_8 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(a1)));
}

void sub_1457cd8d0(struct s_1457cd8d0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1403e33e0(a1->f0x6b8_32) != 0), 0)) {
        sub_142a27e60();
        sub_143e42090(a1->f0x6b8_32);
        sub_143e42050(((char *)((void *)a1)) + 1720); return;
    }
    return;
}

void sub_1457cd910(struct s_1457cd910_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x6d0_32;
    if (v1 != -1 && v1 != 8) {
        sub_1457cd8d0(((struct s_140004b40_0 *)(a1)));
    }
    *(v256_u *)(((char *)((void *)a1)) + 1680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1648) = v256(0, 0, 0, 0);
    a1->f0x6d0_32 = 0xffffffff;
    a1->f0x6c8_64 = 0xffffffff00000000;
    a1->f0x6b0_64 = 0;
    return;
}

void sub_1457cd980(struct s_1457cd980_0 *a1)
{
    sub_1457cd9d0(a1);
    sub_1457cda00(a1->f0x14c_32);
    sub_1457cdb20(a1);
    sub_1457cd850(((struct s_141cc0540_0 *)(((char *)((void *)a1)) + 3072)));
    sub_1457cde90(((struct class_1461a9070 *)(((char *)((void *)a1)) + 992)));
    sub_1457cd9e0(((struct s_14050c330_0 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_1457cd9d0(void *a1)
{
    sub_1457cda30(((struct s_141b151d0_0 *)(((char *)(a1)) + 544))); return;
}

void sub_1457cd9e0(struct s_1418747a0_0 *a1)
{
    sub_1457cdb80(a1);
    sub_1418747a0(a1, 0); return;
}

int32_t sub_1457cda00(uint32_t a1)
{
    struct s_1457cdc30_0 *v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 == NULL) {
        v2 = a1;
    } else {
        local_4 = a1;
        v2 = sub_1457cdc30(v1, &local_4);
    }
    return v2;
}

void sub_1457cda30(struct s_1457cda30_0 *a1)
{
    sub_1457cda70(((void *)(a1->f0x198_64)), a1->f0x1ac_32);
    sub_1457cdae0(((void *)(a1->f0x198_64)), ((char *)((void *)a1)) + 428); return;
}

void sub_1457cda70(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1457cdab0(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1457cdab0(struct s_141b17f50_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_141b17f50(a1, a2)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(uint128_u *)(v1 + 168) = 0;
    return;
}

void sub_1457cdae0(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_14185a590(((struct s_14185a590_0 *)(((char *)(a1)) + 8)), *(uint32_u *)a2);
    *(uint32_u *)a2 = 0xfffffffe;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1457cdb20(struct s_1457cdb20_0 *a1)
{
    void *v1;

    if ((int32_t)a1->f0xb8c_32 >= 1) {
        v1 = ((char *)((void *)a1)) + 2952;
        do {
            sub_1457cdf90(a1, 0);
            sub_1457cdb60(((struct s_140003fc0_0 *)(v1)), 0);
        } while ((int32_t)a1->f0xb8c_32 > 0);
    }
    return;
}

void sub_1457cdb60(struct s_1457cdb60_0 *a1, uint32_t a2)
{
    sub_1457ce070(a1, ((void *)((uint64_t)a2 * 40 + a1->f0x8_64))); return;
}

void sub_1457cdb80(struct s_1457cdb80_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x16c_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = v1;
        for (;;) {
            v3 = v2 - 1;
            sub_142a2e5c0(a1, ((struct s_14050c330_0 *)(*(uint64_u *)(a1->f0x170_64 + (v2 << 3) - 8))), (uint32_t)v3, 1);
            if (v2 < 2) break;
            v2 = v3;
        }
    }
    return;
}

void sub_1457cdbd0(struct s_1457cdbd0_0 *a1)
{
    struct s_1457cdbd0_32 *v1;

    if (__builtin_expect(!!(a1->f0x38_64 == 0), 1)) {
        return;
    }
    for (;;) {
        v1 = (struct s_1457cdbd0_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            sub_142a7fc80(((struct s_141d11960_0 *)(((char *)((void *)a1)) + 40)), ((struct s_142a7fc80_1 *)(v1)));
        }
        ((fn_t)v1->f0x20_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, 0);
        sub_142a7fd10(a1, ((struct s_142a7fd10_1 *)(v1)));
        if (a1->f0x38_64 == 0) break;
    }
    return;
}

int32_t sub_1457cdc30(struct s_1457cdc30_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_24;
    uint8_t local_20[12];

    v1 = sub_144de8620();
    if (__builtin_expect(!!(v1 != a1->f0x8_64), 0)) {
        *(ptr_u *)local_20 = (void *)&g_1461af310;
        v2 = *(uint32_u *)a2;
        *(uint32_u *)&local_20[8] = v2;
        sub_141b18650(((struct s_141290d30_0 *)(((char *)((void *)a1)) + 40)), local_20);
        v3 = 2;
    } else {
        local_24 = *(uint32_u *)a2;
        sub_1457ce550(a1, &local_24);
        v3 = 0;
    }
    return v3;
}

void sub_1457cdc90(struct s_1457cdc90_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1457cdc90_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_1457cdc90_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_1457cdc90_32 *)v4->f0x10_64;
                    sub_145507240(v4);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    sub_145507240(((void *)(a1->f0x0_64)));
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

uint64_t class_1461aad00::ctor_2()
{
    this->vt = ((struct class_1461aad00_vtbl *)((void *)&g_1461aad00));
    this->f0x18_64 = (uint64_t)&g_1461aad80;
    sub_1457cdd60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    sub_14185a3d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    sub_145507240(((void *)(this->f0x38_64)));
    this->f0x38_64 = 0;
    sub_14185a3d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    sub_145507240(((void *)(this->f0x28_64)));
    this->f0x28_64 = 0;
    return ((struct class_146597d30 *)((struct class_146597d30 *)this))->ctor();
}

void sub_1457cdd60(struct s_1457cdd60_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1), 0)) {
        sub_145507240(v1);
    }
    a1->f0x0_32 = 4;
    a1->f0x8_64 = 0;
    sub_145507240(0);
    a1->f0x8_64 = 0;
    return;
}

void sub_1457cddb0(struct s_1457cddb0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v1)) + v4 + 8))));
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145507240(0);
    a1->f0x8_64 = 0;
    return;
}

void sub_1457cde20(struct s_1457cde20_0 *a1)
{
    uint64_t local_20;

    sub_1457cde90(a1);
    sub_1457ce270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1912)));
    sub_145507240(((void *)(a1->f0x780_64)));
    a1->f0x780_64 = 0;
    a1->f0x778_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x780_64 = 0;
    sub_1457cdf30(((struct s_1457cded0_0 *)(((char *)((void *)a1)) + 8)));
    return;
}

void sub_1457cde90(struct s_1457cde90_0 *a1)
{
    sub_1457ce100(a1);
    if (a1->f0x770_8 == 1) {
        sub_1457cded0(((struct s_1457cded0_0 *)(((char *)((void *)a1)) + 8)));
        a1->f0x28_64 = 0;
        a1->f0x770_8 = 0;
    }
    a1->f0x791_8 = 0;
    return;
}

void sub_1457cded0(struct s_1457cded0_0 *a1)
{
    struct s_1457cded0_32 *v1;

    if (__builtin_expect(!!(a1->f0x38_64 == 0), 1)) {
        return;
    }
    for (;;) {
        v1 = (struct s_1457cded0_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            sub_145ea9f10(((struct s_145ea9f10_0 *)(((char *)((void *)a1)) + 40)), v1);
        }
        ((fn_t)v1->f0x30_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, 0);
        sub_14059bf40(((struct s_14059bf40_0 *)(a1)), ((struct s_14059bf40_1 *)(v1)));
        if (a1->f0x38_64 == 0) break;
    }
    return;
}

void sub_1457cdf30(struct s_1457cdf30_0 *a1)
{
    uint64_t v1;
    struct s_145ea9f10_1 *v2;

    if (__builtin_expect(!!(a1->f0x768_8 == 1), 0)) {
        sub_1457cded0(a1);
        a1->f0x20_64 = 0;
        a1->f0x768_8 = 0;
    }
    v1 = a1->f0x38_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    for (;;) {
        v2 = (struct s_145ea9f10_1 *)a1->f0x28_64;
        if (v2 != NULL) {
            sub_145ea9f10(((struct s_145ea9f10_0 *)(((char *)((void *)a1)) + 40)), v2);
            v1 = a1->f0x38_64;
        }
        if (v1 == 0) break;
    }
    return;
}

void sub_1457cdf90(struct s_1457cdf90_0 *a1, uint32_t a2)
{
    struct s_1457cdf90_32 *v1;
    struct s_1457cdf90_33 *v2;
    uint32_t v3;

    v1 = (struct s_1457cdf90_32 *)sub_14185a070(((void *)(a1->f0xb90_64)), a2);
    v2 = (struct s_1457cdf90_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        if ((int32_t)sub_1405918f0(a1->f0x184_32, ((void *)(a1->f0x188_64)), v2) >= 0) {
            sub_1457ce020(((struct s_14050c330_0 *)(((char *)((void *)a1)) + 24)), v2);
        }
        if (v1->f0x20_8 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        v1->f0x18_64 = 0;
    }
    v3 = v1->f0x10_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1440348e0(((struct s_140005570_0 *)(sub_14591a740())), v3); return;
    }
    return;
}

int32_t sub_1457ce020(struct s_1457ce020_0 *a1, struct s_14148f720_1 *a2)
{
    uint64_t v1;

    v1 = sub_1405918f0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), a2);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    return sub_14148f720(a1, a2, (uint32_t)v1, 2);
}

void sub_1457ce070(struct s_1457ce070_0 *a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v4, *v5;
    struct s_1457ce070_32 *v3;
    uint32_t v7;

    v2 = (void *)a1->f0x8_64;
    v1 = a1->f0x4_32;
    v3 = ((struct s_140e72c70_0 *)(((char *)(a2)) + 40));
    v4 = ((char *)(v2)) + v1 * 40;
    if (__builtin_expect(!!(v3 != v4), 0)) {
        do {
            *(uint32_u *)(((char *)((void *)v3)) - 40) = v3->f0x0_32;
            v5 = ((char *)((void *)v3)) - 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v3->f0x8_64 = 0;
            *(uint64_u *)v5 = v3->f0x8_64;
            *(uint128_u *)(((char *)((void *)v3)) - 24) = *(uint128_u *)(((char *)((void *)v3)) + 16);
            *(uint8_t *)(((char *)((void *)v3)) - 8) = v3->f0x20_8;
            v3 = ((struct s_140e72c70_0 *)(((char *)((void *)v3)) + 40));
        } while (v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v7 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v7;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)v7 * 40 + 8))));
    return;
}

void sub_1457ce100(struct s_1457ce100_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v11;
    struct s_1457ce100_32 *v7;
    struct s_14059c370_0 *v8;
    bool v10;

    v1 = a1->f0x778_32;
    v2 = (void *)a1->f0x780_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 400), 0)) {
        v7 = ((struct s_14530dc80_32 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (struct s_14059c370_0 *)v7->f0x8_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                sub_14578f890(v8);
            }
            if (v4 != v3) {
                v9 = v4 + 1;
                for (;;) {
                    v10 = v9 == v3;
                    if (v9 >= v3) {
                        if (v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto L_b12;
                    v9 = v9 + 1;
                }
                v9 = v3;
            } else {
                v9 = v3;
            }
        L_b12:
            v11 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 24;
            v7 = (struct s_1457ce100_32 *)(v11 + 16);
            if (v11 == (uint64_t)(a1->f0x778_32 & 0xfffffff) * 400 + a1->f0x780_64) break;
            v4 = v9;
        }
    }
    sub_1457ce270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1912)));
    if (a1->f0x770_8 != 1) {
        return;
    }
    sub_1457cded0(((struct s_1457cded0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_1457ce270(struct s_1457ce270_0 *a1)
{
    uint32_t v1, v9, v10;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;
    struct s_1457ce270_32 *v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    v4 = ((char *)(v2)) + 32;
    for (;;) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b5;
            *(uint8_t *)v7 = 128;
            v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)v6));
            if (v8 == NULL) goto continue_b5;
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 != 1) goto continue_b5;
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        continue_b5:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 24;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 400;
        v4 = ((char *)(v4)) + 400;
        if ((uint64_t)v2 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void class_1463100a0::dtor()
{
    void *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)(((char *)((void *)this)) + 496);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_1463100a0_vtbl *)((void *)&g_1463100a0));
    this->f0x8_64 = (uint64_t)&g_1463103f8;
    this->f0x10_64 = (uint64_t)&g_146310408;
    this->f0x18_64 = (uint64_t)&g_146310418;
    this->f0x20_64 = (uint64_t)&g_146310428;
    this->f0x28_64 = (uint64_t)&g_146310438;
    this->f0x1d4_32 = 0;
    v2 = this->f0x1d8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
    }
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1c4_32 = 0;
    v3 = this->f0x1c8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor(); return;
}

void sub_1457ce3f0(struct s_1457ce3f0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 432) = 0;
    a1->f0x178_64 = (uint64_t)&g_1463157b0;
    a1->f0x180_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x188_64)));
    a1->f0x158_64 = (uint64_t)&g_1463157b0;
    a1->f0x160_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x168_64)));
    a1->f0x138_64 = (uint64_t)&g_1463157b0;
    a1->f0x140_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x148_64)));
    a1->f0x118_64 = (uint64_t)&g_1463157b0;
    a1->f0x120_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x128_64)));
    a1->f0xf8_64 = (uint64_t)&g_1463157b0;
    a1->f0x100_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x108_64)));
    a1->f0xd8_64 = (uint64_t)&g_1463157b0;
    a1->f0xe0_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0xe8_64)));
    a1->f0xb8_64 = (uint64_t)&g_1463157b0;
    a1->f0xc0_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0xc8_64)));
    a1->f0x98_64 = (uint64_t)&g_1463157b0;
    a1->f0xa0_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0xa8_64)));
    a1->f0x78_64 = (uint64_t)&g_1463157b0;
    a1->f0x80_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x88_64)));
    a1->f0x58_64 = (uint64_t)&g_1463157b0;
    a1->f0x60_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x68_64)));
    a1->f0x38_64 = (uint64_t)&g_1463157b0;
    a1->f0x40_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x48_64)));
    a1->f0x18_64 = (uint64_t)&g_1463157b0;
    a1->f0x20_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(a1->f0x28_64)));
    if (__builtin_expect(!!(a1->f0x12_16 != 0), 0)) {
        sub_145507240(((void *)(a1->f0x8_64))); return;
    }
    return;
}

void sub_1457ce550(struct s_1457ce550_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v11, v14, v15, v16, v17, v22, v27, v30, v31;
    uint64_t v2, v5, v6, v13, v19, v20, v24;
    void *v3, *v7, *v18, *v21, *v25, *v28;
    struct s_1457ce550_32 *v8;
    uint8_t v9;
    struct s_1457ce550_33 *v10;
    struct s_1457ce7e0_0 *v12;
    bool v23;
    struct s_1457ce550_34 *v26, *v29;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    VCALL(a1, 10)(a1);
    v1 = a1->f0x1c_32;
    v2 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(uint32_u *)&local_50[4] = 0;
    *(ptr_u *)&local_50[8] = ((char *)((void *)local_78)) - v2;
    *(uint32_u *)local_50 = v1;
    local_58 = *(uint32_u *)a2;
    sub_14185a720(a1, &local_58);
    v3 = (void *)a1->f0x20_64;
    v4 = (uint32_t)sub_14185a690(a1->f0x18_32, v3, *(uint32_u *)a2);
    v5 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v4 & 0xf) * 24;
    v6 = v4 != -1 ? v5 + 16 : 0;
    if (v4 == -1) {
        return;
    }
    v7 = (void *)(v5 + 32);
    v8 = ((struct s_140014c20_0 *)(*(ptr_u *)v7));
    v9 = 1;
    if (v8 == NULL) {
        v10 = NULL;
    } else if ((int32_t)v8->f0x8_32 < 1) {
        v10 = NULL;
    } else {
        v11 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
        v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v6 + 8)));
        v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)v7));
        if (v12 != NULL) {
            sub_1457ce7e0(v12, ((uint64_t)(local_50)));
            v9 = 0;
        }
    }
    v13 = sub_14185a690(a1->f0x18_32, ((void *)(a1->f0x20_64)), *(uint32_u *)a2);
    if ((uint32_t)v13 != -1) {
        sub_1457ce810(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (uint32_t)v13);
    }
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v14 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v10, 1)(v10);
            v15 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v16 = *(uint32_u *)a2;
        *(ptr_u *)local_78 = &local_54;
        *(ptr_u *)&local_78[8] = (void *)sub_1422f38a0;
        *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        local_54 = v16;
        sub_1422f38b0(a1, ((struct s_140007b80_0 *)(local_78)));
    } else {
        v17 = *(uint32_u *)&local_50[4];
        if (__builtin_expect(!!(v17 == 0), 1)) {
            return;
        }
        v18 = *(ptr_u *)&local_50[8];
        v19 = (uint64_t)v17 << 2;
        v20 = 0;
        for (;;) {
            v21 = (void *)a1->f0x20_64;
            v22 = (uint32_t)sub_14185a690(a1->f0x18_32, v21, *(uint32_u *)(((char *)(v18)) + v20));
            v23 = v22 == -1;
            v24 = v23 ? 0 : (v23 ? 0 : (uint64_t)(v22 >> 4) * 400 + (uint64_t)v21 + (uint64_t)(v22 & 0xf) * 24 + 16) + 8;
            v25 = (void *)(v24 + 8);
            v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)v25));
            if (v26 != NULL) {
                if ((int32_t)v26->f0x8_32 >= 1) {
                    v27 = atomic_add32((uint64_t)&v26->f0x8_32, 1);
                    v28 = *(ptr_u *)v24;
                    v29 = ((struct s_140003fc0_36 *)(*(ptr_u *)v25));
                    if (v28 != NULL) {
                        sub_1422f3a30(v28, *(uint32_u *)a2);
                    }
                    if (__builtin_expect(!!(v29 != NULL), 0)) {
                        v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
                        if (v30 == 1) {
                            VCALL(v29, 1)(v29);
                            v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                            if (v31 == 1) {
                                VCALL(v29, 2)(v29);
                            }
                        }
                    }
                }
            }
            v20 = v20 + 4;
            if (v19 == v20) break;
        }
    }
    return;
}

void sub_1457ce7e0(struct s_1457ce7e0_0 *a1, uint64_t a2)
{
    sub_1457cd7d0(((struct class_1461aad00 *)(a1)), a2);
    VCALL(a1, 14)(a1); return;
}

uint64_t sub_1457ce800(void *a1)
{
    return sub_1457cd7a0(((struct class_1461ab350 *)(((char *)(a1)) - 8)));
}

void sub_1457ce810(struct s_1457ce810_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v23, v25, v26, v33, v37;
    uint64_t v4, v6, v14, v16, v18, v27, v34, v35;
    void *v5, *v7, *v19, *v20, *v21, *v28, *v29, *v30, *v31, *v38;
    uint128_t v8, v24;
    struct s_1457ce810_33 *v13;
    uint8_t v17;
    struct s_1457ce810_35 *v22;
    struct s_1457ce810_34 *v32;
    struct s_1457ce810_32 *v36;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            local_4c = v3;
            local_48 = (uint64_t)a1;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((struct s_140057970_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = ((struct s_140057970_32 *)(((char *)((void *)v13)) + 24));
            }
            v17 = *(uint8_t *)(((char *)(v7)) + v14);
            v18 = v3;
            v19 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v19)) + v18) = v17;
            v20 = ((char *)(v19)) + v18 * 24;
            *(uint32_u *)(((char *)(v20)) + 16) = v13->f0x0_32;
            v21 = ((char *)(v20)) + 24;
            if (*(uint64_u *)v21 != v13->f0x8_64) {
                v22 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v20)) + 32)));
                if (v22 != NULL) {
                    v23 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                    if (v23 == 1) {
                        VCALL(v22, 2)(v22, v17, v19, v12);
                    }
                }
                *(uint128_u *)v21 = *(uint128_u *)&v13->f0x8_64;
                *(uint128_u *)&v13->f0x8_64 = 0;
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v16 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v16 = v10;
            v14 = v3;
        }
        v26 = v16 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v27) = *(uint8_t *)(((char *)(v7)) + v26);
            v28 = ((char *)(v7)) + (uint64_t)v26 * 24;
            v29 = ((char *)(v7)) + v27 * 24;
            *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)(((char *)(v28)) + 16);
            v30 = ((char *)(v29)) + 24;
            v31 = ((char *)(v28)) + 24;
            if (*(uint64_u *)v30 != *(uint64_u *)v31) {
                v32 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v29)) + 32)));
                if (v32 != NULL) {
                    v33 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
                    if (v33 == 1) {
                        VCALL(v32, 2)(v32, v27);
                    }
                }
                *(uint128_u *)v31 = 0;
                *(uint128_u *)v30 = *(uint128_u *)v31;
            }
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v34 = v3;
    v35 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v34 + v35) = 128;
    v36 = ((struct s_140057810_32 *)(*(ptr_u *)(v35 + v34 * 24 + 32)));
    if (v36 != NULL) {
        v37 = atomic_add32((uint64_t)&v36->f0xc_32, 0xffffffff);
        if (v37 == 1) {
            v38 = (void *)v36->f0x0_64;
            VTCALL(v38, 2)(v36, v38, v5);
        }
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
