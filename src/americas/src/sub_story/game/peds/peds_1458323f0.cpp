#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f520.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9b00.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/network/network_14087f030.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"
#include "americas/src/sub_story/game/audio/audio_14087f0c0.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/camera/camera_140d8f4e0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae8340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_141ae95f0.h"
#include "americas/src/sub_story/game/audio/audio_141d08850.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16b00.h"
#include "americas/src/sub_story/game/scene/scene_141fe8190.h"
#include "americas/src/sub_story/game/audio/audio_142041a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/peds/peds_142e571a0.h"
#include "americas/src/sub_story/game/scene/scene_142e571b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb950.h"
#include "americas/src/sub_story/game/network/network_1436cd370.h"
#include "americas/src/sub_story/game/camera/camera_1437868d0.h"
#include "americas/src/sub_story/game/camera/camera_1437884a0.h"
#include "americas/src/sub_story/game/system/system_1443c2af0.h"
#include "americas/src/sub_story/game/system/system_1443c2fd0.h"
#include "americas/src/sub_story/game/peds/peds_1446180b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_1455c4f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_1459b6220.h"
#include "americas/src/sub_story/game/animation/animation_145f28170.h"

struct class_146636420 *class_146636420::ctor(struct class_1466365e0 *a2, struct class_146636410 *a3, uint32_t a4)
{
    struct s_1458323f0_33 *v1;
    uint32_t v2;
    struct s_1458323f0_32 *v3;
    struct s_14503e5c0_0 *v4;

    ((struct class_146636500 *)((struct class_146636500 *)this))->ctor(a3, 0x20001);
    this->vt = ((struct class_146636420_vtbl *)((void *)&g_146636420));
    this->f0x20_64 = (uint64_t)&g_146636438;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    ((struct class_146637910 *)((struct class_146637910 *)((uint64_t)this + 80)))->ctor_2(*(uint64_u *)(a2->f0x40_64 + 56));
    sub_141ae8340(((struct s_141ae8340_0 *)(((char *)((void *)this)) + 720)));
    this->f0x350_16 = 0;
    this->f0x360_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1000) = v256(0, 0, 0, 0);
    this->f0x408_64 = 0;
    v1 = (struct s_1458323f0_33 *)a3->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    this->f0x28_32 = v2;
    v3 = (struct s_1458323f0_32 *)a2->f0x40_64;
    if (v3 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(v3)));
    }
    v4 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    this->f0x38_64 = a2->f0x40_64;
    this->f0x40_64 = (uint64_t)a2;
    this->f0x3c0_64 = 0;
    this->f0x368_32 = a4;
    this->f0x418_64 = 0;
    this->f0x410_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 876) = 0;
    this->f0x37c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 924) = v256(0, 0, 0, 0);
    return this;
}

struct class_146637910 *class_146637910::ctor_2(uint64_t a2)
{
    this->vt = ((struct class_146637910_vtbl *)((void *)&g_146637910));
    this->f0x20_64 = 0;
    sub_14087f0a0(((struct s_140045f20_0 *)(((char *)((void *)this)) + 48)), a2);
    this->f0x68_32 = 512;
    this->f0x60_64 = (uint64_t)this + 108;
    sub_14087f0c0(((struct s_140341270_0 *)(this)), 0, 0, 0);
    return this;
}

uint64_t sub_145832570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6c2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c2a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8190)), ((uint64_t)(sub_142efb950)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458325d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458325d0(void)
{
    return ((uint64_t)(sub_1458325e0()));
}

struct class_14659e650 *sub_1458325e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6c250));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c250)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_145832600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7efe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7efe8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142041a80)), ((uint64_t)(sub_1436cd370)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145832660());
    }
    return (uint64_t)v1;
}

uint64_t sub_145832660(void)
{
    return ((uint64_t)(sub_145832670()));
}

struct class_14659e650 *sub_145832670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7ef60));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7ef60)), ((uint64_t)(sub_1407b9740)));
    }
    return v1;
}

uint64_t sub_145832690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5f48)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437884a0)), ((uint64_t)(sub_1459b6220)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458326f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458326f0(void)
{
    return ((uint64_t)(sub_145832700()));
}

struct class_14659e650 *sub_145832700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5ef8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5ef8)), ((uint64_t)(sub_1407e13d0)));
    }
    return v1;
}

uint64_t sub_145832720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d44008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d44008)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446180b0)), ((uint64_t)(sub_145f28170)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145832780());
    }
    return (uint64_t)v1;
}

uint64_t sub_145832780(void)
{
    return ((uint64_t)(sub_145832790()));
}

struct class_14659e650 *sub_145832790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43f90));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43f90)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t class_146669180::vf31()
{
    return sub_141ae8480(this, 0, 1);
}

void sub_1458327c0(struct s_1458327c0_0 *a1)
{
    struct s_1458327c0_32 *v1;

    v1 = (struct s_1458327c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x2d8_64 = (uint64_t)a1;
    VCALL(v1, 11)(v1, a1->f0xb8_64);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v1)) + 784)), ((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x60_64 + 208)))); return;
}

void class_1465addd0::vf11(struct s_1400016d0_33 *a2)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 608)), a2); return;
}

int8_t sub_145832830(void)
{
    uint64_t v1;

    if ((uint8_t)sub_140cac900() != 0) {
        if (*(uint8_t *)&g_149c3b7a8 == 0) {
            sub_140d8f4e0(((struct class_14654d7e0 *)(&g_149c3b7b0)));
            sub_141ae8e60(((struct class_14630bae0 *)(&g_149c3b7e8)));
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b830)(&g_149c3b830);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b930)(&g_149c3b930);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b870)(&g_149c3b870);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b970)(&g_149c3b970);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b8b0)(&g_149c3b8b0);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b9b0)(&g_149c3b9b0);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b8f0)(&g_149c3b8f0);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b9f0)(&g_149c3b9f0);
            v1 = *(uint64_u *)&g_149c3b818;
            sub_145832920(v1, v1 >> 32);
            *(uint8_t *)&g_149c3b7a8 = 1;
            return 1;
        }
    }
    return 0;
}

void sub_145832920(uint32_t a1, uint8_t a2)
{
    *(uint32_u *)&g_14760e1f4 = a1;
    *(uint8_t *)&g_14760e1f1 = a2;
    return;
}

void sub_145832930(void)
{
    *(uint32_u *)&g_14929a4b0 = 0;
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970(); return;
}

void sub_145832970(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14929a4b0;
    if (v1 <= 63) {
        *(uint32_u *)&g_14929a4b0 = v1 + 1;
    }
    return;
}

struct class_1461fb740 *class_1461fb740::deleting_dtor(uint32_t a2)
{
    struct s_145832990_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

struct class_1465121b0 *sub_1458329e0(void)
{
    struct class_1465121b0 *v1;

    v1 = (struct class_1465121b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465121b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465121b0 *class_1465121b0::ctor()
{
    this->vt = ((struct class_1465121b0_vtbl *)((void *)&g_1465121b0));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0;
    this->f0x10_8 = 1;
    this->f0x14_64 = 0xc12000003f000000;
    this->f0x1c_8 = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    this->f0x28_64 = (uint64_t)&g_14671a010;
    this->f0x30_64 = 0;
    return this;
}

int8_t sub_145832a60(float a1, uint32_t a2)
{
    bool v1;

    v1 = *(float_u *)(*(uint64_u *)(sub_144e63d10(a2) + 2344) + 32) > a1 * 0.6f;
    return v1;
}

struct class_146636420 *class_146636420::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146636420::dtor()
{
    struct s_14503e5c0_0 *v1, *v14;
    struct s_145832ad0_33 *v2;
    bool v3;
    void *v4, *v7, *v17, *v18, *v21, *v22;
    struct s_145832ad0_32 *v5, *v25;
    struct s_14503e5c0_0 *v6, *v26;
    uint64_t v8, v10, v12, v15;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v16;
    uint32_t v19, v23;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v24;

    this->vt = ((struct class_146636420_vtbl *)((void *)&g_146636420));
    this->f0x20_64 = (uint64_t)&g_146636438;
    v1 = (struct s_14503e5c0_0 *)this->f0x360_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 56);
    }
    this->f0x360_64 = 0;
    v2 = ((struct s_145832ad0_33 *)(*(ptr_u *)(this->f0x38_64 + 248)));
    v3 = v2 == NULL;
    if (!v3) {
        sub_14503e5b0(((struct class_146568df0 *)(v2)));
    }
    v4 = ((char *)((void *)this)) + 80;
    sub_145832c90(((struct class_146637910 *)(v4)));
    v5 = (struct s_145832ad0_32 *)this->f0x38_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    this->f0x38_64 = 0;
    v6 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    this->f0x30_64 = 0;
    if (!v3) {
        v7 = ((char *)((void *)v2)) + 16;
        sub_1404333d0(((struct s_1401851d0_1 *)(v2->f0x30_64)));
        v2->f0x40_8 = 1;
        sub_1415a3970(((struct s_140004ce0_1 *)(v2->f0x38_64)));
        sub_1404333e0(((struct class_14663bd90 *)(v7)));
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    v8 = this->f0x3f8_64;
    if (v8 != 0) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v8);
    }
    v10 = this->f0x3e0_64;
    if (v10 != 0) {
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, v10);
    }
    v12 = this->f0x3c8_64;
    if (v12 != 0) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, v12);
    }
    v14 = (struct s_14503e5c0_0 *)this->f0x360_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_14503e5c0(v14);
    }
    v15 = this->f0x330_64;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v16->vt->vf12__purecall(v16, v15);
    }
    v17 = (void *)(this->f0x328_64 & 0xfffffffffffffffc);
    v18 = ((char *)(v17)) + 8;
    v19 = atomic_add32((uint64_t)v18, 0xffffffff);
    if (v19 == 1) {
        v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v20->vt->vf12__purecall(v20, v17);
    }
    v21 = (void *)(this->f0x320_64 & 0xfffffffffffffffc);
    v22 = ((char *)(v21)) + 8;
    v23 = atomic_add32((uint64_t)v22, 0xffffffff);
    if (__builtin_expect(!!(v23 == 1), 0)) {
        v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v24->vt->vf12__purecall(v24, v21);
    }
    ((struct class_146637910 *)((struct class_146637910 *)v4))->dtor();
    v25 = (struct s_145832ad0_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v25)));
    }
    v26 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        sub_14503e5c0(v26);
    }
    ((struct class_146636500 *)((struct class_146636500 *)this))->dtor(); return;
}

void sub_145832c90(struct s_145832c90_0 *a1)
{
    struct s_14503e5c0_0 *v1;

    sub_14087f1a0(((char *)((void *)a1)) + 48);
    v1 = (struct s_14503e5c0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    a1->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return;
}
