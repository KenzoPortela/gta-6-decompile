#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc430.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/control/control_1402bf680.h"
#include "americas/src/sub_story/game/control/control_1402bf850.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/camera/camera_140a0c360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/network/network_140d46f70.h"
#include "americas/src/sub_story/game/network/network_140de8a20.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_141158c10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffe50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d00a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/game/control/control_144d88970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/network/network_14515b9d0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/physics/physics_14518b340.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_1453bfe70.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/text/text_145f1a730.h"
#include "americas/src/sub_story/game/text/text_145f1a7d0.h"

struct class_14663cdd0 *class_14663cdd0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_146637080::vf120(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 2)(v2);
    return VCALL(v3, 25)(v3, a2, a3, a4);
}

int32_t sub_1402bcbd0(struct s_1402bcbd0_0 *a1, struct s_1402bcbd0_1 *a2)
{
    uint64_t v1, v2, v6, v7, v8, v14, v15, v19, v20;
    uint32_t v3, v5, v9, v10, v11, v13, v16, v17, v18, v21, v22;
    uint8_t v4, v12;

    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    a1->f0x18_32 = 0;
    sub_14538eaf0(a2);
    v2 = a1->f0x10_64;
    v1 = a1->f0x0_64;
    v3 = a1->f0x18_32;
    v4 = *(uint8_t *)(v1 + v2);
    v5 = v3 + 1;
    a1->f0x18_32 = v5;
    if (v5 > 7) {
        v2 = v2 + 1;
        a1->f0x18_32 = 0;
        a1->f0x10_64 = v2;
        v6 = 0;
    } else {
        v6 = v5;
    }
    if (((uint32_t)v4 >> ((uint32_t)(uint8_t)(7 - (uint8_t)v3) & 0x1f)) & 1) {
        v7 = sub_1453bfe70(a1, 5);
        v8 = sub_1453bfe70(a1, (uint32_t)v7);
        v9 = (uint32_t)0xffffffff << ((uint8_t)v7 & 0x1f);
        v10 = (uint32_t)(uint8_t)((uint32_t)v7 - 1) & 0x1f;
        a2->f0x0_f32 = (float)(int32_t)((lshr32((uint32_t)v8, v10) & 1 ? v9 : 0) | (uint32_t)v8) * 1.5258789e-5f;
        v11 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v7);
        a2->f0x14_f32 = (float)(int32_t)((lshr32(v11, v10) & 1 ? v9 : 0) | v11) * 1.5258789e-5f;
        v1 = a1->f0x0_64;
        v2 = a1->f0x10_64;
        v6 = a1->f0x18_32;
    }
    v12 = *(uint8_t *)(v1 + v2);
    v13 = v6 + 1;
    a1->f0x18_32 = v13;
    if (v13 > 7) {
        a1->f0x18_32 = 0;
        a1->f0x10_64 = v2 + 1;
    }
    if (__builtin_expect(!!(((uint32_t)v12 >> ((uint32_t)(uint8_t)(7 - (uint8_t)v6) & 0x1f)) & 1), 0)) {
        v14 = sub_1453bfe70(a1, 5);
        v15 = sub_1453bfe70(a1, (uint32_t)v14);
        v16 = (uint32_t)0xffffffff << ((uint8_t)v14 & 0x1f);
        v17 = (uint32_t)(uint8_t)((uint32_t)v14 - 1) & 0x1f;
        a2->f0x10_f32 = (float)(int32_t)((lshr32((uint32_t)v15, v17) & 1 ? v16 : 0) | (uint32_t)v15) * 1.5258789e-5f;
        v18 = (uint32_t)sub_1453bfe70(a1, (uint32_t)v14);
        a2->f0x4_f32 = (float)(int32_t)((lshr32(v18, v17) & 1 ? v16 : 0) | v18) * 1.5258789e-5f;
    }
    v19 = sub_1453bfe70(a1, 5);
    if ((int32_t)v19 >= 1) {
        v20 = sub_1453bfe70(a1, (uint32_t)v19);
        v21 = (uint32_t)0xffffffff << ((uint8_t)v19 & 0x1f);
        v22 = (uint32_t)(uint8_t)((uint32_t)v19 - 1) & 0x1f;
        a2->f0xc_f32 = (float)(int32_t)((lshr32((uint32_t)v20, v22) & 1 ? v21 : 0) | (uint32_t)v20);
        v19 = sub_1453bfe70(a1, (uint32_t)v19);
        a2->f0x1c_f32 = (float)(int32_t)((lshr32((uint32_t)v19, v22) & 1 ? v21 : 0) | (uint32_t)v19);
    }
    return v19;
}

void class_146637080::vf125(struct s_1402bd3b0_1 *a2, void *a3, void *a4)
{
    struct s_1402bcdf0_32 *v1;

    if (a4 == NULL) {
        ((struct class_146635100 *)((struct class_146635100 *)this))->vf125(a2, a3, 0); return;
    }
    *(uint64_u *)a4 = 0;
    ((struct class_146635100 *)((struct class_146635100 *)this))->vf125(a2, a3, a4);
    v1 = ((struct s_140052c00_37 *)(*(ptr_u *)a4));
    if (v1 != NULL) {
        v1->f0x30_32 = this->f0x11c_32;
    }
    return;
}

void class_14663cdd0::dtor()
{
    void *v1;
    struct s_14503e5c0_0 *v2;
    struct s_140d07710_0 *v3;

    this->vt = ((struct class_14663cdd0_vtbl *)((void *)&g_14663cdd0));
    this->f0x18_64 = (uint64_t)&g_14663d088;
    v1 = ((char *)((void *)this)) + 144;
    *(ptr_u *)v1 = (void *)&g_14663d0a0;
    this->f0x6d_8 = 0;
    v2 = (struct s_14503e5c0_0 *)this->f0xd0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v2, 160, &g_14663d088);
    }
    v3 = (struct s_140d07710_0 *)this->f0xc8_64;
    if (v3 != NULL) {
        sub_140d07710(v3);
    }
    ((struct class_14663cd20 *)((struct class_14663cd20 *)v1))->ctor();
    ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->ctor(); return;
}

void class_14663cd20::ctor()
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_14663cd20_vtbl *)((void *)&g_14663cd20));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x20_64);
    sub_140ea94a0(((char *)((void *)this)) + 8); return;
}

void sub_1402bcf00(struct s_1402bcf00_0 *a1, struct s_1402be610_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_1402bcf00_32 *v4;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct class_14663d2d0 *)(*(ptr_u *)(a1->f0x0_64 + v2)));
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
            if (v4->f0x2c_32 > 0x3fff || v4->f0x30_32 <= a3) goto continue_b5;
        }
        v4->f0x6a_8 = v4->f0x6a_8 | 0x40;
        sub_1402be610(a1, a2, v3);
    continue_b5:
        sub_145189ef0(v4);
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v1 != v3);
    return;
}

void class_146638f40::vf1(struct class_14663d2d0 *a2)
{
    sub_1402bd360(a2, this->f0x8_16, 0x40000); return;
}

void class_1466357b0::ctor()
{
    struct s_1402bcfa0_32 *v1;
    struct s_14503e5c0_0 *v2;
    struct class_14663bde0 *v3;
    struct s_140eb5ca0_0 *v4;
    struct s_1402bcfa0_33 *v5, *v6;
    int32_t v7;
    struct class_14663bde0 *v8;

    this->vt = ((struct class_1466357b0_vtbl *)((void *)&g_1466357b0));
    this->f0x18_64 = (uint64_t)&g_1466357a0;
    v1 = (struct s_1402bcfa0_32 *)this->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14503e5c0_0 *)v1->f0x20_64;
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14503e5c0)(v2, 160);
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
    }
    if (__builtin_expect(!!(sub_1402bd080(((struct class_14663d2d0 *)(this))) != 0), 0)) {
        sub_140eb5ca0(((struct class_14663d2d0 *)(this)), 0, this->f0x68_16 != 0);
    }
    v4 = (struct s_140eb5ca0_0 *)sub_1402bd0b0(((struct class_14663d2d0 *)(this)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140eb5ca0(v4, 0, 1);
    }
    v5 = (struct s_1402bcfa0_33 *)this->f0x70_64;
    if (v5 != NULL) {
        sub_140114e20(((struct s_140114d70_32 *)(v5)));
        v6 = (struct s_1402bcfa0_33 *)this->f0x70_64;
        if (v6 != NULL) {
            v7 = v6->f0x0_32;
            v6->f0x0_32 = v7 - 1;
            if (v7 <= 1) {
                sub_1402bd670(((struct s_1402bd670_0 *)(v6)));
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v6);
            }
        }
    }
    ((struct class_146635500 *)((struct class_146635500 *)this))->dtor(); return;
}

void *sub_1402bd080(struct s_1402bd080_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x78_64 != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 80))(a1)   == 0) {
            return (void *)a1->f0x78_64;
        }
    }
    return NULL;
}

void *sub_1402bd0b0(struct s_1402bd0b0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x78_64 != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 80))(a1)   != 0) {
            return (void *)a1->f0x78_64;
        }
    }
    return NULL;
}

void class_146635500::dtor()
{
    uint64_t v1, v3, v5, v10;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint8_t v7;
    void *v8;
    struct s_1402bd0e0_32 *v9;

    this->vt = ((struct class_146635500_vtbl *)((void *)&g_146635500));
    this->f0x18_64 = (uint64_t)&g_1466357a0;
    v1 = this->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    v3 = this->f0x58_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v3);
    }
    v5 = this->f0x60_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v5);
    }
    v7 = this->f0x6d_8;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = ((char *)((void *)this)) + ((uint64_t)v7 << 2);
        VCALL(v8, 0)(v8, 0);
    }
    v9 = (struct s_1402bd0e0_32 *)this->f0x48_64;
    if (v9 != NULL) {
        v10 = v9->f0x18_64;
        v9->f0x18_64 = v10 - 1;
        if (v10 == 1) {
            sub_1402bd1e0(v9);
        }
    }
    ((struct class_146639ad0 *)((struct class_146639ad0 *)this))->dtor(); return;
}

void class_146639ad0::dtor()
{
    struct s_1402bd180_32 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146639ad0_vtbl *)((void *)&g_146639ad0));
    v1 = (struct s_1402bd180_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v2 = v1->f0x0_32;
        v1->f0x0_32 = v2 - 1;
        if (v2 == 1) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    ((struct class_146639ac8 *)((struct class_146639ac8 *)this))->dtor(); return;
}

void class_146639ac8::dtor()
{
    this->vt = ((struct class_146639ac8_vtbl *)((void *)&g_146639ac8));
    return;
}

struct s_1402bd1e0_0 *sub_1402bd1e0(struct s_1402bd1e0_0 *a1)
{
    struct s_1402bd1e0_32 *v1;
    struct s_1402bd1e0_33 *v2;
    void *v3, *v4;
    struct s_1402bd1e0_34 *v5;
    uint64_t v6;
    struct s_1402bd1e0_0 *v7;
    uint8_t local_28[12];

    sub_14503e110(((struct s_140004ce0_1 *)(local_28)), a1);
    v1 = ((struct s_1402bd1e0_32 *)(*(ptr_u *)local_28));
    v2 = (struct s_1402bd1e0_33 *)v1->f0x18_64;
    v3 = (void *)sub_14503e100(((void *)(v1->f0x20_64)), *(uint32_u *)&local_28[8]);
    VCALL(v3, 2)(v3);
    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        sub_1402bd340(a1);
    }
    v4 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        *(uint64_u *)v4 = 0;
    }
    v5 = (struct s_1402bd1e0_34 *)a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(((v6 != 0) & (v5 != NULL)) == 1), 0)) {
        v5->f0x8_64 = v6;
        *(uint64_u *)a1->f0x8_64 = a1->f0x0_64;
        *(uint128_u *)a1 = 0;
    }
    a1->f0x0_64 = v2->f0x38_64;
    a1->f0x8_64 = (uint64_t)&v2->f0x38_64;
    v7 = (struct s_1402bd1e0_0 *)v2->f0x38_64;
    v7->f0x8_64 = (uint64_t)a1;
    v2->f0x38_64 = (uint64_t)a1;
    return v7;
}

void class_14663fbb0::vf2()
{
    if (__builtin_expect(!!((this->f0xa_8 & 0x10) != 0), 0)) {
        sub_140eb6020(this);
    }
    sub_1402bd2d0(this->f0x40_64, ((void *)(this->f0x48_64))); return;
}

void sub_1402bd2d0(uint64_t a1, void *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    if (((uint8_t)a1 & 1) != 0) {
        v1 = (void *)(a1 & 0xfffffffffffffffe);
        VCALL(v1, 2)(v1, a2, 2); return;
    }
    v2 = ((char *)(a2)) + 4;
    v3 = a1 >> 1;
    do {
        v4 = *(ptr_u *)v2;
        VCALL(v4, 2)(v4, *(uint64_u *)(((char *)(v2)) + 8), 2);
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_1402bd340(struct s_1402bd340_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    *(ptr_u *)(a1->f0x38_64 + 8) = v1;
    *(uint64_u *)v1 = a1->f0x38_64;
    *(uint128_u *)&a1->f0x38_64 = 0;
    return;
}

void sub_1402bd360(struct s_1402be610_1 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_4;

    local_4 = a3;
    sub_1402bd6d0(((struct s_1402bcf00_0 *)(((char *)((void *)a1)) + 216)), a1, a2, &local_4);
    return;
}

struct class_14663d940 *class_14663d940::vf0()
{
    this->ctor();
    return this;
}

void class_146635100::vf125(struct s_1402bd3b0_1 *a2, void *a3, void *a4)
{
    struct s_1402bd3b0_32 *v1;
    bool v2;
    int32_t v3;
    struct s_1402bd3b0_33 *v4;
    void *v5, *v7, *v8;
    struct s_1402bd3b0_34 *v6;
    uint8_t local_58[4];
    uint32_t local_54;
    uint64_t local_50;

    sub_140d075d0(((struct s_140d075d0_0 *)(this->f0xb0_64)), ((struct s_140d075d0_1 *)(&local_50)), a2->f0x50_32);
    if (local_50 == 0) {
        return;
    }
    local_54 = a2->f0x50_32;
    v1 = (struct s_1402bd3b0_32 *)sub_1420ff970(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), a2->f0x4c_32, &local_54);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        if ((int32_t)v1->f0x2c_32 < -1) {
            v3 = 0xffffffff;
        } else {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 60))(v1);
        }
    }
    v4 = (struct s_1402bd3b0_33 *)this->f0x20_64;
    v5 = (void *)v4->f0x18_64;
    v6 = (struct s_1402bd3b0_34 *)VCALL(v5, 4)(v5, v4->f0x10_64, &local_50, this, local_58, 0, a2->f0x50_32);
    v7 = ((char *)((void *)this)) + ((uint64_t)this->f0x6d_8 << 2);
    v8 = (void *)VCALL(v7, 5)(v7);
    VCALL(v8, 24)(v8, v6);
    sub_140d45dd0(this, a2, ((struct s_14023d520_32 *)(v6)), a3);
    if (v3 >= 0) {
        VCALL(v6, 59)(v6, v3 != 0);
    }
    if (a4 == NULL) {
        if (v6 != NULL) {
            sub_145189ef0(v6);
        }
    } else {
        *(uint64_u *)a4 = (int32_t)v6->f0x8_32 > 1 ? (uint64_t)v6 : 0;
        sub_145189ef0(v6);
    }
    if (!v2) {
        sub_145189ef0(v1);
    }
    return;
}

struct class_146637080 *class_146637080::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

struct class_1461ac550 *class_1461ac550::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146635500 *)((struct class_146635500 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663d940::ctor()
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_14663d940_vtbl *)((void *)&g_14663d940));
    this->f0x48_64 = (uint64_t)&g_146638130;
    this->f0x38_64 = (uint64_t)&g_146638080;
    this->f0x50_64 = (uint64_t)&g_146638200;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x58_64, &g_146638130);
    sub_1402bd5b0(((struct class_14663cd20 *)(this))); return;
}

void sub_1402bd5b0(struct class_14663cd20 *a1)
{
    sub_1402bd5c0(a1); return;
}

void sub_1402bd5c0(struct class_14663cd20 *a1)
{
    ((struct class_14663cd20 *)(a1))->ctor(); return;
}

int8_t class_1466357b0::vf80()
{
    return (this->f0x88_8 & 4) >> 2;
}

void sub_1402bd5e0(struct s_1402bd5e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7;
    void *v5;
    struct s_1402bd5e0_33 *v6;

    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        ((struct class_14663fbb0 *)((struct class_14663fbb0 *)a1))->vf2(); return;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = *(uint64_u *)((v1 & 0xfffffffffffffffe) + 8);
        if (v2 == 0) {
            ((struct class_14663fbb0 *)((struct class_14663fbb0 *)a1))->vf2(); return;
        }
    } else {
        v2 = 2 - (uint64_t)(a1->f0x98_64 == 0);
    }
    v3 = ((uint64_t)(sub_14515b9d0(((char *)((void *)a1)) + 144, 0)));
    v4 = 0;
    for (;;) {
        v5 = (void *)(v3 + (v4 << 3));
        *(uint64_u *)(*(uint64_u *)v5 + 48) = 0;
        v6 = ((struct s_14025e3c0_34 *)(*(ptr_u *)v5));
        v7 = v6->f0x18_64;
        v6->f0x18_64 = v7 - 1;
        if (v7 == 1) {
            sub_1402bd1e0(v6);
        }
        v4 = v4 + 1;
        if (v2 == v4) break;
    }
    ((struct class_14663fbb0 *)((struct class_14663fbb0 *)a1))->vf2(); return;
}

void sub_1402bd670(struct s_1402bd670_0 *a1)
{
    uint64_t rdx;
    struct s_1402bd670_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1402bd670_33 *v3;
    struct s_1402bd670_34 *v5;

    v1 = (struct s_1402bd670_32 *)a1->f0x20_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, rdx);
        rdx = __clobbered_rdx;
    }
    v3 = (struct s_1402bd670_33 *)a1->f0x18_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        sub_140d0a190(v3, rdx);
        rdx = __clobbered_rdx;
    }
    v5 = (struct s_1402bd670_34 *)a1->f0x10_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    sub_140d0a190(v5, rdx); return;
}

void sub_1402bd6d0(struct s_1402bd6d0_0 *a1, struct s_1402be610_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3;
    struct s_1402bd6d0_32 *v4, *v7;
    bool v5;
    uint32_t v6;
    void *v8;

    v1 = a1->f0x8_64;
    v2 = sub_14518b340(a1, a3);
    if (v2 >= v1) {
        return;
    }
    v3 = a1->f0x0_64 + (v2 << 4);
    v4 = ((struct class_14663d2d0 *)(*(ptr_u *)v3));
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
    }
    if (v4->f0x2c_32 != a3) {
        sub_145189ef0(v4); return;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_16 = a1->f0x28_16 + 1;
    v6 = *(uint32_u *)a4;
    if (__builtin_expect(!!(v6 != 0x40000), 1)) {
        v7 = v4;
        v8 = (void *)(v3 + 16);
        while (v7->f0x28_32 != v6) {
            v2 = v2 + 1;
            if (v2 >= v1) {
                if (v5) {
                    return;
                }
                sub_145189ef0(v4); return;
            }
            v7 = ((struct class_14663d2d0 *)(*(ptr_u *)v8));
            if (v7->f0x2c_32 != a3) {
                if (v5) {
                    return;
                }
                sub_145189ef0(v4); return;
            }
            v8 = ((char *)(v8)) + 16;
        }
    }
    sub_1402be470(a1, a2, v2);
    if (v5) {
        return;
    }
    sub_145189ef0(v4); return;
}

int32_t class_14663d940::vf8(struct s_1402bd790_1 *a2)
{
    struct s_1402bd790_32 *v1;
    struct s_1402bd790_33 *v2;
    uint8_t v3, v6;
    uint32_t v4, v11;
    int32_t v5;
    uint64_t v7;
    struct s_144d88970_0 *v8, *v9, *v10;
    uint8_t local_28[20];

    if (__builtin_expect(!!((this->f0x68_8 & 1) == 0), 1)) {
        return ((struct class_14663d150 *)((struct class_14663d150 *)this))->vf8(a2);
    }
    v1 = (struct s_1402bd790_32 *)this->f0x18_64;
    v2 = (struct s_1402bd790_33 *)v1->f0x110_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((v1->f0x138_8 & 0x40) == 0)) == 0), 0)) {
        v3 = v2->f0x58_8;
        if ((v3 & 7) == 0) {
            v4 = a2->f0x0_32;
        } else {
            v5 = a2->f0x0_32;
            if (__builtin_expect(!!(v5 > 8191), 0)) {
                if (v5 <= 32767) {
                    if (v5 != 8192) {
                        if (v5 == 16384) goto L_1402bd88f;
                        v4 = v5;
                        goto L_b4;
                    }
                    if ((v3 & 4) == 0) {
                        return ((struct class_14663d150 *)((struct class_14663d150 *)this))->vf8(a2);
                    }
                    v6 = a2->f0x11_8;
                    v7 = v6 < 6 ? *(uint64_u *)(v1->f0x20_64 + 16) + (uint64_t)(uint32_t)(int8_t)v6 * 80 + 8696 : 0;
                    if ((v1->f0xb9_8 & 0x40) != 0 && (*(uint8_t *)(v7 + 52) & 1) != 0) goto L_b29;
                    if ((*(uint8_t *)(v7 + 48) & 1) != 0) {
                        v4 = a2->f0x0_32;
                        goto L_b4;
                    }
                    goto L_b26;
                }
                if (v5 == 32768) goto L_1402bd8d6;
                if (v5 != 65536) {
                    v4 = v5;
                    goto L_b4;
                }
                if ((v1->f0xb9_8 & 0x40) != 0) goto L_1402bd88f;
            } else if (v5 > 2047) {
                if (v5 != 2048) {
                    if (v5 == 4096) goto L_1402bd88f;
                    v4 = v5;
                    goto L_b4;
                }
            } else {
                if (v5 == 16) goto L_1402bd8d6;
                if (v5 != 32) {
                    v4 = v5;
                    goto L_b4;
                }
            }
            if ((v3 & 4) == 0) {
                v4 = a2->f0x0_32;
                goto L_b4;
            }
        L_b26:
            goto L_b27;
        L_1402bd88f:
            if ((v3 & 1) == 0) {
                v4 = a2->f0x0_32;
                goto L_b4;
            }
            goto L_b27;
        L_1402bd8d6:
            if ((v3 & 2) == 0) {
                v4 = a2->f0x0_32;
                goto L_b4;
            }
        L_b29:
        L_b27:
            sub_1445d00a0(v1);
            v4 = a2->f0x0_32;
        }
    } else {
        v4 = a2->f0x0_32;
    }
L_b4:
    if (v4 == 1024) {
        v8 = (struct s_144d88970_0 *)this->f0x8_64;
        v9 = (struct s_144d88970_0 *)this->f0x10_64;
        if (((uint64_t)v9 | (uint64_t)v8) != 0) {
            v10 = v9 != NULL ? v9 : v8;
            v11 = a2->f0x10_32;
            *(uint32_u *)local_28 = 0x100000c;
            *(uint128_t *)local_28 = *(uint128_u *)a2;
            *(uint32_u *)&local_28[16] = v11;
            ((void (*)(FD_ANYARGS))sub_144d88970)(((uint8_t)(uint64_t)v10 & 1) == 0 ? (uint64_t)v10 : (uint64_t)v10 - 1, local_28, this->f0x18_64,   &v9);
        }
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    return ((struct class_14663d150 *)((struct class_14663d150 *)this))->vf8(a2);
}

int32_t class_14663d150::vf8(struct s_1402bd790_1 *a2)
{
    struct class_14663d150 *self = this;
    int32_t v1;
    struct s_1402bd940_33 *v2;
    struct s_1402bd940_32 *v3, *v4;
    struct s_14503e5c0_0 *v5;
    struct s_144d88970_0 *v6, *v7, *v8;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!((int32_t)v1 > 16383), 0)) {
        if (__builtin_expect(!!(v1 != 0x4000), 1)) {
            if (v1 == 0x1000014) {
                v2 = (struct s_1402bd940_33 *)sub_140d46c20(((struct s_140d46c20_0 *)(*(uint64_u *)(self->f0x18_64 + 32) + 200)), 4);
                v3 = (struct s_1402bd940_32 *)self->f0x18_64;
                v2->f0x8_32 = 1;
                if (v3 != NULL) {
                    v3->f0x8_32 = v3->f0x8_32 + 1;
                }
                v4 = (struct s_1402bd940_32 *)v2->f0x10_64;
                if (v4 != NULL) {
                    sub_145189ef0(v4);
                }
                v2->f0x10_64 = (uint64_t)v3;
                v2->f0x20_64 = a2->f0x0_64;
                v2->f0x28_32 = a2->f0x8_32;
                v2->f0x2c_8 = a2->f0xc_8;
                v2->f0x30_8 = a2->f0x10_8;
                v2->f0x31_8 = a2->f0x11_8;
                v2->f0x32_8 = a2->f0x12_8;
                v2->f0x33_8 = a2->f0x13_8;
                v2->f0x58_64 = 0;
                if (v2->f0x18_64 != 0) {
                    sub_140ea94a0(((char *)((void *)v2)) + 24);
                    v2->f0x18_64 = 0;
                }
                self = (struct class_14663d150 *)sub_14041fc70(((struct s_14041fc70_0 *)(((char *)((void *)v2)) + 56)));
                v5 = (struct s_14503e5c0_0 *)v2->f0x60_64;
                if (v5 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_14503e5c0)(v5,   &self);
                }
                v2->f0x60_64 = 0;
                return ((uint64_t)self & 0xffffffffffffff00) | 1;
            }
            if (v1 + 0xfefffff6 >= 5) {
                return ((struct class_14663cd20 *)((struct class_14663cd20 *)self))->vf8(((struct s_140d46990_1 *)(a2)));
            }
        }
    } else {
        if (__builtin_expect(!!(v1 <= 32), 1)) {
            if (((uint64_t)0x100010100 >> ((uint64_t)v1 & 0x3f)) & 1) goto L_1402bd995;
        }
        if (v1 != 8192) {
            return ((struct class_14663cd20 *)((struct class_14663cd20 *)self))->vf8(((struct s_140d46990_1 *)(a2)));
        }
    }
L_1402bd995:
    v6 = (struct s_144d88970_0 *)self->f0x8_64;
    v7 = (struct s_144d88970_0 *)self->f0x10_64;
    if (__builtin_expect(!!(((uint64_t)v7 | (uint64_t)v6) == 0), 0)) {
        return ((uint64_t)self & 0xffffffffffffff00) | 1;
    }
    v8 = v7 != NULL ? v7 : v6;
    ((void (*)(FD_ANYARGS))sub_144d88970)(((uint8_t)(uint64_t)v8 & 1) == 0 ? (uint64_t)v8 : (uint64_t)v8 - 1, a2, self->f0x18_64,   &self);
    return ((uint64_t)self & 0xffffffffffffff00) | 1;
}

int8_t class_1466365e0::vf12(struct s_14001b020_1 *a2, int32_t a3)
{
    return ((struct class_146636690 *)(this->f0x40_64))->sub_1402bf490(a2, (uint32_t)a3);
}

uint64_t sub_1402bdaa0(void *a1, struct s_1402bdaa0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t xmm6;
    void *v1, *v8, *v9, *v14, *v18, *v30, *v32, *v33, *v43, *v47, *v56, *v60, *v61, *v62, *v66, *v74,
        *v76, *v78;
    struct s_1402bdaa0_32 *v2;
    struct s_1402bdaa0_33 *v3;
    struct s_140d075d0_0 *v4;
    uint64_t v5, v7, v13, v15, v29, v31, v58, v64, v73, v77;
    struct s_140d09320_0 *v6;
    uint32_t v10, v16, v17, v20, v25, v26, v35, v36, v37, v39, v41, v42, v44, v45, v57, v59, v69, v70,
        v72;
    struct class_14663bde0 *v11;
    struct s_1402bdaa0_39 *v12;
    struct s_1402bdaa0_34 *v19;
    uint8_t v21, v22, v55;
    struct s_1402bdaa0_37 *v23, *v24;
    struct s_1402bdaa0_49 *v27;
    struct s_14503e5b0_0 *v28;
    struct s_1405960e0_1 *v34;
    struct s_1402bdaa0_53 *v38;
    struct s_14503e5c0_0 *v40;
    struct s_1402bdaa0_41 *v46;
    struct s_1402bdaa0_42 *v48, *v50, *v51;
    uint16_t v49;
    uint128_t v52, v53;
    bool v54;
    struct s_1402bdaa0_45 *v63, *v75;
    struct s_1402bdaa0_46 *v65;
    struct s_1405960e0_1 *v67;
    struct s_140ea93a0_1 *v68;
    struct s_1402bdaa0_48 *v71;
    uint8_t local_182;
    uint8_t local_181[25];
    uint8_t local_168[32];
    uint32_t local_148;
    uint64_t local_128;
    uint32_t local_11c;
    uint8_t local_118[102];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_78;

    v1 = ((char *)(a1)) - 56;
    v2 = ((struct class_14663d2d0 *)(*(ptr_u *)v1));
    v3 = (struct s_1402bdaa0_33 *)a8;
    v4 = (struct s_140d075d0_0 *)v2->f0xb0_64;
    if (v3 == NULL) {
        sub_140d075d0(v4, ((struct s_140d075d0_1 *)(local_168)), a2->f0x50_32);
    } else {
        *(uint64_u *)&local_168[16] = v3->f0x10_64;
        *(uint128_t *)local_168 = *(uint128_u *)v3;
    }
    v5 = *(uint64_u *)local_168;
    *(uint32_u *)&local_181[17] = 0;
    *(ptr_u *)&local_181[9] = a3;
    if (v5 == 0) {
        if ((a2->f0x63_8 & 1) != 0) {
            *(uint128_t *)local_118 = 0;
            v6 = ((struct class_146636ac0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + 32) + 16)));
            sub_140d074e0(local_a8, ((void *)(a2->f0x58_64)));
            v7 = sub_140d09320(v6, v4, ((struct s_140d097d0_1 *)(local_118)), local_a8);
            v8 = (void *)(*(uint64_u *)local_a8 & 0xfffffffffffffffc);
            v9 = ((char *)(v8)) + 8;
            v10 = atomic_add32((uint64_t)v9, 0xffffffff);
            if (v10 == 1) {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11->vt->vf12__purecall(v11, v8);
            }
            v12 = ((struct class_146568df0 *)(*(ptr_u *)local_118));
            if ((uint8_t)v7 == 0) {
                a3 = *(ptr_u *)&local_181[9];
            } else {
                v13 = VCALL(v12, 2)(v12);
                v12 = ((struct class_146568df0 *)(*(ptr_u *)local_118));
                a3 = *(ptr_u *)&local_181[9];
                if ((int16_t)v13 < 0) {
                    *(ptr_u *)local_168 = v12;
                } else {
                    *(ptr_u *)&local_168[16] = v12;
                }
                *(uint64_u *)&local_168[8] = *(uint64_u *)(*(uint64_u *)&local_118[8] + 64);
            }
            if (v12 != NULL) {
                sub_140d07710(v12);
            }
            if (*(uint64_u *)local_168 != 0) goto L_b4;
        }
        v14 = *(ptr_u *)&local_168[16];
        if (v14 == NULL) {
            return 0;
        }
        if ((((uint32_t (*)(FD_ANYARGS))VCALL(v14, 2))(v14)   & 0xff00) != 256) {
            return 0;
        }
        v15 = *(uint64_u *)&local_168[8];
        *(uint32_u *)&local_181[17] = 8;
        if (v15 == 0) {
            *(ptr_u *)&local_168[8] = v4;
        }
    }
L_b4:
    v16 = a7;
    v17 = a6;
    v18 = ((char *)((void *)v2)) + 216;
    *(ptr_u *)&local_181[1] = a1;
    local_182 = 0;
    *(ptr_u *)&local_168[24] = v18;
    v19 = (struct s_1402bdaa0_34 *)sub_140a0c360(((struct s_1402bcf00_0 *)(v18)), a2->f0x4c_32, &local_182);
    if (v17 != -1) {
        v20 = v17;
    } else {
        v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 109))(v2);
    }
    v21 = 1;
    v22 = (uint8_t)v16 & 4;
    if (v22 != 0) {
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            v21 = v16;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 52))(v19)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 53))(v19)   != 0) {
                    VCALL(v19, 54)(v19, 1);
                }
            }
            if (local_182 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 52))(v19)   == 0) {
                    return 0;
                }
            }
            if ((int32_t)v19->f0x2c_32 < -1) {
                v21 = v16;
            } else if (v19->f0x28_32 != a2->f0x50_32) {
                v21 = v16;
            } else {
                v23 = ((struct s_1402bd670_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_181[1] - 56) + 32) + 416)));
                v23->f0x18_32 = v23->f0x18_32 + 1;
                if ((int8_t)v19->f0x6a_8 < 0) {
                    sub_1420ffea0(((struct s_140d047b0_32 *)(v19)), local_118);
                    v24 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_118));
                    v24->f0x18_32 = v24->f0x18_32 + 1;
                    v25 = v23->f0x18_32;
                    v23->f0x18_32 = v25 - 1;
                    if (v25 == 1) {
                        sub_140d0a190(v23, __noarg);
                    }
                    v26 = v24->f0x18_32;
                    v24->f0x18_32 = v26 - 1;
                    if (v26 == 1) {
                        sub_140d0a190(v24, __noarg);
                    }
                    if ((int8_t)v19->f0x6a_8 < 0) {
                        v27 = ((struct s_14003aff0_32 *)(*(ptr_u *)a3));
                        if (v27->f0x20_32 == 0) {
                            if (__builtin_expect(!!(v24->f0x20_32 == 0), 1)) {
                                v21 = (uint8_t)(uint64_t)v2;
                                v23 = v24;
                            } else {
                                if ((v19->f0x88_8 & 2) == 0) {
                                    v23 = v24;
                                    v21 = v16;
                                    goto L_b107;
                                }
                                v21 = v16;
                                v23 = v24;
                            }
                        } else {
                            if ((void *)v24 != v27) {
                                v23 = v24;
                                v21 = v16;
                                goto L_b107;
                            }
                            v21 = v16;
                            v23 = v24;
                        }
                    } else {
                        v21 = (uint8_t)(uint64_t)v2;
                        v23 = v24;
                    }
                }
                if (v19->f0x30_32 == v20) {
                    *(v256_u *)local_118 = *(v256_u *)a2;
                    *(v256_u *)&local_118[32] = *(v256_u *)(((char *)((void *)a2)) + 32);
                    v28 = (struct s_14503e5b0_0 *)a2->f0x40_64;
                    if (v28 == NULL) {
                        v29 = 0;
                    } else {
                        sub_14503e5b0(v28);
                        v29 = a2->f0x40_64;
                    }
                    *(uint64_u *)&local_118[64] = v29;
                    v30 = *(ptr_u *)&local_181[1];
                    *(uint64_u *)&local_118[72] = a2->f0x48_64;
                    *(uint32_u *)&local_118[80] = a2->f0x50_32;
                    v31 = a2->f0x58_64;
                    *(uint64_u *)&local_118[94] = a2->f0x5e_64;
                    *(uint64_u *)&local_118[88] = v31;
                    if ((int8_t)a2->f0x62_8 >= 0) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v19, 16))(v19)   != 0) {
                            *(uint8_t *)&local_118[98] = *(uint8_t *)&local_118[98] | 0x80;
                            *(uint8_t *)&local_118[100] = 0;
                        }
                    }
                    if ((a2->f0x62_8 & 8) == 0) {
                        if ((uint8_t)sub_1445639d0(((struct s_141054620_1 *)(sub_14059d080(v19->f0x48_64)))) == 0) {
                            *(uint8_t *)&local_118[98] = *(uint8_t *)&local_118[98] | 8;
                            sub_14518ae20(local_118);
                        }
                    }
                    sub_14518ae40(v2, ((struct s_14518ae60_2 *)(local_118)));
                    if ((v19->f0x6b_8 & 1) != 0) {
                        v32 = ((char *)((void *)v19)) + ((uint64_t)v19->f0x6d_8 << 2);
                        v33 = (void *)sub_140d46f70(((struct s_140d047b0_0 *)(v32)));
                        if (v33 != NULL) {
                            if (((uint32_t)v19->f0x88_16 & 2) == 0) {
                                sub_140ea99f0(((struct s_140d047b0_32 *)(v19)), &local_128);
                                v34 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(v32)) + 16)));
                                if (v34 == NULL) {
                                    v34 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(v32)) + 8)));
                                }
                                sub_1405960e0(((struct s_14041fc70_0 *)(&local_148)), ((struct class_14663e700 *)(((uint8_t)(uint64_t)v34 & 1) == 0 ? (uint64_t)v34 : (uint64_t)v34 - 1)));
                                sub_140ea9340(((struct s_140ea9340_0 *)(&local_78)), &local_128);
                                sub_140ea93a0(((struct s_140a869e0_0 *)(local_a8)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v30)) - 56) + 32) + 136) + 472))), ((struct s_14041fc70_0 *)(&local_78)));
                                VCALL(v33, 3)(v33, local_181, local_a8, &local_148);
                                v35 = local_98;
                                if ((v35 & 0x1e) >= 10) {
                                    if ((v35 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_98)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(&local_98)));
                                    }
                                }
                                sub_140a86af0(local_a0);
                                v36 = local_78;
                                if ((v36 & 0x1e) >= 10) {
                                    if ((v36 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_78)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(&local_78)));
                                    }
                                }
                                v37 = local_148;
                                if ((v37 & 0x1e) >= 10) {
                                    if ((v37 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
                                    }
                                }
                                v38 = (struct s_1402bdaa0_53 *)local_128;
                                v39 = v38->f0x18_32;
                                v38->f0x18_32 = v39 - 1;
                                if (v39 == 1) {
                                    sub_140d0a190(v38, __noarg);
                                }
                            }
                        }
                    }
                    v40 = ((struct class_146568df0 *)(*(ptr_u *)&local_118[64]));
                    if (v40 != NULL) {
                        sub_14503e5c0(v40);
                    }
                    v41 = v23->f0x18_32;
                    v23->f0x18_32 = v41 - 1;
                    if (v41 != 1) {
                        return 0;
                    }
                    sub_140d0a190(v23, __noarg);
                    return 0;
                }
                v21 = 1;
            L_b107:
                v42 = v23->f0x18_32;
                v23->f0x18_32 = v42 - 1;
                if (v42 == 1) {
                    sub_140d0a190(v23, __noarg);
                }
            }
        }
    }
    v43 = *(ptr_u *)&local_181[1];
    v44 = a2->f0x50_32;
    v45 = *(uint32_u *)&local_181[17];
    *(ptr_u *)&local_181[17] = v2;
    v46 = ((struct s_1402bd3b0_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v43)) - 56) + 32)));
    v47 = (void *)v46->f0x18_64;
    local_11c = v44;
    v48 = (struct s_1402bdaa0_42 *)VCALL(v47, 4)(v47, v46->f0x10_64, local_168, v2, &local_11c, v45);
    v49 = v48->f0x6a_16;
    v50 = (int8_t)v49 < 0 ? v48 : NULL;
    v48->f0x6a_16 = v49 & 0xfffe;
    v51 = v48;
    for (;;) {
        v51 = (struct s_1402bdaa0_42 *)v51->f0x38_64;
        if (v51 == NULL) break;
        sub_140d081c0(v51, local_118);
        v52 = *(uint64_u *)&local_118[8];
        v53 = v_fcmp_ugt32x4(v52, (uint128_t)*(uint64_u *)local_118);
        if ((~v_shuffle32x4(v53, v53, 0, 0, 5, 5) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            v48->f0x6a_8 = v48->f0x6a_8 | 1;
            VCALL(v48, 21)(v48, v52);
            break;
        }
    }
    v54 = v50 == NULL;
    if (v54) {
        v55 = 0;
    } else {
        v56 = *(ptr_u *)&local_181[9];
        v57 = *(uint32_u *)(*(uint64_u *)v56 + 32);
        v55 = v57 != 0;
        if (v57 != 0) {
            sub_1420ffe50(((struct s_140d047b0_32 *)(v50)), v56);
        }
        v58 = a9;
        if (v58 != 0) {
            VCALL(v50, 96)(v50, v58);
        }
    }
    if (v22 != 0) {
        v48->f0x88_8 = v48->f0x88_8 | 1;
    } else {
        VCALL(v48, 54)(v48, 0);
    }
    v48->f0x30_32 = v20;
    v59 = (v21 & 1) | (v16 & 0xfffffffe);
    v60 = *(ptr_u *)&local_181[1];
    v61 = ((char *)((void *)v48)) + ((uint64_t)v48->f0x6d_8 << 2);
    *(uint64_u *)(((char *)(v61)) + 40) = *(uint64_u *)(((char *)(v60)) - 40);
    if ((a2->f0x63_8 & 1) != 0) {
        sub_1445efe00(((struct s_1406a8870_48 *)(v61)), ((void *)(a2->f0x58_64)));
    }
    v62 = ((char *)(v60)) - 56;
    sub_140de8a20(((struct s_1402bcf00_0 *)(*(uint64_u *)&local_168[24])), ((struct class_14663d2d0 *)(*(uint64_u *)v62)), a2, v48, v59);
    if ((uint8_t)sub_140ebb720(((struct s_140d047b0_0 *)(v61))) != 0) {
        if ((v48->f0x88_8 & 2) == 0) {
            if (sub_140d46f70(((struct s_140d047b0_0 *)(v61))) != 0) {
                v63 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)v62 + 32)));
                v64 = *(uint64_u *)(((char *)(v60)) - 64);
                if (v64 == 0) {
                    v64 = *(uint64_u *)(((char *)(v60)) - 72);
                }
                v65 = (struct s_1402bdaa0_46 *)v63->f0x88_64;
                v66 = (void *)(((uint8_t)v64 & 1) == 0 ? v64 : v64 - 1);
                v67 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(v61)) + 16)));
                if (v67 == NULL) {
                    v67 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(v61)) + 8)));
                }
                sub_1405960e0(((struct s_14041fc70_0 *)(local_a8)), ((struct class_14663e700 *)(((uint8_t)(uint64_t)v67 & 1) == 0 ? (uint64_t)v67 : (uint64_t)v67 - 1)));
                sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), ((void *)(*(uint64_u *)&local_181[9])));
                v68 = (struct s_140ea93a0_1 *)v65->f0x1d8_64;
                *(ptr_u *)&local_168[24] = v65;
                sub_140ea93a0(((struct s_140a869e0_0 *)(local_118)), v68, ((struct s_14041fc70_0 *)(&local_148)));
                VCALL(v66, 3)(v66, &local_78, local_118, local_a8);
                v69 = *(uint32_u *)&local_118[16];
                if ((v69 & 0x1e) >= 10) {
                    if ((v69 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_118[16])));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_118[16])));
                    }
                }
                sub_140a86af0(&local_118[8]);
                v70 = local_148;
                v60 = *(ptr_u *)&local_181[1];
                v71 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_168[24]));
                if ((v70 & 0x1e) >= 10) {
                    if ((v70 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
                    }
                }
                v72 = *(uint32_u *)local_a8;
                if ((v72 & 0x1e) >= 10) {
                    if ((v72 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                    }
                }
                if (v71->f0xb8_8 == 1) {
                    sub_14571e570(v71);
                    v73 = *(uint64_u *)(((char *)(v60)) - 56) + 136;
                    *(uint16_u *)v73 = *(uint16_u *)v73 | 0x20;
                }
            }
        }
        sub_140ebacd0(((struct s_140d047b0_0 *)(v61)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if ((v48->f0x6b_8 & 4) != 0) {
            sub_141158c30(((struct s_141158c30_0 *)(((char *)((void *)v48)) + ((uint64_t)v48->f0x6d_8 << 2))));
        }
    }
    if (v55 == 0) {
        if (v54) {
            sub_145189ef0(v48);
            return (uint64_t)v48;
        }
    } else {
        v74 = ((char *)(v60)) - 56;
        v75 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)v74 + 32)));
        VCALL(v75, 40)(v75, v50);
        if (v54) {
            sub_145189ef0(v48);
            return (uint64_t)v48;
        }
        if (*(uint64_u *)*(uint64_u *)&local_181[9] == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v74 + 32) + 520)) {
            sub_1445bb700(((struct class_146637080 *)(*(uint64_u *)&local_181[17])), ((struct s_140d047b0_32 *)(v50)));
        }
    }
    v76 = ((char *)((void *)v50)) + ((uint64_t)v50->f0x6d_8 << 2);
    v77 = VCALL(v76, 1)(v76);
    v78 = (void *)(v77 == 0 ? v77 : v77 - 56);
    VCALL(v78, 19)(v78, 1);
    sub_145189ef0(v48);
    return (uint64_t)v48;
}

void class_146637080::dtor()
{
    struct s_1402be3d0_32 *v1;
    int32_t v2;
    struct class_14663bde0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_140d07710_0 *v5;

    this->vt = ((struct class_146637080_vtbl *)((void *)&g_146637080));
    this->f0x18_64 = (uint64_t)&g_146637498;
    sub_1402beb30(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), ((struct class_14663d2d0 *)(this)));
    v1 = (struct s_1402be3d0_32 *)this->f0x128_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x0_32;
        v1->f0x0_32 = v2 - 1;
        if (v2 <= 1) {
            sub_1402bd670(((struct s_1402bd670_0 *)(v1)));
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    v4 = (struct s_14503e5c0_0 *)this->f0x120_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v5 = (struct s_140d07710_0 *)this->f0x110_64;
    if (v5 != NULL) {
        sub_140d07710(v5);
    }
    ((struct class_146635100 *)((struct class_146635100 *)this))->dtor(); return;
}

int32_t sub_1402be470(struct s_1402be470_0 *a1, struct s_1402be610_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v11, *v19;
    uint64_t v2, v6, v13, v15, v17;
    struct s_1402be470_32 *v4;
    uint16_t v5;
    int32_t v7, v10;
    struct s_1402be470_34 *v8;
    int32_t v9;
    struct s_1402be470_33 *v12;
    struct s_145189ef0_0 *v14;
    struct class_14663bde0 *v16;
    struct s_145189ef0_0 *v18;
    uint8_t v20;
    uint8_t local_48[16];

    v1 = (void *)a1->f0x0_64;
    v2 = a3 << 4;
    sub_1402be610(a1, a2, a3);
    v3 = ((char *)(v1)) + v2;
    v4 = ((struct s_1402be470_32 *)(*(ptr_u *)v3));
    v5 = v4->f0x6a_16;
    if (((uint8_t)v5 & 0x40) != 0 || (v5 >> 12) & 1) {
        return 0;
    }
    if ((int32_t)v4->f0x2c_32 < -1) {
        return 0;
    }
    v6 = VCALL(v4, 76)(v4);
    v4->f0x6b_8 = v4->f0x6b_8 | 0x10;
    v7 = v6;
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        v8 = ((struct class_14663d2d0 *)(*(ptr_u *)v3));
        v9 = v8->f0x2c_32;
        if (v9 >= 0) {
            v10 = ~v9;
            *(ptr_u *)local_48 = v8;
            v8->f0x8_32 = v8->f0x8_32 + 1;
            *(uint64_u *)&local_48[8] = *(uint64_u *)(((char *)(v3)) + 8);
            sub_145f1a730(a1, a3);
            v8->f0x2c_32 = v10;
            sub_145f1a7d0(a1, sub_14518b340(a1, v10), ((struct s_145f1a7d0_2 *)(local_48)));
            sub_145189ef0(v8);
        }
    } else {
        VCALL(v4, 77)(v4);
        v11 = (void *)a1->f0x0_64;
        v12 = ((struct s_14000c2f0_34 *)(*(ptr_u *)(((char *)(v11)) + v2)));
        if (v12 != NULL) {
            v12->f0x38_64 = 0;
            v11 = (void *)a1->f0x0_64;
        }
        v13 = a1->f0x8_64;
        if (__builtin_expect(!!(v13 == 1), 0)) {
            v14 = ((struct class_14663d2d0 *)(*(ptr_u *)v11));
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                sub_145189ef0(v14);
            }
            if (a1->f0x10_64 >= 2) {
                v15 = a1->f0x0_64;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16->vt->vf12__purecall(v16, v15);
                    a1->f0x0_64 = 0;
                }
                a1->f0x10_64 = 0;
            }
            v17 = 0;
        } else {
            v18 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v11)) + v2)));
            if (v18 != NULL) {
                sub_145189ef0(v18);
                v11 = (void *)a1->f0x0_64;
                v13 = a1->f0x8_64;
            }
            v19 = ((char *)(v11)) + v2;
            memmove(v19, ((char *)(v19)) + 16, (~a3 + v13) << 4);
            v17 = a1->f0x8_64 - 1;
        }
        a1->f0x8_64 = v17;
    }
    a1->f0x20_64 = 0;
    v20 = a1->f0x2a_8;
    if (__builtin_expect(!!((v20 & 2) != 0), 0)) {
        a1->f0x2a_8 = v20 | 1;
    }
    return v7;
}

void sub_1402be610(struct s_1402be610_0 *a1, struct s_1402be610_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v11, v14, v15, v17, v19, v21, v22, v23, v24, v25, v28, v29, v33, v34, v35, v37;
    void *v3, *v12, *v18, *v26, *v36;
    struct s_1402be610_32 *v4;
    struct s_1402be610_36 *v5;
    struct s_1402be610_39 *v7;
    struct s_1402be610_40 *v8;
    struct s_1402becc0_0 *v9;
    struct s_140d466f0_0 *v10;
    int32_t v13, v20, v27, v32, v38;
    struct s_140d466f0_0 *v16;
    struct s_1402be610_38 *v30;
    bool v31;
    uint64_t local_48;

    v1 = a3 << 4;
    v2 = a1->f0x0_64 + v1;
    v3 = (void *)(v2 + 8);
    v4 = ((struct s_1402be610_32 *)(*(ptr_u *)v2));
    if (*(uint32_u *)v3 == -1) {
        if ((int16_t)v4->f0x6a_16 <= -1) {
            v5 = ((struct class_146636ac0 *)(*(ptr_u *)(a2->f0x20_64 + 16)));
            sub_1402bf850(((struct s_1402bf850_0 *)(v5->f0x54b0_64)), v5->f0x54b8_64, v4, 0); return;
        }
    } else {
        v6 = VCALL(v4, 68)(v4, a2);
        if (__builtin_expect(!!(v6 != VCALL(a2, 68)(a2)), 0)) {
            v7 = ((struct s_1402be610_39 *)(*(ptr_u *)v2));
            v8 = (struct s_1402be610_40 *)v7->f0x20_64;
            v9 = (struct s_1402becc0_0 *)v8->f0x10_64;
            sub_1402becc0(v9, ((struct class_146568df0 *)(VCALL(v7, 68)(v7, v8))));
        }
        v10 = (struct s_140d466f0_0 *)VCALL(a2, 71)(a2);
        v11 = *(uint32_u *)v3;
        v12 = (void *)(v2 + 12);
        v13 = *(uint32_u *)v12;
        v14 = ((uint64_t)(((char *)(sub_145159620(v10))) + 144));
        v15 = *(uint64_u *)v14;
        v16 = ((struct s_14025e3c0_34 *)(*(ptr_u *)((((uint8_t)v15 & 1) == 0 ? v14 : (v15 & 0xfffffffffffffffe) + 16) + (v11 << 3))));
        if (__builtin_expect(!!(v13 != -1), 0)) {
            sub_140d466f0(v16, *(uint32_u *)v12, 1);
            v17 = a1->f0x8_64;
            if (a3 + 1 >= v17) {
                *(uint64_u *)v3 = 0xffffffffffffffff;
                return;
            }
            v18 = (void *)(v1 + a1->f0x0_64 + 28);
            v19 = ~a3 + v17;
            for (;;) {
                v20 = *(uint32_u *)(((char *)(v18)) - 4);
                if (v20 != -1) {
                    if (v20 != *(uint32_u *)v3) break;
                    *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
                }
                v18 = ((char *)(v18)) + 16;
                v21 = v19 - 1;
                if (v19 == 1) break;
                v19 = v21;
            }
        } else {
            if ((*(uint8_t *)(((char *)(sub_145159620(v16))) + 10) & 0x10) != 0) {
                if (__builtin_expect(!!(a3 + 1 >= a1->f0x8_64), 0)) {
                    v22 = 0xffffffff;
                } else {
                    v23 = v1 + 28;
                    v22 = 0xffffffff;
                    for (;;) {
                        v24 = a1->f0x0_64;
                        v25 = v24 + v23;
                        v26 = (void *)(v25 - 4);
                        v27 = *(uint32_u *)v26;
                        if (__builtin_expect(!!(v27 != *(uint32_u *)v3 || *(uint32_u *)v25 == -1), 0)) {
                            if (v27 != -1) break;
                        } else {
                            local_48 = v24;
                            if (v27 != -1) {
                                v28 = ((uint64_t)(((char *)(sub_145159620(v16))) + 144));
                                v29 = *(uint64_u *)v28;
                                v30 = ((struct s_14025e3c0_34 *)(*(ptr_u *)(((uint8_t)v29 & 1) == 0 ? v28 : (v29 & 0xfffffffffffffffe) + 16)));
                                v31 = v30 == NULL;
                                if (!v31) {
                                    v30->f0x18_64 = v30->f0x18_64 + 1;
                                }
                                sub_140d466f0(v16, 0, 1);
                                v32 = *(uint32_u *)v25 + *(uint32_u *)v3;
                                *(uint32_u *)v26 = v32;
                                *(uint32_u *)v25 = 0xffffffff;
                                sub_140de9360(v10, v32, v30);
                                v22 = (uint32_t)v22 + 1;
                                if (__builtin_expect(!!(!v31), 0)) {
                                    v33 = v30->f0x18_64;
                                    v30->f0x18_64 = v33 - 1;
                                    if (v33 == 1) {
                                        sub_1402bd1e0(v30);
                                    }
                                }
                            }
                        }
                        v34 = a3 + 1;
                        v23 = v23 + 16;
                        if (__builtin_expect(!!(a3 + 2 >= a1->f0x8_64), 0)) {
                            a3 = v34;
                            break;
                        }
                        a3 = v34;
                    }
                }
            } else {
                v22 = 0xffffffff;
            }
            sub_140d466f0(v10, (uint32_t)(v22 + *(uint32_u *)v3 + 1), 1);
            v35 = a1->f0x8_64;
            if (a3 + 1 >= v35) {
                *(uint64_u *)v3 = 0xffffffffffffffff;
                return;
            }
            v36 = (void *)((a3 << 4) + a1->f0x0_64 + 24);
            v37 = ~a3 + v35;
            do {
                v38 = *(uint32_u *)v36;
                if (v38 != -1) {
                    *(uint32_u *)v36 = v38 + (uint32_t)v22;
                }
                v36 = ((char *)(v36)) + 16;
                v37 = v37 - 1;
            } while (v37 != 0);
        }
        *(uint64_u *)v3 = 0xffffffffffffffff;
    }
    return;
}

void class_146635100::dtor()
{
    uint128_t xmm0;
    struct s_1402be8e0_32 *v1, *v4;
    uint32_t v2;
    struct s_1402be8e0_34 *v3;
    void *v5, *v8, *v11;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    uint64_t v9;
    struct class_14663bde0 *v10;
    struct s_145189ef0_0 *v12;

    this->vt = ((struct class_146635100_vtbl *)((void *)&g_146635100));
    this->f0x18_64 = (uint64_t)&g_1466354f0;
    v1 = (struct s_1402be8e0_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            v3 = (struct s_1402be8e0_34 *)v1->f0x10_64;
            *(ptr_u *)(v1->f0x8_64 + 16) = v3;
            v3->f0x8_64 = v1->f0x8_64;
            *(uint128_u *)&v1->f0x8_64 = v_eq32x4(xmm0, xmm0);
            v4 = (struct s_1402be8e0_32 *)this->f0x108_64;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
        }
    }
    sub_1402beb30(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), ((struct class_14663d2d0 *)(this)));
    v5 = (void *)this->f0xf0_64;
    if (v5 != NULL) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, *(uint64_u *)v5);
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v5);
    }
    v8 = (void *)this->f0xd8_64;
    v9 = this->f0xe0_64;
    if (v9 == 0) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v8);
        ((struct class_146636050 *)((struct class_146636050 *)this))->dtor(); return;
    }
    v11 = ((char *)(v8)) + (v9 << 4) - 16;
    do {
        v12 = ((struct class_14663d2d0 *)(*(ptr_u *)v11));
        if (v12 != NULL) {
            sub_145189ef0(v12);
        }
        v11 = ((char *)(v11)) - 16;
        v9 = v9 - 1;
    } while (v9 != 0);
    v8 = (void *)this->f0xd8_64;
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, v8);
    ((struct class_146636050 *)((struct class_146636050 *)this))->dtor(); return;
}

void class_146636050::dtor()
{
    struct s_140d07710_0 *v1;

    this->vt = ((struct class_146636050_vtbl *)((void *)&g_146636050));
    this->f0x18_64 = (uint64_t)&g_1466357a0;
    sub_1402bea30(this);
    v1 = (struct s_140d07710_0 *)this->f0xb0_64;
    if (v1 != NULL) {
        sub_140d07710(v1);
    }
    ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->ctor(); return;
}

struct s_1402bea30_16 *sub_1402bea30(struct class_146636050 *a1)
{
    struct class_146636ac0 *v1;
    void *v2, *v4;
    struct s_1402bea30_16 *v3;

    v1 = ((struct class_146636ac0 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
    sub_1402beaa0(((struct class_146637080 *)(a1)));
    v2 = (void *)a1->f0x90_64;
    v3 = (struct s_1402bea30_16 *)a1->f0x98_64;
    if (v3 != NULL) {
        v3->f0x90_64 = (uint64_t)v2;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = ((char *)(v2)) + 152;
    } else {
        if (v1->f0x52b8_64 != (uint64_t)a1) {
            *(uint128_u *)&a1->f0x90_64 = 0;
            return v3;
        }
        v4 = ((char *)((void *)v1)) + 0x52b8;
    }
    *(ptr_u *)v4 = v3;
    *(uint128_u *)&a1->f0x90_64 = 0;
    return v3;
}

void sub_1402beaa0(struct s_1402beaa0_0 *a1)
{
    uint32_t v1;
    struct s_1402beaa0_33 *v2;
    struct s_1402beaa0_34 *v3;
    struct s_1402beaa0_35 *v4;

    v1 = a1->f0xb8_32;
    if (!((v1 >> 21) & 1)) {
        return;
    }
    v2 = ((struct s_1402bea30_33 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
    if ((v2->f0x52d2_8 & 8) == 0) {
        if ((uint8_t)sub_1402bc430(v1, ((struct class_146636ac0 *)(v2))) != 0) {
            v3 = (struct s_1402beaa0_34 *)a1->f0xa0_64;
            v4 = (struct s_1402beaa0_35 *)a1->f0xa8_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v2->f0x52c0_64 = (uint64_t)v3;
            } else {
                v4->f0xa0_64 = (uint64_t)v3;
            }
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v3->f0xa8_64 = a1->f0xa8_64;
            }
        }
    }
    *(uint128_u *)&a1->f0xa0_64 = 0;
    a1->f0xba_8 = a1->f0xba_8 & 0x9f;
    return;
}

int32_t sub_1402beb30(struct s_1402beb30_0 *a1, struct s_1402beb30_1 *a2)
{
    struct class_14663e450 *v1;
    struct class_146636ac0 *v2;
    void *v3, *v5;
    struct s_1402beb30_32 *v4, *v7;
    uint64_t v6, v8, v10;
    struct class_14663bde0 *v9;

    v1 = (struct class_14663e450 *)a2->f0x20_64;
    v2 = (struct class_146636ac0 *)v1->f0x10_64;
    sub_1402becc0(v2, ((struct class_146568df0 *)(VCALL(a2, 68)(a2, a2, v1))));
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        for (;;) {
            a1->f0x20_64 = 0;
            v3 = (void *)a1->f0x0_64;
            a1->f0x28_16 = a1->f0x28_16 + 1;
            v4 = ((struct class_14663d2d0 *)(*(ptr_u *)v3));
            VCALL(v4, 77)(v4);
            sub_1402be610(a1, a2, 0);
            *(uint64_u *)(*(uint64_u *)v3 + 56) = 0;
            v5 = (void *)a1->f0x0_64;
            v6 = a1->f0x8_64;
            v7 = ((struct class_14663d2d0 *)(*(ptr_u *)v5));
            if (v6 == 1) {
                if (v7 != NULL) {
                    sub_145189ef0(v7);
                }
                if (a1->f0x10_64 < 2) break;
                v8 = a1->f0x0_64;
                if (v8 != 0) {
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9->vt->vf12__purecall(v9, v8);
                    a1->f0x0_64 = 0;
                }
                a1->f0x10_64 = 0;
                break;
            }
            if (v7 != NULL) {
                sub_145189ef0(v7);
                v6 = a1->f0x8_64;
                v5 = (void *)a1->f0x0_64;
            }
            memmove(v5, ((char *)(v5)) + 16, (v6 << 4) - 16);
            v10 = a1->f0x8_64;
            a1->f0x8_64 = v10 - 1;
            if (v10 == 1) break;
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x8_64 = 0;
    return 0;
}

uint64_t class_146637080::vf77()
{
    this->f0x6b_8 = this->f0x6b_8 | 0x10;
    if (__builtin_expect(!!(this->f0x128_64 != 0), 0)) {
        sub_1445bb700(this, 0);
    }
    sub_1402beb30(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), ((struct class_14663d2d0 *)(this)));
    return ((struct class_146636050 *)((struct class_146636050 *)this))->vf77();
}

uint64_t class_146636050::vf77()
{
    struct s_1402bef50_0 *v1;

    this->f0x6b_8 = this->f0x6b_8 | 0x10;
    v1 = ((struct s_1402bef50_0 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    sub_1402bea30(this);
    if (v1 != NULL) {
        sub_1402bef50(v1, this);
        sub_1402bf040(((struct s_1402bf040_0 *)(v1)), this);
    }
    return ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->vf77();
}

void sub_1402becc0(struct s_1402becc0_0 *a1, struct s_1407d50f0_0 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10, v12, v14, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v30, v32, v33;
    void *v2, *v3, *v9;
    bool v8;
    struct s_140d07710_0 *v11;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v31;
    uint32_t local_38;
    uint32_t local_34;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x5318_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x5310_64;
        v3 = ((char *)(v2)) + 8;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                *(uint64_u *)(((char *)(v2)) + (v4 << 4)) = *(uint64_u *)(*(uint64_u *)a1->f0x5408_64 + 72);
                return;
            }
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while (v1 != v4);
    }
    v5 = *(uint64_u *)(*(uint64_u *)a1->f0x5408_64 + 72);
    sub_1407d50f0(a2);
    v6 = a1->f0x5318_64;
    v7 = v6 + 1;
    v8 = v6 == -1;
    if (__builtin_expect(!!(v8), 0)) {
        v9 = (void *)(a1->f0x5310_64 - 24);
        v10 = 0xffffffffffffffff;
        do {
            v11 = ((struct class_146568df0 *)(*(ptr_u *)v9));
            if (v11 != NULL) {
                sub_140d07710(v11);
            }
            v9 = ((char *)(v9)) - 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (a1->f0x5320_64 >> 1 > v7) {
            v12 = a1->f0x5310_64;
            if (v8) {
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v13->vt->vf12__purecall(v13, v12, a1);
                    v14 = 0;
                    a1->f0x5310_64 = v14;
                }
            } else {
                if (v12 == 0) {
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_38 = 327;
                    v16 = v15->vt->vf10__purecall(v15, 0, &local_38);
                    a1->f0x5310_64 = v16;
                    a1->f0x5320_64 = 0;
                    goto L_b29;
                }
                v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v18 = v17->vt->vf11__purecall(v17, v12, 0);
                a1->f0x5310_64 = v18;
            }
            a1->f0x5320_64 = 0;
        }
    } else {
        v19 = a1->f0x5320_64;
        if (v19 < v7) {
            v20 = (v7 >> 2) + v7;
            if (__builtin_expect(!!(v19 != v20), 0)) {
                if (v20 == 0) {
                    v21 = a1->f0x5310_64;
                    if (v21 == 0) {
                        v22 = 0;
                        a1->f0x5320_64 = v22;
                    } else {
                        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v23->vt->vf12__purecall(v23, v21, a1);
                        v24 = 0;
                        v25 = 0;
                        a1->f0x5310_64 = v24;
                        a1->f0x5320_64 = v25;
                    }
                } else {
                    v26 = a1->f0x5310_64;
                    v27 = (v20 + 3) & 0xfffffffffffffffc;
                    v28 = v27 << 4;
                    if (v26 != 0) {
                        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v30 = v29->vt->vf11__purecall(v29, v26, v28);
                        a1->f0x5320_64 = v27;
                        a1->f0x5310_64 = v30;
                    } else {
                        v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 327;
                        v32 = v31->vt->vf10__purecall(v31, v28, &local_34);
                        a1->f0x5310_64 = v32;
                        a1->f0x5320_64 = v27;
                    }
                }
            }
        }
    }
L_b29:
    a1->f0x5318_64 = v7;
    v33 = a1->f0x5310_64 + (v7 << 4);
    *(uint64_u *)(v33 - 16) = v5;
    sub_1407d50f0(a2);
    *(ptr_u *)(v33 - 8) = a2;
    sub_140d07710(a2); return;
}

struct s_14001b020_1 *class_1466365e0::vf11(struct s_14001b020_1 *a2, int32_t a3)
{
    ((struct class_146636690 *)(this->f0x40_64))->sub_1402bf500(a2, (uint32_t)a3);
    return a2;
}

void class_146638df0::vf1(struct s_1402bef30_1 *a2)
{
    sub_140bd38a0(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)a2->f0x6d_8 << 2) + 24) + 32))), ((struct class_146637f58 *)(this->f0x8_64)), a2); return;
}

void sub_1402bef50(struct s_1402bef50_0 *a1, struct class_146636050 *a2)
{
    if (a1->f0x4b28_64 == (uint64_t)a2) {
        *(uint128_u *)&a1->f0x4b28_64 = 0;
        a1->f0x4b54_32 = 0xffffffff;
    }
    if (a1->f0x4b58_64 == (uint64_t)a2) {
        *(uint128_u *)&a1->f0x4b58_64 = 0;
        a1->f0x4b84_32 = 0xffffffff;
    }
    if (a1->f0x4b88_64 == (uint64_t)a2) {
        *(uint128_u *)&a1->f0x4b88_64 = 0;
        a1->f0x4bb4_32 = 0xffffffff;
    }
    if (a1->f0x4bb8_64 == (uint64_t)a2) {
        *(uint128_u *)&a1->f0x4bb8_64 = 0;
        a1->f0x4be4_32 = 0xffffffff;
    }
    if (a1->f0x4be8_64 == (uint64_t)a2) {
        *(uint128_u *)&a1->f0x4be8_64 = 0;
        a1->f0x4c14_32 = 0xffffffff;
    }
    if (a1->f0x4c18_64 == (uint64_t)a2) {
        *(uint128_u *)&a1->f0x4c18_64 = 0;
        a1->f0x4c44_32 = 0xffffffff;
    }
    return;
}

void sub_1402bf040(struct s_1402bf040_0 *a1, struct class_146636050 *a2)
{
    void *v1, *v17;
    uint64_t v2, v3, v15;
    struct s_1402bf040_32 *v4;
    struct s_1402bf040_33 *v5;
    uint32_t v6, v8, v11, v13, v14, v16, v18, v20;
    struct class_14663bde0 *v7;
    struct s_1402bf040_34 *v9;
    struct s_1402bf040_35 *v10;
    bool v12;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v21;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(a1->f0x52a0_32 == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x4ca0;
    v2 = 0;
    do {
        v3 = (uint64_t)v1 + v2 * 96 + 40;
        v4 = ((struct s_1402bf040_32 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_1402bf040_33 *)v4->f0x8_64;
            if (v5 == NULL) {
                v6 = v4->f0x0_32;
                v4->f0x0_32 = v6 - 1;
                if (v6 == 1) {
                    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v7->vt->vf12__purecall(v7, v4);
                }
                *(uint64_u *)v3 = 0;
                v5 = NULL;
            } else {
                v8 = v5->f0x8_32;
                if (v8 == 0) {
                    v5 = NULL;
                } else {
                    v5->f0x8_32 = v8 + 1;
                    sub_145189ef0(v5);
                }
            }
        } else {
            v5 = NULL;
        }
        if ((void *)v5 != a2) goto continue_b5;
        local_50 = (uint64_t)a2;
        v9 = ((struct s_1402bf040_32 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            *(uint64_u *)v3 = 0;
        } else {
            v10 = (struct s_1402bf040_35 *)v9->f0x8_64;
            if (v10 != NULL) {
                v11 = v10->f0x8_32;
                local_48 = v11;
                v12 = v11 == 0;
                if (v12) {
                    v10 = NULL;
                } else {
                    v10->f0x8_32 = v11 + 1;
                    if (a1->f0x90_64 != 0 && (a1->f0x52d4_32 & 4) == 0) {
                        v13 = (uint32_t)sub_1445b3df0(((struct s_1445b3df0_0 *)(a1)), (uint32_t)v2);
                        v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 45))(a1);
                        if (((v14 == 0) | (v13 == 0)) == 0) {
                            v15 = 1;
                            v16 = v13;
                            for (;;) {
                                sub_1445b3ec0(((struct class_146636ac0 *)(a1)), 0, (uint32_t)(v15 - 1), 2);
                                if (v16 < 2) break;
                                if ((uint32_t)v15 >= v14) break;
                                v15 = (uint32_t)(v15 + 1);
                                v16 = v16 >> 1;
                            }
                        }
                    }
                }
                v17 = *(ptr_u *)v3;
                if (v17 != NULL) {
                    v18 = *(uint32_u *)v17;
                    *(uint32_u *)v17 = v18 - 1;
                    if (v18 == 1) {
                        v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v19->vt->vf12__purecall(v19, v17);
                    }
                }
                *(uint64_u *)v3 = 0;
                if (v12) goto continue_b5;
                sub_145189ef0(v10);
                goto continue_b5;
            }
            v20 = v9->f0x0_32;
            v9->f0x0_32 = v20 - 1;
            if (v20 != 1) {
                *(uint64_u *)v3 = 0;
            } else {
                v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v21->vt->vf12__purecall(v21, v9);
                *(uint64_u *)v3 = 0;
            }
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < a1->f0x52a0_32);
    return;
}

uint64_t class_146637080::vf76()
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = sub_1402bf580(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), this);
    v2 = this->f0x6d_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v1;
    }
    v3 = ((char *)((void *)this)) + ((uint64_t)v2 << 2);
    return VCALL(v3, 11)(v3, (uint32_t)v1);
}

int32_t class_14663d150::vf11(uint32_t a2)
{
    return ((struct class_14663cd20 *)((struct class_14663cd20 *)this))->vf11(a2);
}

struct s_1402bf270_16 *sub_1402bf270(struct s_1402bf270_0 *a1)
{
    struct s_1402bf270_32 *v1;
    uint32_t v2, v14;
    uint64_t v3, v4, v9, v13;
    struct s_1402bf270_16 *v5, *v6, *v11, *v12;
    void *v7, *v8, *v10;

    v1 = (struct s_1402bf270_32 *)a1->f0x8_64;
    v2 = v1->f0xa8_32;
    if (__builtin_expect(!!(v2 != a1->f0x0_32), 0)) {
        a1->f0x0_32 = v2;
        v3 = (int32_t)a1->f0x28_32;
        v4 = a1->f0x18_64;
        v5 = ((struct s_1402bf270_16 *)(*(ptr_u *)(v4 != 0 ? v4 : (uint64_t)v1 + v3 * 24)));
        a1->f0x10_64 = (uint64_t)v5;
    } else {
        v5 = (struct s_1402bf270_16 *)a1->f0x10_64;
        v3 = (int32_t)a1->f0x28_32;
    }
    if (v5 == NULL) {
        v6 = ((struct s_1402bf270_16 *)(*(ptr_u *)(((char *)((void *)v1)) + v3 * 24)));
    } else {
        v7 = ((char *)((void *)v1)) + v3 * 24;
        v8 = ((char *)(v7)) + 8;
        if (__builtin_expect(!!((uint64_t)v5 == *(uint64_u *)v8), 0)) {
            v9 = v5->f0x0_64;
            if (v9 == 0) {
                v9 = a1->f0x18_64;
            }
            *(uint64_u *)v8 = v9;
        }
        v6 = ((struct s_1402bf270_16 *)(*(ptr_u *)v7));
        if (v5 != v6) {
            v11 = (struct s_1402bf270_16 *)v5->f0x0_64;
            v10 = (void *)a1->f0x18_64;
            if (v10 != NULL) {
                *(ptr_u *)v10 = v11;
            }
        } else {
            v11 = (struct s_1402bf270_16 *)v5->f0x0_64;
            *(ptr_u *)v7 = v11;
            v6 = v11;
        }
        a1->f0x10_64 = (uint64_t)v11;
    }
    if (v6 == NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + v3 * 24 + 8) = 0;
    }
    v12 = (struct s_1402bf270_16 *)a1->f0x20_64;
    if (v12 != NULL) {
        v12->f0x0_64 = 0;
        sub_1402bf370(((struct s_1402bf370_0 *)(v1)), v12);
        v13 = a1->f0x8_64 + 168;
        v14 = *(uint32_u *)v13 + 1;
        *(uint32_u *)v13 = v14;
        a1->f0x0_32 = v14;
    }
    a1->f0x20_64 = (uint64_t)v5;
    return v5;
}

void sub_1402bf370(struct s_1402bf370_0 *a1, struct s_1402bf370_1 *a2)
{
    struct s_145189ef0_0 *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_14503e5c0_0 *v3;
    struct class_14663bde0 *v7;

    a2->f0x8_32 = 0;
    v1 = (struct s_145189ef0_0 *)a2->f0x10_64;
    if (v1 != NULL) {
        sub_145189ef0(v1);
    }
    a2->f0x10_64 = 0;
    if (a2->f0x18_64 != 0) {
        sub_140ea94a0(((char *)((void *)a2)) + 24);
        a2->f0x18_64 = 0;
    }
    a2->f0x58_64 = 0;
    v2 = a2->f0x38_32;
    if (__builtin_expect(!!((v2 & 0x1e) > 9), 0)) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)a2)) + 56)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)a2)) + 56)));
        }
    }
    a2->f0x38_8 = a2->f0x38_8 & 0xe0;
    v3 = (struct s_14503e5c0_0 *)a2->f0x60_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    a2->f0x60_64 = 0;
    v4 = a1->f0xb8_32;
    if (__builtin_expect(!!(v4 <= 49), 1)) {
        a1->f0xb0_64 = (uint64_t)a2;
        a2->f0x0_64 = a1->f0xb0_64;
        a1->f0xb8_32 = v4 + 1;
        return;
    }
    v5 = a2->f0x38_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)a2)) + 56)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)a2)) + 56)));
        }
    }
    sub_140ea94a0(((char *)((void *)a2)) + 24);
    v6 = (struct s_145189ef0_0 *)a2->f0x10_64;
    if (v6 != NULL) {
        sub_145189ef0(v6);
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, a2); return;
}

int8_t class_146636690::sub_1402bf490(struct s_14001b020_1 *a2, int32_t a3)
{
    void *v1;
    uint64_t v2, v3, v4;
    bool v5;

    v1 = ((char *)((void *)this)) + 392;
    v2 = (uint32_t)a3;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v3 = this->f0x1c8_64;
    if (v3 > v2) {
        v4 = this->f0x1c0_64 + ((int64_t)a3 << 4);
        a2->f0x0_64 = *(uint64_u *)v4;
        a2->f0x8_32 = *(uint32_u *)(v4 + 8);
    }
    v5 = v3 > v2;
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v5;
}

void class_146636690::sub_1402bf500(struct s_14001b020_1 *a2, int32_t a3)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;

    if (__builtin_expect(!!((int32_t)this->f0xe4_32 < 2), 0)) {
        v1 = ((char *)((void *)this)) + 392;
        sub_14515adb0(((struct s_140004b40_0 *)(v1)));
        v2 = this->f0x1a8_64 + ((int64_t)a3 << 4);
        v3 = *(uint64_u *)v2;
        v4 = *(uint32_u *)(v2 + 8);
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    } else {
        v5 = this->f0x1a8_64 + ((int64_t)a3 << 4);
        v3 = *(uint64_u *)v5;
        v4 = *(uint32_u *)(v5 + 8);
    }
    a2->f0x0_64 = v3;
    a2->f0x8_32 = v4;
    return;
}

int32_t sub_1402bf580(struct s_1402bf580_0 *a1, struct class_146637080 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2;
    uint8_t v3;

    a1->f0x20_64 = 0;
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 1)) {
        v1 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            a1->f0x28_16 = a1->f0x28_16 + 1;
            v3 = (uint8_t)sub_1402be470(a1, ((struct class_14663d2d0 *)(a2)), v1);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v3);
            v1 = v1 + (v3 ^ 1);
            if (v1 >= a1->f0x8_64) {
                return v2;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
