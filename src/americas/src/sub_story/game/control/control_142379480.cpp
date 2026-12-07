#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/text/text_141894670.h"
#include "americas/src/sub_story/game/text/text_1418946c0.h"
#include "americas/src/sub_story/game/network/network_14195aa80.h"
#include "americas/src/sub_story/game/text/text_14195aad0.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"
#include "americas/src/sub_story/game/control/control_14233aa70.h"
#include "americas/src/sub_story/game/control/control_14233ade0.h"
#include "americas/src/sub_story/game/control/control_14233afc0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e160.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/script/script_1459b5d00.h"

uint64_t sub_142379480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468859f0));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468859f0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237a190)), ((uint64_t)(sub_14237a1e0)), ((uint64_t)(sub_14224e6e0)));
        ((void (*)(FD_ANYARGS))sub_141be6350)(&g_1468859cd, "initValue", &g_146789716, sub_14224e6e0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583e160());
    }
    return (uint64_t)v1;
}

uint64_t sub_142379500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146885a48));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146885a48)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237a0c0)), ((uint64_t)(sub_14237a100)), ((uint64_t)(sub_14224e6e0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146885a25, 0x6e3c5c6b, 0, sub_14224e6e0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583e160());
    }
    return (uint64_t)v1;
}

struct class_14659e650 *class_1461cde70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146886500));
}

struct class_1461cde70 *sub_142379580(void)
{
    struct class_1461cde70 *v1;

    v1 = (struct class_1461cde70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461caa40 *)((struct class_1461caa40 *)v1))->ctor();
        v1->vt = ((struct class_1461cde70_vtbl *)((void *)&g_1461cde70));
        v1->f0x10_64 = 0x3f800000000000fa;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_1423795d0(uint64_t a1, struct class_1461cde70 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461caa40 *)((struct class_1461caa40 *)a2))->ctor();
        a2->vt = ((struct class_1461cde70_vtbl *)((void *)&g_1461cde70));
        a2->f0x10_64 = 0x3f800000000000fa;
        a2->f0x18_32 = 0;
    }
    return;
}

uint64_t sub_142379610(void *a1)
{
    sub_144ec8b40();
    return sub_142379640(((struct s_140aacd50_33 *)(sub_14583e680())), ((struct s_14001b020_1 *)(((char *)(a1)) + 16)));
}

uint64_t sub_142379640(struct s_142379640_0 *a1, struct s_142379640_1 *a2)
{
    uint64_t v1;

    a1->f0x60_32 = a2->f0x8_32;
    v1 = a2->f0x0_64;
    a1->f0x58_64 = v1;
    return v1;
}

struct class_14659e650 *class_1461caa40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146886400));
}

struct class_14659e650 *sub_142379660(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146886480));
}

void sub_142379670(uint64_t a1, struct class_1461cde50 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461caa40 *)((struct class_1461caa40 *)a2))->ctor();
        a2->vt = ((struct class_1461cde50_vtbl *)((void *)&g_1461cde50));
        a2->f0x10_64 = (uint64_t)&g_1461cdda8;
        a2->f0x18_64 = 0;
    }
    return;
}

uint64_t sub_1423796b0(struct s_1423796b0_0 *a1)
{
    struct s_1423796e0_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1423796e0_0 *)sub_14583e680();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1423796e0)(v1, a1->f0x18_64)));
}

void sub_1423796e0(struct s_1423796e0_0 *a1, uint64_t a2)
{
    a1->f0x50_64 = a2;
    return;
}

struct class_14659e650 *class_1461cde30__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468863a0));
}

struct class_1461cde30 *sub_142379700(void)
{
    struct class_1461cde30 *v1;

    v1 = (struct class_1461cde30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461caa20 *)((struct class_1461caa20 *)v1))->ctor();
        v1->vt = ((struct class_1461cde30_vtbl *)((void *)&g_1461cde30));
        v1->f0x18_64 = 0x3f800000000000fa;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_142379750(uint64_t a1, struct class_1461cde30 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461caa20 *)((struct class_1461caa20 *)a2))->ctor();
        a2->vt = ((struct class_1461cde30_vtbl *)((void *)&g_1461cde30));
        a2->f0x18_64 = 0x3f800000000000fa;
        a2->f0x20_32 = 0;
    }
    return;
}

uint64_t sub_142379790(uint64_t a1, struct class_1461caa20 *a2)
{
    return ((struct class_1461caa20 *)(a2))->dtor();
}

uint64_t class_1461caa20::dtor()
{
    void *v1;

    this->vt = ((struct class_1461caa20_vtbl *)((void *)&g_1461caa20));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)&g_1461caa20;
    }
    return VCALL(v1, 0)(v1, 1);
}

struct class_14659e650 *class_1461caa20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146886298));
}

struct class_1461caa20 *sub_1423797e0(struct class_1461caa20 *a1, uint32_t a2)
{
    ((struct class_1461caa20 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

uint64_t class_1461cde30::vf1()
{
    sub_144ec8b40();
    return sub_142379640(((struct s_140aacd50_33 *)(sub_14583e680())), ((struct s_14001b020_1 *)(((char *)((void *)this)) + 24)));
}

void sub_142379840(uint64_t a1, struct class_1461cde10 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461caa20 *)((struct class_1461caa20 *)a2))->ctor();
        a2->vt = ((struct class_1461cde10_vtbl *)((void *)&g_1461cde10));
        a2->f0x18_64 = (uint64_t)&g_1461cdda8;
        a2->f0x20_64 = 0;
    }
    return;
}

uint64_t class_1461cde10::vf1()
{
    struct s_1423796e0_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1423796e0_0 *)sub_14583e680();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1423796e0)(v1, this->f0x20_64)));
}

struct class_14659e650 *class_1461cddf0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468861e8));
}

struct class_1461cddf0 *sub_1423798c0(void)
{
    struct class_1461cddf0 *v1;

    v1 = (struct class_1461cddf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461caa00 *)((struct class_1461caa00 *)v1))->ctor();
        v1->vt = ((struct class_1461cddf0_vtbl *)((void *)&g_1461cddf0));
        v1->f0x10_64 = 0x3f800000000000fa;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142379910(uint64_t a1, struct class_1461cddf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461caa00 *)((struct class_1461caa00 *)a2))->ctor();
        a2->vt = ((struct class_1461cddf0_vtbl *)((void *)&g_1461cddf0));
        a2->f0x10_64 = 0x3f800000000000fa;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14659e650 *class_1461caa00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468860e0));
}

void sub_142379960(uint64_t a1, struct class_1461cddd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461caa00 *)((struct class_1461caa00 *)a2))->ctor();
        a2->vt = ((struct class_1461cddd0_vtbl *)((void *)&g_1461cddd0));
        a2->f0x10_64 = (uint64_t)&g_1461cdda8;
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_14659e650 *class_1461cddb8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146886048));
}

struct class_1461cddb8 *sub_1423799b0(void)
{
    struct class_1461cddb8 *v1;

    v1 = (struct class_1461cddb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cddb8_vtbl *)((void *)&g_1461cddb8));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_1423799e0(uint64_t a1, struct class_1461cddb8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cddb8_vtbl *)((void *)&g_1461cddb8));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1461cdda8 *sub_142379a00(void)
{
    struct class_1461cdda8 *v1;

    v1 = (struct class_1461cdda8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cdda8_vtbl *)((void *)&g_1461cdda8));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142379a30(uint64_t a1, struct class_1461cdda8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cdda8_vtbl *)((void *)&g_1461cdda8));
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_14659e650 *sub_142379a50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885f48));
}

struct s_142379a60_16 *sub_142379a60(void)
{
    struct s_142379a60_16 *v1;

    v1 = (struct s_142379a60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x3f800000000000fa;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142379a90(uint64_t a1, struct s_142379a90_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0x3f800000000000fa;
        a2->f0x8_32 = 0;
    }
    return;
}

void sub_142379ab0(uint64_t a1, struct s_142379ac0_0 *a2)
{
    sub_142379ac0(a2); return;
}

void sub_142379ac0(struct s_142379ac0_0 *a1)
{
    void *v1, *v5, *v6, *v10, *v11, *v15;
    uint16_t v2, v7, v12;
    uint64_t v3, v4, v8, v9, v13, v14, v16, v17;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v6 = (void *)a1->f0x18_64;
    v7 = a1->f0x20_16;
    if (v7 != 0) {
        v8 = (uint32_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v6)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)a1->f0x18_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v11 = (void *)a1->f0x28_64;
    v12 = a1->f0x30_16;
    if (v12 != 0) {
        v13 = (uint32_t)v12 << 3;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(((char *)(v11)) + v14);
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
        v11 = (void *)a1->f0x28_64;
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    if (a1->f0x22_16 != 0) {
        v16 = a1->f0x18_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x12_16 != 0) {
        v17 = a1->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17); return;
        }
    }
    return;
}

void sub_142379c00(struct s_142379c00_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_142379c00_32 *v1, *v2;

    if (a3 == 0) {
        v1 = (struct s_142379c00_32 *)a1->f0x68_64;
        if (v1 != NULL && v1->f0x0_32 == a2) {
            sub_1443de110(v1->f0x4_32, 0);
            a1->f0x68_64 = 0;
        }
    } else {
        v2 = (struct s_142379c00_32 *)sub_140504440(((void *)(a1->f0x30_64)), a1->f0x38_32, a2);
        a1->f0x68_64 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_1443de110(v2->f0x4_32, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

struct class_1461ca5e0 *sub_142379c60(void)
{
    struct class_1461ca5e0 *v1;

    v1 = (struct class_1461ca5e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461ca5e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142379c90(uint64_t a1, struct class_1461ca5e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ca5e0 *)(a2))->ctor(); return;
}

struct class_1461ca5e0 *class_1461ca5e0::ctor()
{
    ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)this))->ctor();
    this->vt = ((struct class_1461ca5e0_vtbl *)((void *)&g_1461ca5e0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    return this;
}

int8_t class_1461ca5e0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142379e00)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ca4e0__vf0(((uint64_t)((struct class_1461ca4e0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461ca5e0__vf1(uint64_t a1, void *a2)
{
    sub_142379e00(a2);
    return a2;
}

struct class_1461ca5e0 *class_1461ca5e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1461ca5e0 *class_1461ca5e0::vf5()
{
    struct class_1461ca5e0 *v1;

    v1 = (struct class_1461ca5e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461ca5e0_vtbl *)((void *)&g_1461ca5e0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->f0x18_64 = this->f0x18_64;
        v1->f0x20_32 = this->f0x20_32;
    }
    return v1;
}

struct class_14659e650 *class_1461ca5e0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885c00));
}

void class_1461ca5e0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461ca5e0_vtbl *)((void *)&g_1461ca5e0));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void *class_1461ca4e0__vf1(uint64_t a1, void *a2)
{
    sub_142379df0(a2);
    return a2;
}

void sub_142379df0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146885748;
    return;
}

void sub_142379e00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146885c10;
    return;
}

int8_t class_1461ca4e0__vf0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142379df0(&local_14);
    return local_14 == *(uint32_u *)a2;
}

struct class_14659e650 *class_1461ca4e0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885738));
}

struct class_14659e650 *class_1461ca520__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885b28));
}

struct class_1461ca520 *sub_142379e60(void)
{
    struct class_1461ca520 *v1;

    v1 = (struct class_1461ca520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca520 *)(v1))->ctor();
    }
    return v1;
}

void sub_142379e90(uint64_t a1, struct class_1461ca520 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ca520 *)(a2))->ctor(); return;
}

struct class_1461ca520 *class_1461ca520::ctor()
{
    ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)this))->ctor();
    this->vt = ((struct class_1461ca520_vtbl *)((void *)&g_1461ca520));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}

int8_t class_1461ca520__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142379f70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ca4e0__vf0(((uint64_t)((struct class_1461ca4e0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461ca520__vf1(uint64_t a1, void *a2)
{
    sub_142379f70(a2);
    return a2;
}

struct class_1461ca520 *class_1461ca520::vf5()
{
    struct class_1461ca520 *v1;

    v1 = (struct class_1461ca520 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461ca520_vtbl *)((void *)&g_1461ca520));
        v1->f0x8_32 = this->f0x8_32;
        v1->f0xc_8 = this->f0xc_8;
    }
    return v1;
}

void sub_142379f70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146885b38;
    return;
}

struct class_1461cdd50 *sub_142379f80(void)
{
    struct class_1461cdd50 *v1;

    v1 = (struct class_1461cdd50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cdd50_vtbl *)((void *)&g_1461cdd50));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142379fc0(uint64_t a1, struct class_1461cdd50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461cdd50_vtbl *)((void *)&g_1461cdd50));
        a2->f0x8_32 = 0;
    }
    return;
}

uint64_t sub_142379ff0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887258 : 0;
}

int8_t sub_14237a010(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14237a0b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ca4e0__vf0(((uint64_t)((struct class_1461ca4e0 *)__noarg)), &local_18);
    }
    return v3;
}

void *sub_14237a050(uint64_t a1, void *a2)
{
    sub_14237a0b0(a2);
    return a2;
}

struct class_1461cdd50 *class_1461cdd50::vf5()
{
    struct class_1461cdd50 *v1;

    v1 = (struct class_1461cdd50 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cdd50_vtbl *)((void *)&g_1461cdd50));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14659e650 *class_1461cdd50__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885aa0));
}

void sub_14237a0b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146885768;
    return;
}

struct class_1461cdcf0 *sub_14237a0c0(void)
{
    struct class_1461cdcf0 *v1;

    v1 = (struct class_1461cdcf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cdcf0_vtbl *)((void *)&g_1461cdcf0));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_14237a100(uint64_t a1, struct class_1461cdcf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461cdcf0_vtbl *)((void *)&g_1461cdcf0));
        a2->f0x8_32 = 0;
    }
    return;
}

uint64_t sub_14237a130(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887254 : 0;
}

struct class_1461cdcf0 *class_1461cdcf0::vf5()
{
    struct class_1461cdcf0 *v1;

    v1 = (struct class_1461cdcf0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cdcf0_vtbl *)((void *)&g_1461cdcf0));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14659e650 *class_1461cdcf0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885a48));
}

struct class_1461cdc90 *sub_14237a190(void)
{
    struct class_1461cdc90 *v1;

    v1 = (struct class_1461cdc90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cdc90_vtbl *)((void *)&g_1461cdc90));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14237a1e0(uint64_t a1, struct class_1461cdc90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
    a2->vt = ((struct class_1461cdc90_vtbl *)((void *)&g_1461cdc90));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

uint64_t sub_14237a220(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887250 : 0;
}

struct class_1461cdc90 *class_1461cdc90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cdc90_vtbl *)((void *)&g_1461cdc90));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1461cdc90 *class_1461cdc90::vf5()
{
    struct class_1461cdc90 *self = this;
    struct class_1461cdc90 *v1;
    void *v2;

    v1 = (struct class_1461cdc90 *)sub_144f97130(24);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 8;
        v1->vt = ((struct class_1461cdc90_vtbl *)((void *)&g_1461cdc90));
        if ((int8_t)self->f0x17_8 < 0) {
            *(uint128_u *)v2 = *(uint128_u *)&self->f0x8_64;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x8_64)), self->f0x10_16);
        }
    }
    return v1;
}

struct class_14659e650 *class_1461cdc90__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468859f0));
}

struct class_1461cdc30 *sub_14237a2f0(void)
{
    struct class_1461cdc30 *v1;

    v1 = (struct class_1461cdc30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cdc30_vtbl *)((void *)&g_1461cdc30));
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_14237a330(uint64_t a1, struct class_1461cdc30 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461cdc30_vtbl *)((void *)&g_1461cdc30));
        a2->f0x8_8 = 0;
    }
    return;
}

struct class_1461cdc30 *class_1461cdc30::vf5()
{
    struct class_1461cdc30 *v1;

    v1 = (struct class_1461cdc30 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cdc30_vtbl *)((void *)&g_1461cdc30));
        v1->f0x8_8 = this->f0x8_8;
    }
    return v1;
}

struct class_14659e650 *class_1461cdc30__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885998));
}

uint64_t sub_14237a3a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688724c : 0;
}

struct class_1461cdbd0 *sub_14237a3c0(void)
{
    struct class_1461cdbd0 *v1;

    v1 = (struct class_1461cdbd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cdbd0_vtbl *)((void *)&g_1461cdbd0));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_14237a400(uint64_t a1, struct class_1461cdbd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461cdbd0_vtbl *)((void *)&g_1461cdbd0));
        a2->f0x8_64 = 0;
    }
    return;
}

uint64_t sub_14237a430(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887248 : 0;
}

struct class_1461cdb70 *sub_14237a450(void)
{
    struct class_1461cdb70 *v1;

    v1 = (struct class_1461cdb70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cdb70_vtbl *)((void *)&g_1461cdb70));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_14237a490(uint64_t a1, struct class_1461cdb70 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461cdb70_vtbl *)((void *)&g_1461cdb70));
        a2->f0x8_32 = 0;
    }
    return;
}

uint64_t sub_14237a4c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887244 : 0;
}

struct class_1461cdb10 *sub_14237a4e0(void)
{
    struct class_1461cdb10 *v1;

    v1 = (struct class_1461cdb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cdb10_vtbl *)((void *)&g_1461cdb10));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_14237a520(uint64_t a1, struct class_1461cdb10 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461cdb10_vtbl *)((void *)&g_1461cdb10));
        a2->f0x8_64 = 0;
    }
    return;
}

uint64_t sub_14237a550(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887240 : 0;
}

struct class_1461cdab0 *sub_14237a570(void)
{
    struct class_1461cdab0 *v1;

    v1 = (struct class_1461cdab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cdab0_vtbl *)((void *)&g_1461cdab0));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_14237a5b0(uint64_t a1, struct class_1461cdab0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461cdab0_vtbl *)((void *)&g_1461cdab0));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_1461cdab0 *class_1461cdab0::vf5()
{
    struct class_1461cdab0 *v1;

    v1 = (struct class_1461cdab0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cdab0_vtbl *)((void *)&g_1461cdab0));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14659e650 *class_1461cdab0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885818));
}

uint64_t sub_14237a620(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688723c : 0;
}

struct class_1461cda50 *sub_14237a640(void)
{
    struct class_1461cda50 *v1;

    v1 = (struct class_1461cda50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->vt = ((struct class_1461cda50_vtbl *)((void *)&g_1461cda50));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_14237a680(uint64_t a1, struct class_1461cda50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->vt = ((struct class_1461cda50_vtbl *)((void *)&g_1461cda50));
        a2->f0x8_32 = 0;
    }
    return;
}

uint64_t class_1461ca380__vf9(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887238 : 0;
}
