#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc0a0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/network/network_1406fe730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/scene/scene_141336700.h"
#include "americas/src/sub_story/game/system/system_1415345a0.h"
#include "americas/src/sub_story/game/system/system_141534680.h"
#include "americas/src/sub_story/game/task/ai_1415346c0.h"
#include "americas/src/sub_story/game/system/system_141534720.h"
#include "americas/src/sub_story/game/scene/scene_141584880.h"
#include "americas/src/sub_story/game/scene/scene_1415a3910.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726900.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14455b220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d93f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e736d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503cde0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_14507ad00.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bef90.h"

void sub_1445636a0(struct class_146639ac0 *a1)
{
    ((struct class_146639ac0 *)(a1))->dtor(); return;
}

uint64_t sub_1445636b0(struct s_1445636b0_0 *a1, void *a2)
{
    return VCALL(a2, 4)(a2, a1->f0x10_64);
}

uint64_t class_146632f10::vf1(void *a2)
{
    return VCALL(a2, 3)(a2, this->f0x10_8);
}

int8_t sub_1445636f0(struct s_1445636f0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v8;
    uint32_t v2, v4, v7;
    uint64_t v5, v6;
    struct class_14663bde0 *v9;

    v1 = (void *)a1->f0x10_64;
    v2 = (a2 + 31) & 0xffffffe0;
    v3 = (void *)VCALL(v1, 10)(v1, (uint64_t)v2 << 3, 0);
    if (v3 == NULL) {
        return v3 != NULL;
    }
    memcpy(v3, ((void *)(a1->f0x0_64)), (uint64_t)a1->f0x8_32 << 3);
    v4 = a1->f0x8_32;
    v5 = v2 - v4;
    if (v2 != v4) {
        v6 = a1->f0x18_64;
        v7 = v4;
        do {
            *(uint64_u *)(((char *)(v3)) + ((uint64_t)v7 << 3)) = v6;
            v7 = v7 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v8 = (void *)a1->f0x0_64;
    if ((uint64_t)v8 != (uint64_t)a1 + 32) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v8);
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0xc_32 = a2;
    return v3 != NULL;
}

void sub_144563780(struct s_144563780_0 *a1, void *a2, struct s_144563780_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a1->f0x4_32;
    v2 = a3->f0x0_64;
    v3 = a1->f0x14_32;
    v4 = v_shuffle32x4((uint128_t)a1->f0x0_32, (uint128_t)a1->f0x10_32, 0, 4, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 12), (uint128_t)a1->f0x1c_32, 0, 4, 2, 3), v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 8), (uint128_t)a1->f0x18_32, 0, 4, 2, 3));
    v6 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v4, v1, 0, 1, 4, 3), v3, 0, 1, 2, 4), v_shuffle32x4(v2, v2, 0, 0, 5, 5));
    v7 = a3->f0x8_32;
    v8 = (uint64_t)v5;
    v9 = v_fadd32x4(v_shuffle64x2(v8, v8, 0, 0), v6);
    v10 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4);
    v11 = a3->f0xc_32;
    v12 = v_fadd32x4(v9, v_shuffle64x2(v6, v10, 1, 2));
    v13 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v1, v3, 0, 4, 2, 3));
    v14 = (uint64_t)v12;
    v15 = v_select32x4(v_fcmp_olt32x4(v12, v_shuffle64x2(v12, v12, 1, 2)), v_shuffle64x2(v14, v14, 0, 0), v_shuffle64x2(v12, v12, 1, 3));
    v16 = (uint64_t)v_fadd32x4(v_fadd32x4(v5, v10), v13);
    v17 = v_shuffle64x2(v16, v16, 0, 0);
    v18 = (uint64_t)v_fadd32x4(v9, v13);
    v19 = v_shuffle64x2(v18, v18, 0, 0);
    v20 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v17, v15), v_fcmp_olt32x4(v15, v17), 4, 5, 2, 3), v15, v17);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v19, v20), v_fcmp_olt32x4(v20, v19), 4, 5, 2, 3), v20, v19);
    return;
}

void *sub_144563870(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)sub_1401bc0a0(a1, a2, a3, v1);
    if (v2 != NULL) {
        sub_14507ad00(((char *)(v2)) + (a3 << 4) + 4, a4, v1);
    }
    return v2;
}

int32_t sub_1445638c0(struct s_140180f00_0 *a1, struct s_14503ced0_2 *a2)
{
    uint64_t v1;
    struct s_140180f00_1 *v2;
    uint64_t local_20;

    local_20 = 0;
    v1 = sub_14503ced0(a1, &local_20, a2, 0);
    v2 = (struct s_140180f00_1 *)local_20;
    while (v2 != NULL) {
        sub_140180f00(a1, v2, a2, __noarg);
        local_20 = 0;
        v1 = sub_14503ced0(a1, &local_20, a2, 0);
        v2 = (struct s_140180f00_1 *)local_20;
    }
    return v1;
}

void sub_144563930(void *a1, uint64_t a2)
{
    struct s_144563930_32 *v1;

    if (a2 != 0) {
        v1 = ((struct s_14012e780_1 *)(*(ptr_u *)(((char *)(a1)) + (a2 << 3) - 8)));
        if (v1 != NULL) {
            v1->f0x50_8 = 1;
        }
    }
    return;
}

void sub_144563950(struct s_144563950_0 *a1, struct class_146630fc0 *a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)(a1->f0x78_64 + 16);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    sub_1456bef90(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 128)), ((uint64_t)(((char *)((void *)a1)) + 128)), a1->f0x88_64 + 1);
    v2 = (void *)a1->f0x80_64;
    v3 = a1->f0x88_64;
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    *(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8) = a2;
    sub_14503e5c0(((struct class_146568df0 *)(a2)));
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_1445639d0(struct s_1445639d0_0 *a1)
{
    float v1, v3, v6;
    bool v2, v4, v7;
    uint32_t v5;

    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v1 = a1->f0x10_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        return 0;
    }
    v3 = a1->f0x14_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v4) {
        v5 = 0;
    } else {
        v6 = a1->f0x18_f32;
        v7 = f32_unordered(v6, 0.0f);
        if (f32_lessgreater(v6, 0.0f) || v7) {
            v5 = 0;
        } else {
            v5 = 0.0f == a1->f0x1c_f32;
        }
    }
    return v5;
}

struct class_146630fc0 *class_146630fc0::ctor(struct s_144563950_0 *a2, uint64_t a3, struct s_140001830_35 *a4)
{
    uint128_t xmm0;
    void *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;
    struct class_1466310c8 *v4, *v5;
    struct s_144563950_0 *v6;
    uint32_t local_14;

    this->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 16) = v_eq32x4(xmm0, xmm0);
    this->vt = ((struct class_146630fc0_vtbl *)((void *)&g_146630fc0));
    this->f0x20_64 = 0;
    this->f0x170_64 = (uint64_t)a2;
    this->f0x178_64 = a3;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)this)) + 384)));
    this->f0x1c0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 456) = *(uint128_u *)a4;
    v1 = ((char *)((void *)this)) + 40;
    this->f0x1d8_64 = a4->f0x10_64;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    sub_141726900(((struct s_140180f00_0 *)(v1)), v2->vt->vf15__purecall(v2, this));
    this->f0x20_64 = (uint64_t)v1;
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_14 = 2;
    v4 = (struct class_1466310c8 *)v3->vt->vf14__purecall(v3, this, 232, &local_14);
    ((struct class_1466310c8 *)(v4))->ctor(this);
    v5 = (struct class_1466310c8 *)this->f0x1b8_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    this->f0x1b8_64 = (uint64_t)v4;
    v6 = (struct s_144563950_0 *)this->f0x170_64;
    if (v6 != NULL) {
        sub_144563950(v6, this);
    }
    return this;
}

struct class_1466310c8 *class_1466310c8::ctor(struct class_146630fc0 *a2)
{
    struct class_1466310c8 *self = this;
    uint128_t xmm0;
    struct class_14663bde0 *v1;
    struct class_146633970 *v2;

    self->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 16) = v_eq32x4(xmm0, xmm0);
    self->vt = ((struct class_1466310c8_vtbl *)((void *)&g_1466310c8));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)self + 32)))->ctor();
    sub_1416623c0(((char *)((void *)self)) + 72);
    *(uint128_u *)(((char *)((void *)self)) + 80) = 0;
    self->f0x60_64 = 0;
    self->f0x68_64 = a2->f0x178_64;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)self)) + 112)));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146633970 *)v1->vt->vf10__purecall(v1, 112, 0);
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_146633970_vtbl *)((void *)&g_146633970));
    v2->f0x10_64 = (uint64_t)self;
    ((struct class_14663bd40 *)((struct class_14663bd40 *)((uint64_t)v2 + 24)))->ctor();
    self->f0x90_64 = (uint64_t)v2;
    self->f0x98_64 = (uint64_t)&self->f0x98_64;
    self->f0xa0_64 = (uint64_t)&self->f0x98_64;
    self->f0xa8_64 = (uint64_t)&self->f0xa8_64;
    self->f0xb0_64 = (uint64_t)&self->f0xa8_64;
    self->f0xb8_64 = (uint64_t)&self->f0xb8_64;
    self->f0xc0_64 = (uint64_t)&self->f0xb8_64;
    self->f0xc8_64 = (uint64_t)&self->f0xc8_64;
    self->f0xd0_64 = (uint64_t)&self->f0xc8_64;
    self->f0xe0_32 = 0;
    self->f0xd8_64 = 0;
    return self;
}

struct class_146633970 *class_146633970::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146633970_vtbl *)((void *)&g_146633970));
    ((struct class_14663bd40 *)((struct class_14663bd40 *)((uint64_t)this + 24)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146633970::vf1()
{
    struct s_144563c80_32 *v1, *v3, *v5;
    void *v2, *v4;
    uint64_t local_30;
    uint8_t local_28[24];

    v1 = (struct s_144563c80_32 *)this->f0x10_64;
    v2 = (void *)v1->f0x68_64;
    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, local_28);
        local_30 = *(uint64_u *)&local_28[8];
        v1 = (struct s_144563c80_32 *)this->f0x10_64;
    }
    *(ptr_u *)local_28 = v1;
    *(ptr_u *)&local_28[8] = &local_28[8];
    *(ptr_u *)&local_28[16] = &local_28[8];
    sub_144563d50(v1, ((struct s_144563d50_1 *)(local_28)), 0);
    *(ptr_u *)(this->f0x10_64 + 80) = local_28;
    sub_144563e30(((struct s_144563e30_0 *)(local_28)), &local_30);
    v3 = (struct s_144563c80_32 *)this->f0x10_64;
    v4 = ((char *)((void *)v3)) + 32;
    sub_1404333d0(((struct s_1401851d0_1 *)(v3->f0x40_64)));
    v5 = (struct s_144563c80_32 *)this->f0x10_64;
    v5->f0x50_64 = 0;
    sub_1415a3970(((struct s_140004ce0_1 *)(v5->f0x48_64)));
    sub_1404333e0(((struct class_14663bd90 *)(v4)));
    sub_14503e5c0(((struct class_146568df0 *)(this->f0x10_64)));
    sub_1415a3910(((struct class_14663bd40 *)(((char *)((void *)this)) + 24)));
    sub_14503e5c0(((struct class_146568df0 *)(this)));
    return;
}

void sub_144563d50(struct class_1466310c8 *a1, struct s_144563d50_1 *a2, uint32_t a3)
{
    struct s_144563d50_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;

    sub_1404333d0(((struct s_1401851d0_1 *)(a1->f0x40_64)));
    v1 = (struct s_144563d50_32 *)a1->f0xc0_64;
    if ((void *)v1 != &a1->f0xb8_64) {
        a1->f0xb8_64 = (uint64_t)&a1->f0xb8_64;
        v2 = (struct s_144563d50_32 *)a1->f0xb8_64;
        v2->f0x8_64 = (uint64_t)&a2->f0x8_64;
        v3 = (struct s_144563d50_32 *)a2->f0x8_64;
        a1->f0xc0_64 = (uint64_t)&a1->f0xb8_64;
        v1->f0x0_64 = (uint64_t)v3;
        v3->f0x8_64 = (uint64_t)v1;
        a2->f0x8_64 = (uint64_t)v2;
    }
    if (a3 != 0) {
        sub_1404333e0(((struct class_14663bd90 *)(((char *)((void *)a1)) + 32))); return;
    }
    v4 = (struct s_144563d50_32 *)a1->f0xb0_64;
    if ((void *)v4 != &a1->f0xa8_64) {
        a1->f0xa8_64 = (uint64_t)&a1->f0xa8_64;
        v5 = (struct s_144563d50_32 *)a1->f0xa8_64;
        a1->f0xb0_64 = (uint64_t)&a1->f0xa8_64;
        v5->f0x8_64 = (uint64_t)&a2->f0x8_64;
        v6 = (struct s_144563d50_32 *)a2->f0x8_64;
        v4->f0x0_64 = (uint64_t)v6;
        v6->f0x8_64 = (uint64_t)v4;
        a2->f0x8_64 = (uint64_t)v5;
    }
    v7 = (struct s_144563d50_32 *)a1->f0xa0_64;
    if ((void *)v7 != &a1->f0x98_64) {
        v8 = (struct s_144563d50_32 *)a1->f0x98_64;
        a1->f0x98_64 = (uint64_t)&a1->f0x98_64;
        a1->f0xa0_64 = (uint64_t)&a1->f0x98_64;
        v8->f0x8_64 = (uint64_t)&a2->f0x8_64;
        v9 = (struct s_144563d50_32 *)a2->f0x8_64;
        v7->f0x0_64 = (uint64_t)v9;
        v9->f0x8_64 = (uint64_t)v7;
        a2->f0x8_64 = (uint64_t)v8;
    }
    sub_1404333e0(((struct class_14663bd90 *)(((char *)((void *)a1)) + 32))); return;
}

void sub_144563e30(struct s_144563e30_0 *a1, void *a2)
{
    struct s_144563e30_32 *rbp;
    uint128_t xmm6;
    struct s_144563e30_33 *v1;
    struct s_144563e30_34 *v2;
    void *v3, *v7, *v11, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v42, *v43, *v44, *v45, *v46, *v47;
    uint8_t v4, v5, v6, v10, v16, v18, v20, v23, v35, v50;
    struct s_144563e30_36 *v8, *v12;
    struct s_144563e30_32 *v9, *v21, *v22, *v40, *v41;
    bool v13, v15, v19;
    uint64_t v14, v17, v25, v37, v49;
    uint128_t v24, v26, v27, v36, v38, v39;
    struct s_144563e30_40 *v48;
    uint32_t local_12c;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[20];
    uint8_t local_c8[44];

    v1 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    v2 = (struct s_144563e30_34 *)a1->f0x10_64;
    v3 = ((char *)((void *)a1)) + 8;
    local_110 = (uint64_t)a1;
    *(ptr_u *)&local_dc[4] = v3;
    if (v2 == v3) {
        local_118 = 0;
        v4 = 0;
        v5 = 1;
    } else {
        *(ptr_u *)&local_108[24] = a2;
        *(uint64_u *)local_128 = 0;
        local_118 = 0;
        local_12c = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        v6 = 0;
        do {
            v7 = (void *)v2->f0x8_64;
            *(ptr_u *)(v2->f0x0_64 + 8) = v7;
            *(uint64_u *)v7 = v2->f0x0_64;
            *(uint128_u *)v2 = v_eq32x4(xmm6, xmm6);
            if (__builtin_expect(!!(v2->f0x200_32 == 0), 0)) {
                rbp = (struct s_144563e30_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                v8 = NULL;
            } else {
                v9 = ((struct s_144563e30_32 *)(((char *)((void *)v2)) + 16));
                local_120 = (uint64_t)v2;
                *(ptr_u *)&local_dc[12] = v9;
                v8 = NULL;
                v10 = 0;
                do {
                    if (__builtin_expect(!!((v6 & 1) == 0), 1)) {
                        v11 = (void *)VCALL(v1, 35)(v1);
                        VCALL(v11, 1)(v11, 16, "Scaleform::Render::DrawableImage");
                        v6 = 1;
                    }
                    v12 = (struct s_144563e30_36 *)v9->f0x8_64;
                    v13 = v12 == NULL;
                    if (!v13) {
                        VCALL(v12, 1)(v12);
                    }
                    v14 = VCALL(v9, 3)(v9);
                    v15 = v8 == NULL;
                    v16 = v15 | (v8 != v12);
                    v17 = (__clobbered_rcx & 0xffffffffffffff00) | v16;
                    if (!(v16 != 0 || (v10 & 1) == 0)) {
                        v18 = (uint8_t)v14 >> 1;
                    } else {
                        v18 = (((uint8_t)v14 & 8) == 0) & (((uint32_t)v14 & 5) != 1);
                    }
                    v19 = (v18 & 1) == 0;
                    if (!v19) {
                        if (v12->f0xc0_64 == 0) {
                            if ((*(uint8_t *)local_128 & 1) == 0) {
                                if (((uint8_t)v1->f0x5c_32 & 4) != 0) {
                                    local_118 = (VCALL(v1, 16)(v1)   & 0xffffffffffffff00) | 1;
                                    v17 = __clobbered_rcx;
                                }
                                v20 = v1->f0x5c_32;
                                *(uint64_u *)local_128 = (v17 & 0xffffffffffffff00) | 1;
                                if ((v20 & 2) == 0) {
                                    VCALL(v1, 11)(v1);
                                    local_12c = 0;
                                }
                            }
                            VCALL(v1, 23)(v1);
                            VCALL(v1, 23)(v1);
                            if ((uint8_t)sub_144564610(v12) == 0) {
                                v21 = ((struct s_144563e30_32 *)(((char *)((void *)v9)) + ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9)));
                                v22 = (uint64_t)v21 >= *(uint32_u *)(local_120 + 512) + *(uint64_u *)&local_dc[12] ? NULL : v21;
                                VCALL(v9, 0)(v9, 0);
                                VCALL(v12, 2)(v12);
                                v9 = v22;
                                continue;
                            }
                            v17 = __clobbered_rcx;
                        }
                        if (v15 || (v10 & 1) == 0) {
                            if (__builtin_expect(!!((*(uint8_t *)local_128 & 1) == 0), 1)) {
                                if (((uint8_t)v1->f0x5c_32 & 4) != 0) {
                                    local_118 = (VCALL(v1, 16)(v1)   & 0xffffffffffffff00) | 1;
                                    v17 = __clobbered_rcx;
                                }
                                v23 = v1->f0x5c_32;
                                *(uint64_u *)local_128 = (v17 & 0xffffffffffffff00) | 1;
                                if ((v23 & 2) == 0) {
                                    VCALL(v1, 11)(v1);
                                    local_12c = 0;
                                }
                            }
                            VCALL(v1, 23)(v1);
                            VCALL(v1, 23)(v1);
                            VCALL(v12, 1)(v12);
                            if (!v15) {
                                VCALL(v8, 2)(v8);
                            }
                            VCALL(v12, 5)(v12, local_c8);
                            v24 = v_zext32to64x2(*(uint64_u *)local_c8);
                            *(uint32_u *)local_dc = 0;
                            *(uint128_t *)local_108 = v_shuffle64x2(0, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v24 | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), 0, 2);
                            v25 = VCALL(v12, 26)(v12);
                            VCALL(v1, 4)(v1, v25, 11, local_108, local_dc);
                            VCALL(v1, 15)(v1);
                            v26 = v_ftosi_rtz32x4((uint128_t)*(uint64_u *)&local_108[8]);
                            v27 = v_ftosi_rtz32x4((uint128_t)*(uint64_u *)local_108);
                            VCALL(v12, 5)(v12, local_c8);
                            local_e0 = 0;
                            *(uint128_u *)&local_c8[8] = v_shuffle64x2(v27, v_sub32x4(v26, v27), 0, 2);
                            *(uint32_u *)&local_c8[40] = 1;
                            *(uint128_u *)&local_c8[24] = 0;
                            sub_14538a830(v1, &local_e0, ((struct s_14012e770_0 *)(local_c8)), 0, ((uint64_t)(&g_14abcc2f0)));
                            v8 = v12;
                            v10 = 1;
                            goto L_b50;
                        }
                    }
                    if (v8 != v12) {
                        if ((v10 & 1) != 0) {
                            if (!v13) {
                                VCALL(v12, 1)(v12);
                            }
                            if (!v15) {
                                VCALL(v8, 2)(v8);
                            }
                            sub_145389da0(v1);
                            VCALL(v1, 16)(v1);
                            sub_1445649a0(((struct class_1466310c8 *)(*(uint64_u *)local_110)));
                            VCALL(v1, 5)(v1, 2);
                            v28 = *(ptr_u *)&local_108[24];
                            v29 = *(ptr_u *)v28;
                            if (VCALL(v29, 26)(v29)   != 0) {
                                v30 = *(ptr_u *)v28;
                                v31 = (void *)sub_140745630(((struct class_1466323c0 *)(VCALL(v30, 26)(v30))));
                                if (v31 != NULL) {
                                    VCALL(v31, 1)(v31);
                                }
                                v32 = (void *)v12->f0x38_64;
                                if (v32 != NULL) {
                                    VCALL(v32, 2)(v32);
                                }
                                v12->f0x38_64 = (uint64_t)v31;
                            }
                            v8 = v12;
                            v10 = 0;
                        }
                        v33 = (void *)VCALL(v1, 35)(v1);
                        VCALL(v33, 2)(v33, 16);
                        v34 = (void *)VCALL(v1, 35)(v1);
                        VCALL(v34, 1)(v34, 16, "Scaleform::Render::DrawableImage");
                        if (__builtin_expect(!!(!v19), 1)) {
                            if (__builtin_expect(!!((*(uint8_t *)local_128 & 1) == 0), 1)) {
                                if (((uint8_t)v1->f0x5c_32 & 4) != 0) {
                                    local_118 = (VCALL(v1, 16)(v1)   & 0xffffffffffffff00) | 1;
                                }
                                v35 = v1->f0x5c_32;
                                *(uint64_u *)local_128 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                if ((v35 & 2) == 0) {
                                    VCALL(v1, 11)(v1);
                                    local_12c = 0;
                                }
                            }
                            VCALL(v1, 23)(v1);
                            VCALL(v1, 23)(v1);
                            VCALL(v8, 5)(v8, local_c8);
                            v36 = v_zext32to64x2(*(uint64_u *)local_c8);
                            local_e4 = 0;
                            *(uint128_t *)local_108 = v_shuffle64x2(0, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v36 | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), 0, 2);
                            v37 = VCALL(v8, 26)(v8);
                            VCALL(v1, 4)(v1, v37, 11, local_108, &local_e4);
                            VCALL(v1, 15)(v1);
                            v38 = v_ftosi_rtz32x4((uint128_t)*(uint64_u *)&local_108[8]);
                            v39 = v_ftosi_rtz32x4((uint128_t)*(uint64_u *)local_108);
                            VCALL(v8, 5)(v8, local_c8);
                            local_e8 = 0;
                            *(uint128_u *)&local_c8[8] = v_shuffle64x2(v39, v_sub32x4(v38, v39), 0, 2);
                            *(uint32_u *)&local_c8[40] = 0;
                            *(uint128_u *)&local_c8[24] = 0;
                            sub_14538a830(v1, &local_e8, ((struct s_14012e770_0 *)(local_c8)), 0, ((uint64_t)(&g_14abcc2f0)));
                            v10 = 1;
                        }
                    }
                L_b50:
                    sub_144564a80(v9, *(uint64_u *)&local_108[24]);
                    v40 = ((struct s_144563e30_32 *)(((char *)((void *)v9)) + ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9)));
                    v41 = (uint64_t)v40 >= *(uint32_u *)(local_120 + 512) + *(uint64_u *)&local_dc[12] ? NULL : v40;
                    VCALL(v9, 0)(v9, 0);
                    if (v13) {
                        v9 = v41;
                    } else {
                        VCALL(v12, 2)(v12);
                        v9 = v41;
                    }
                } while (v9 != NULL);
                if (v8 == NULL) {
                    v2 = (struct s_144563e30_34 *)local_120;
                    rbp = (struct s_144563e30_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
                    v8 = NULL;
                } else if ((v10 & 1) == 0) {
                    v2 = (struct s_144563e30_34 *)local_120;
                    rbp = NULL;
                } else {
                    sub_145389da0(v1);
                    VCALL(v1, 16)(v1);
                    sub_1445649a0(((struct class_1466310c8 *)(*(uint64_u *)local_110)));
                    VCALL(v1, 5)(v1, 2);
                    v42 = *(ptr_u *)&local_108[24];
                    v43 = *(ptr_u *)v42;
                    if (VCALL(v43, 26)(v43)   == 0) {
                        v2 = (struct s_144563e30_34 *)local_120;
                        rbp = NULL;
                    } else {
                        v44 = *(ptr_u *)v42;
                        v45 = (void *)sub_140745630(((struct class_1466323c0 *)(VCALL(v44, 26)(v44))));
                        if (v45 != NULL) {
                            VCALL(v45, 1)(v45);
                        }
                        v46 = (void *)v8->f0x38_64;
                        v2 = (struct s_144563e30_34 *)local_120;
                        if (v46 != NULL) {
                            VCALL(v46, 2)(v46);
                        }
                        v8->f0x38_64 = (uint64_t)v45;
                        rbp = NULL;
                    }
                }
            }
            if ((v6 & 1) != 0) {
                v47 = (void *)VCALL(v1, 35)(v1);
                VCALL(v47, 2)(v47, 16);
                v6 = 0;
            }
            sub_144564b30(((struct s_144564b30_0 *)(*(uint64_u *)local_110)), v2);
            if (__builtin_expect(!!((uint8_t)(uint64_t)rbp == 0), 1)) {
                VCALL(v8, 2)(v8);
            }
            v2 = ((struct s_144563e30_34 *)(*(ptr_u *)(local_110 + 16)));
        } while ((uint64_t)v2 != *(uint64_u *)&local_dc[4]);
        v4 = *(uint64_u *)local_128;
        v5 = local_12c;
    }
    v48 = (struct s_144563e30_40 *)local_110;
    v49 = *(uint64_u *)&local_dc[4];
    v48->f0x8_64 = v49;
    v48->f0x10_64 = v49;
    sub_1445649a0(((struct class_1466310c8 *)(v48->f0x0_64)));
    sub_144564b90(((struct s_144564b90_0 *)(v48->f0x0_64)));
    VCALL(v1, 23)(v1);
    if ((v4 & 1) == 0) {
        return;
    }
    v50 = (uint8_t)local_118 & 1;
    if (v50 == 0) {
        if (VCALL(v1, 26)(v1)   != 0) {
            sub_14538b810(((struct s_14538b810_0 *)(VCALL(v1, 26)(v1))), 2);
        }
    }
    if ((v5 & 1) == 0) {
        VCALL(v1, 12)(v1);
    }
    if (v50 != 0) {
        VCALL(v1, 15)(v1);
    }
    return;
}

int32_t sub_144564610(struct s_144564610_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v9, v32;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v12, *v14, *v15, *v16, *v18, *v19, *v25, *v26, *v27, *v28,
        *v29, *v30, *v33;
    uint8_t v10;
    bool v11, v13;
    struct s_144564610_32 *v17, *v20, *v21, *v31;
    struct s_1406fe770_0 *v22;
    uint128_t v23;
    v256_t v24;
    uint8_t local_a8[24];
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0xc0_64 != 0) {
        return v1;
    }
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0;
    sub_144564d90(((struct s_144564d90_0 *)(a1->f0xb8_64)), ((struct s_140064f50_2 *)(local_a8)));
    local_88 = a1->f0x44_64;
    v2 = (void *)a1->f0xb0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        VCALL(v2, 1)(v2);
        v3 = (void *)a1->f0xb0_64;
    }
    if (a1->f0x10_64 == 0) {
        v4 = (void *)a1->f0xb0_64;
        if (v4 == NULL) {
            if (a1->f0xc0_64 != 0) goto L_b8;
            v1 = 0;
        } else {
            VCALL(v4, 5)(v4, &local_88);
            v5 = (void *)a1->f0xb0_64;
            v6 = (void *)VCALL(v5, 9)(v5);
            v1 = VCALL(v6, 21)(v6, *(uint64_u *)local_a8);
            v7 = (void *)a1->f0xb0_64;
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
            }
            a1->f0xb0_64 = 0;
            v8 = *(ptr_u *)local_a8;
            v9 = a1->f0xb8_64;
            sub_144565380(a1, ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 16))(v8), &local_88, ((struct s_144564d90_0 *)(v9)));
            if (a1->f0xc0_64 == 0) {
                v1 = 0;
            } else {
                if (v1 == 0) goto L_b8;
                v10 = *(uint32_u *)(*(uint64_u *)&local_a8[8] + 92);
                v11 = ((uint8_t)*(uint32_u *)(*(uint64_u *)&local_a8[8] + 92) & 2) != 0;
                if (!v11) {
                    v12 = *(ptr_u *)&local_a8[8];
                    VCALL(v12, 11)(v12);
                }
                v13 = (v10 & 4) == 0;
                if (!v13) {
                    v14 = *(ptr_u *)&local_a8[8];
                    VCALL(v14, 16)(v14);
                }
                v15 = *(ptr_u *)&local_a8[8];
                VCALL(v15, 15)(v15);
                v16 = *(ptr_u *)&local_a8[8];
                local_7c = 0;
                v17 = (struct s_144564610_32 *)a1->f0xc0_64;
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = v_sitof32x4(v_sub32x4((uint128_t)v17->f0x38_64, (uint128_t)v17->f0x30_64));
                VCALL(v16, 4)(v16, v17, 2, local_58, &local_7c);
                v18 = *(ptr_u *)&local_a8[8];
                v19 = (void *)VCALL(v18, 34)(v18);
                v20 = (struct s_144564610_32 *)a1->f0xc0_64;
                *(uint64_u *)local_78 = v_sub32x4((uint128_t)v20->f0x38_64, (uint128_t)v20->f0x30_64);
                *(v256_u *)local_58 = *(v256_u *)VCALL(v19, 1)(v19, local_78);
                sub_14538eaf0(((struct s_140185980_3 *)(local_78)));
                v21 = (struct s_144564610_32 *)a1->f0xc0_64;
                v22 = ((struct class_1466315c0 *)(*(ptr_u *)&local_a8[8]));
                v23 = v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_sub32x4((uint128_t)v21->f0x38_64, (uint128_t)v21->f0x30_64)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v21->f0x28_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
                v24 = zext256_128(v_shuffle32x4(v23, v23, 0, 0, 5, 5));
                *(v256_u *)local_78 = v_fmul32x8(v_shuffle64x4(v24, v24, 0, 0, 1, 1), *(v256_u *)local_78);
                sub_1406fe770(v22, 16, 1, 1);
                v25 = *(ptr_u *)&local_a8[8];
                VCALL(v25, 69)(v25, v1, local_58, local_78, 0xffffffff);
                v26 = *(ptr_u *)&local_a8[8];
                VCALL(v26, 5)(v26, 2);
                sub_144564c70(a1);
                v27 = *(ptr_u *)&local_a8[8];
                VCALL(v27, 16)(v27);
                if (!v13) {
                    v28 = *(ptr_u *)&local_a8[8];
                    VCALL(v28, 15)(v28);
                }
                if (!v11) {
                    v29 = *(ptr_u *)&local_a8[8];
                    VCALL(v29, 12)(v29);
                }
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v30 = *(ptr_u *)&local_a8[8];
        v1 = VCALL(v30, 1)(v30, a1->f0x10_64, 0);
        v31 = (struct s_144564610_32 *)a1->f0xc0_64;
        if (v31 != NULL) {
            VCALL(v31, 2)(v31);
        }
        a1->f0xc0_64 = v1;
        if (v1 != 0) goto L_b8;
        v1 = 0;
    }
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    return v1;
L_b8:
    if (v3 == NULL) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v32 = sub_144564df0(a1, 0);
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v32 == 0) {
        VCALL(v3, 2)(v3);
        return v1;
    }
    v33 = (void *)sub_144565120(a1);
    VCALL(v3, 8)(v3, v33, sub_141336700, 0);
    sub_144564d40(a1);
    VCALL(v3, 2)(v3);
    return v1;
}

void sub_1445649a0(struct s_1445649a0_0 *a1)
{
    void *v1;
    struct s_1445649a0_32 *v2, *v3, *v4, *v5, *v6;

    v1 = ((char *)((void *)a1)) + 112;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1445649a0_32 *)a1->f0x58_64;
    if (v2 == NULL) {
        a1->f0x58_64 = 0;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    VCALL(v2, 1)(v2);
    v3 = (struct s_1445649a0_32 *)a1->f0x58_64;
    if (v3 == NULL) {
        a1->f0x58_64 = 0;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    VCALL(v3, 2)(v3);
    a1->f0x58_64 = 0;
    v4 = NULL;
    for (;;) {
        VCALL(v3, 1)(v3);
        if (v4 != NULL) {
            VCALL(v4, 2)(v4);
        }
        sub_1445652d0(((struct class_146630ff0 *)(v3)));
        v5 = (struct s_1445649a0_32 *)v3->f0xa0_64;
        if (v5 != NULL) {
            VCALL(v5, 1)(v5);
        }
        VCALL(v3, 2)(v3);
        v6 = (struct s_1445649a0_32 *)v3->f0xa0_64;
        if (v6 == NULL) {
            v3->f0x4c_32 = v3->f0x4c_32 & 0xfffffff7;
            VCALL(v3, 2)(v3);
            sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
        }
        VCALL(v6, 2)(v6);
        v3->f0x4c_32 = v3->f0x4c_32 & 0xfffffff7;
        v3->f0xa0_64 = 0;
        v4 = v3;
        v3 = v6;
    }
}

void sub_144564a80(struct s_144564a80_0 *a1, uint64_t a2)
{
    int64_t v1, v3;
    struct s_1445649a0_0 *v2;
    struct s_144564a80_32 *v4;
    uint8_t v5;
    uint128_t local_38;

    v1 = VCALL(a1, 3)(a1);
    v2 = ((struct class_1466310c8 *)(*(ptr_u *)(a1->f0x8_64 + 88)));
    if (((uint32_t)v1 & 5) != 1) {
        sub_1445649a0(v2);
        sub_144565020(a1, a2, ((struct class_146630ff0 *)(a1->f0x8_64))); return;
    }
    sub_144564b90(((struct s_144564b90_0 *)(v2)));
    local_38 = 0;
    v3 = VCALL(a1, 5)(a1, &local_38);
    if ((uint8_t)sub_144564de0(((struct class_146630ff0 *)(a1->f0x8_64))) == 0) {
        v4 = (struct s_144564a80_32 *)a1->f0x8_64;
        v5 = (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   & 0x20) >> 5;
        if ((uint8_t)sub_144564df0(v4, v5) == 0) {
            return;
        }
    }
    sub_144564eb0(a1, a2, ((struct class_146630ff0 *)(a1->f0x8_64)), ((struct s_140007b80_0 *)(&local_38)), (uint32_t)v3);
    return;
}

void sub_144564b30(struct s_144564b30_0 *a1, struct s_144564b30_1 *a2)
{
    struct class_14663bde0 *v1;

    if (a1->f0xdc_32 <= 2) {
        a2->f0x200_32 = 0;
        a2->f0x0_64 = a1->f0xc8_64;
        a2->f0x8_64 = (uint64_t)&a1->f0xc8_64;
        *(ptr_u *)(a1->f0xc8_64 + 8) = a2;
        a1->f0xc8_64 = (uint64_t)a2;
        a1->f0xdc_32 = a1->f0xdc_32 + 1;
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, a2); return;
}

void sub_144564b90(struct s_144564b90_0 *a1)
{
    void *v1;
    struct s_144564b90_32 *v2, *v3, *v4, *v5, *v6;

    v1 = ((char *)((void *)a1)) + 112;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_144564b90_32 *)a1->f0x60_64;
    if (v2 == NULL) {
        a1->f0x60_64 = 0;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    VCALL(v2, 1)(v2);
    v3 = (struct s_144564b90_32 *)a1->f0x60_64;
    if (v3 == NULL) {
        a1->f0x60_64 = 0;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    VCALL(v3, 2)(v3);
    a1->f0x60_64 = 0;
    v4 = NULL;
    for (;;) {
        VCALL(v3, 1)(v3);
        if (v4 != NULL) {
            VCALL(v4, 2)(v4);
        }
        sub_144564c70(v3);
        v5 = (struct s_144564b90_32 *)v3->f0xa8_64;
        if (v5 != NULL) {
            VCALL(v5, 1)(v5);
        }
        VCALL(v3, 2)(v3);
        v6 = (struct s_144564b90_32 *)v3->f0xa8_64;
        if (v6 == NULL) {
            v3->f0x4c_32 = v3->f0x4c_32 & 0xffffffef;
            VCALL(v3, 2)(v3);
            sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
        }
        VCALL(v6, 2)(v6);
        v3->f0x4c_32 = v3->f0x4c_32 & 0xffffffef;
        v3->f0xa8_64 = 0;
        v4 = v3;
        v3 = v6;
    }
}

void sub_144564c70(struct s_144564c70_0 *a1)
{
    struct s_144564c70_32 *v1;
    void *v2, *v3, *v4, *v5, *v6;
    uint8_t local_28[24];

    if (a1->f0x10_64 == 0) {
        return;
    }
    sub_144564d40(a1);
    v1 = (struct s_144564c70_32 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x20_64 == 0) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0;
    sub_144564d90(((struct s_144564d90_0 *)(a1->f0xb8_64)), ((struct s_140064f50_2 *)(local_28)));
    v2 = (void *)a1->f0x10_64;
    VCALL(v2, 17)(v2, *(uint64_u *)(a1->f0xc0_64 + 32));
    v3 = *(ptr_u *)&local_28[8];
    if (VCALL(v3, 26)(v3)   == 0) {
        return;
    }
    v4 = *(ptr_u *)&local_28[8];
    v5 = (void *)sub_140745630(((struct class_1466323c0 *)(VCALL(v4, 26)(v4))));
    if (v5 != NULL) {
        VCALL(v5, 1)(v5);
    }
    v6 = (void *)a1->f0x38_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
    }
    a1->f0x38_64 = (uint64_t)v5;
    return;
}

void sub_144564d40(struct s_144564d40_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)(a1->f0x58_64 + 112);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_144564de0(a1) != 0) {
        if (a1->f0x10_64 != 0) {
            v2 = (void *)a1->f0x10_64;
            VCALL(v2, 15)(v2);
            a1->f0x4c_32 = a1->f0x4c_32 & 0xfffffffc;
        }
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_144564d90(struct s_144564d90_0 *a1, struct s_144564d90_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x178_64;
    VCALL(v1, 2)(v1);
    v2 = a1->f0x1c8_64;
    if (v2 != 0) {
        a2->f0x0_64 = v2;
    }
    v3 = a1->f0x1d0_64;
    if (v3 != 0) {
        a2->f0x8_64 = v3;
    }
    v4 = a1->f0x1d8_64;
    if (v4 != 0) {
        a2->f0x10_64 = v4;
    }
    return;
}

int8_t sub_144564de0(struct s_144564de0_0 *a1)
{
    return ((uint8_t)a1->f0x4c_32 & 3) != 0;
}

int32_t sub_144564df0(struct s_144564df0_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_144564df0_32 *v3;

    v1 = (void *)(a1->f0x58_64 + 112);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_144564de0(a1) != 0), 0)) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    v3 = (struct s_144564df0_32 *)a1->f0xb8_64;
    if (v3 == NULL || v3->f0x1c0_8 != 0) {
        v2 = 0;
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    if (a2 != 0) {
        if ((uint8_t)sub_144565170(((struct s_140724e30_0 *)(((char *)((void *)a1)) + 96)), ((struct class_146630ff0 *)(a1->f0xb0_64)))   != 0) {
            v4 = 2;
            a1->f0x4c_32 = a1->f0x4c_32 | v4;
            v2 = (uint32_t)sub_144564de0(a1);
            sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
    }
    if (a1->f0xb0_64 != 0) {
        if ((uint8_t)sub_144564610(a1)   == 0) {
            v2 = 0;
            sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
    }
    if (a1->f0x10_64 != 0) {
        v5 = (void *)a1->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 14))(v5, ((char *)((void *)a1)) + 96, 0, 0)   == 0) {
            v2 = (uint32_t)sub_144564de0(a1);
            sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
        v6 = 3;
        a1->f0x4c_32 = a1->f0x4c_32 | v6;
    }
    v2 = (uint32_t)sub_144564de0(a1);
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_144564eb0(void *a1, uint64_t a2, struct s_144565120_0 *a3, struct s_144564eb0_3 *a4, uint32_t a5)
{
    void *v1, *v5, *v8;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t v6, v9;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v10;
    uint8_t local_c8[16];
    uint8_t local_b8[128];

    v1 = (void *)sub_144565120(a3);
    if (a5 == 0) {
        VCALL(a1, 7)(a1, a2, v1, 0);
    } else {
        *(uint64_u *)local_b8 = 0;
        *(uint32_u *)&local_b8[8] = 0x10000;
        *(ptr_u *)&local_b8[16] = &local_b8[32];
        *(v256_u *)&local_b8[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[42] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_b8[74] = 1;
        *(ptr_u *)&local_b8[80] = &local_b8[96];
        *(v256_u *)&local_b8[88] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_b8[120] = 0;
        v2 = a4->f0x0_64;
        if (v2 != 0) {
            if ((uint8_t)sub_144565170(((struct s_140724e30_0 *)(local_b8)), ((struct class_146630ff0 *)(v2)))   == 0) {
                v3 = 0;
                goto L_b8;
            }
        }
        *(ptr_u *)local_c8 = local_b8;
        v4 = a4->f0x8_64;
        if (v4 != 0) {
            if ((uint8_t)sub_144565170(((struct s_140724e30_0 *)(&local_b8[64])), ((struct class_146630ff0 *)(v4)))   == 0) {
                v3 = 0;
                goto L_b8;
            }
        }
        *(ptr_u *)&local_c8[8] = &local_b8[64];
        VCALL(a1, 7)(a1, a2, v1, local_c8);
        v3 = 1;
    L_b8:
        sub_1413361f0(((struct s_140724e30_0 *)(&local_b8[64])));
        v5 = *(ptr_u *)&local_b8[88];
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)v5, 0xffffffff);
            if (v6 == 1) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v5);
            }
        }
        sub_1413361f0(((struct s_140724e30_0 *)(local_b8)));
        v8 = *(ptr_u *)&local_b8[24];
        if (v8 != NULL) {
            v9 = atomic_add32((uint64_t)v8, 0xffffffff);
            if (v9 == 1) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v8);
            }
        }
        if (v3 == 0) {
            return;
        }
    }
    if ((((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   & 0x20) != 0) {
        return;
    }
    sub_144565220(a3);
    return;
}

void sub_144565020(void *a1, uint64_t a2, struct s_144564d40_0 *a3)
{
    sub_144564d40(a3);
    VCALL(a1, 6)(a1, a2);
    if ((((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   & 0xa) != 2) {
        return;
    }
    sub_144565070(a3); return;
}

void sub_144565070(struct s_144565070_0 *a1)
{
    void *v1, *v6;
    struct s_144565070_33 *v2;
    struct s_144565070_34 *v3;
    uint64_t v4;
    struct s_144565070_0 *v5, *v8;
    struct s_144565070_32 *v7;

    v1 = (void *)(a1->f0x58_64 + 112);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_144565070_33 *)a1->f0xb8_64;
    if (v2 != NULL) {
        v3 = (struct s_144565070_34 *)v2->f0x170_64;
        if (v3 != NULL) {
            v3->f0xa1_8 = 1;
        }
    }
    if (((uint8_t)a1->f0x4c_32 & 0x10) != 0) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    a1->f0x4c_32 = a1->f0x4c_32 | 0x10;
    v4 = a1->f0x58_64 + 96;
    v5 = ((struct class_146630ff0 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        VCALL(v5, 1)(v5);
    }
    v6 = (void *)a1->f0xa8_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
    }
    a1->f0xa8_64 = *(uint64_u *)v4;
    v7 = (struct s_144565070_32 *)a1->f0x58_64;
    VCALL(a1, 1)(a1);
    v8 = (struct s_144565070_0 *)v7->f0x60_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8);
    }
    v7->f0x60_64 = (uint64_t)a1;
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_144565120(struct s_144565120_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 1)   != 0) {
            v2 = (void *)a1->f0x38_64;
            if (v2 != NULL) {
                VCALL(v2, 4)(v2, 1);
            }
        }
    }
    return ((char *)((void *)a1)) + 96;
}

int8_t sub_144565170(struct s_14455bef0_0 *a1, struct s_144565170_1 *a2)
{
    int8_t v1;
    void *v2;

    v1 = (a2 == NULL) | (a1 == NULL);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, v1)   != 6) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   != 2) {
            return 0;
        }
        v2 = (void *)VCALL(a2, 9)(a2);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   != 2) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   != 1) {
                return 0;
            }
        }
        sub_14455be40(v2, a1);
    } else {
        if ((uint8_t)sub_144564de0(a2) == 0) {
            if ((uint8_t)sub_144564df0(a2, 1)   == 0) {
                return 0;
            }
        }
        sub_14455bef0(a1, ((struct s_14455bef0_1 *)(sub_144565120(a2))));
    }
    return 1;
}

void sub_144565220(struct s_144565220_0 *a1)
{
    void *v1, *v6;
    struct s_144565220_33 *v2;
    struct s_144565220_34 *v3;
    uint64_t v4;
    struct s_144565220_0 *v5, *v8;
    struct s_144565220_32 *v7;

    v1 = (void *)(a1->f0x58_64 + 112);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_144565220_33 *)a1->f0xb8_64;
    if (v2 != NULL) {
        v3 = (struct s_144565220_34 *)v2->f0x170_64;
        if (v3 != NULL) {
            v3->f0xa1_8 = 1;
        }
    }
    if (((uint8_t)a1->f0x4c_32 & 8) != 0) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    a1->f0x4c_32 = a1->f0x4c_32 | 8;
    v4 = a1->f0x58_64 + 88;
    v5 = ((struct class_146630ff0 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        VCALL(v5, 1)(v5);
    }
    v6 = (void *)a1->f0xa0_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
    }
    a1->f0xa0_64 = *(uint64_u *)v4;
    v7 = (struct s_144565220_32 *)a1->f0x58_64;
    VCALL(a1, 1)(a1);
    v8 = (struct s_144565220_0 *)v7->f0x58_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8);
    }
    v7->f0x58_64 = (uint64_t)a1;
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1445652d0(struct s_1445652d0_0 *a1)
{
    struct s_1445652d0_32 *v1;
    void *v2;
    uint8_t local_28[24];

    if (a1->f0x10_64 != 0) {
        sub_144564d40(a1);
        v1 = (struct s_1445652d0_32 *)a1->f0xc0_64;
        if (v1 != NULL) {
            if (v1->f0x20_64 != 0) {
                *(uint128_t *)local_28 = 0;
                *(uint64_u *)&local_28[16] = 0;
                sub_144564d90(((struct s_144564d90_0 *)(a1->f0xb8_64)), ((struct s_140064f50_2 *)(local_28)));
                v2 = (void *)a1->f0x10_64;
                VCALL(v2, 16)(v2, *(uint64_u *)(a1->f0xc0_64 + 32), *(uint64_u *)&local_28[8]);
            }
        }
    }
    return;
}

uint64_t class_1466314b0__vf32(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)a3;
    return VCALL(v1, 75)(v1, a2, a3);
}

uint64_t class_1466314b0__vf28(uint64_t a1, struct s_144565360_1 *a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)a3;
    return VCALL(v1, 74)(v1, a2->f0x8_64, a3);
}

void sub_144565380(struct s_144565380_0 *a1, uint32_t a2, void *a3, struct s_144565380_3 *a4)
{
    struct s_144565380_3 *v1, *v3;
    void *v2, *v4, *v5, *v8, *v9;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5c0_0 *v7;
    uint8_t local_48[24];
    uint8_t local_30[16];

    if (a4 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a4)));
    }
    v1 = (struct s_144565380_3 *)a1->f0xb8_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    a1->f0xb8_64 = (uint64_t)a4;
    v2 = (void *)a1->f0xc0_64;
    if (v2 == NULL) {
        v3 = a4;
    } else {
        VCALL(v2, 2)(v2);
        v3 = (struct s_144565380_3 *)a1->f0xb8_64;
    }
    a1->f0xc0_64 = 0;
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    sub_144564d90(v3, ((struct s_140064f50_2 *)(local_48)));
    a1->f0x40_32 = a2;
    a1->f0x44_64 = *(uint64_u *)a3;
    v4 = (void *)a1->f0xa0_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    a1->f0xa0_64 = 0;
    v5 = (void *)a1->f0xa8_64;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    a1->f0xa8_64 = 0;
    v6 = (struct s_14503e5b0_0 *)a4->f0x1b8_64;
    if (v6 != NULL) {
        sub_14503e5b0(v6);
    }
    v7 = (struct s_14503e5c0_0 *)a1->f0x58_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    a1->f0x58_64 = a4->f0x1b8_64;
    if (__builtin_expect(!!(a1->f0xb0_64 != 0), 0)) {
        return;
    }
    v8 = *(ptr_u *)local_48;
    if (v8 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8)   != 0) {
            sub_1445654e0(a1, ((void *)(*(uint64_u *)&local_48[8])), ((void *)(*(uint64_u *)local_48)));
            return;
        }
    }
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_30[8] = a1;
    *(ptr_u *)local_30 = (void *)&g_146633020;
    sub_144565600(a1, ((struct class_146633020 *)(local_30)));
    *(ptr_u *)local_30 = (void *)&g_146632fc0;
    v9 = *(ptr_u *)&local_30[8];
    if (v9 != NULL) {
        VCALL(v9, 2)(v9);
    }
    return;
}

uint64_t sub_1445654e0(struct s_1445654e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v2, v3, v12, v14, v15;
    struct s_1445654e0_0 *v11;
    void *v13, *v16;
    uint128_t local_48;
    uint64_t local_30;

    v1 = v_umax32x4((uint128_t)a1->f0x44_64, u128(0x100000001, 0x100000001));
    local_30 = v1;
    v2 = VCALL(a3, 16)(a3, u128(0x100000001, 0x100000001));
    v3 = VCALL(a3, 5)(a3, (uint32_t)v2, 1152,   &v4);
    if ((uint8_t)v3 == 0) {
        v5 = v_eq32x4(v4, v4);
        v6 = v_add32x4(v1, v5);
        v7 = v_lshr32x4(v6, 1) | v6;
        v8 = v_lshr32x4(v7, 2) | v7;
        v9 = v_lshr32x4(v8, 4) | v8;
        v10 = v_lshr32x4(v9, 8) | v9;
        local_30 = v_sub32x4(v_lshr32x4(v10, 16) | v10, v5);
    }
    v11 = (struct s_1445654e0_0 *)a1->f0xb0_64;
    v12 = a1->f0x40_32;
    v13 = *(ptr_u *)a3;
    local_48 = 0;
    v14 = VTCALL(v13, 2)(a3, v12, 1, &local_30, 1152, v11 == NULL ? (uint64_t)a1 : (uint64_t)v11);
    if (v14 != 0) {
        sub_140a22250(a1, ((void *)(v14)));
        v15 = VCALL(a2, 1)(a2, v14, 0);
        v16 = (void *)a1->f0xc0_64;
        if (v16 == NULL) {
            v14 = v15;
        } else {
            v14 = VCALL(v16, 2)(v16);
        }
        a1->f0xc0_64 = v15;
    }
    return v14;
}

void sub_144565600(struct s_144565600_0 *a1, struct class_146633020 *a2)
{
    struct s_144565600_32 *v1;
    struct s_144565600_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633020 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_144565600_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_144565600_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1)   != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633020 *)sub_1445658d0(v3, 16, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633020_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633020_vtbl *)((void *)&g_146633020));
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

uint64_t class_146632fc0::vf3()
{
    uint64_t v1;
    struct s_1445656b0_32 *v2;
    struct s_1445656b0_33 *v3;
    void *v4, *v5;
    uint8_t local_38[24];

    v1 = this->vt->vf2__purecall(this);
    v2 = (struct s_1445656b0_32 *)this->f0x8_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1445656b0_33 *)v2->f0xb8_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x178_64;
        if (v4 != NULL) {
            *(uint128_t *)local_38 = 0;
            *(uint64_u *)&local_38[16] = 0;
            VCALL(v4, 2)(v4, local_38);
            v5 = *(ptr_u *)&local_38[8];
            if (v5 == NULL) {
                v1 = (uint32_t)v1;
            } else {
                v1 = (uint32_t)v1 | ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 62))(v5, this);
            }
        }
    }
    return v1;
}

int32_t class_146632fc0::sub_144565730(struct class_146630ff0 *a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3, *v5, *v6, *v8, *v9, *v11, *v12;
    uint32_t v4;
    struct s_144565730_32 *v7;
    struct s_144565730_33 *v10;
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_48[24];

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this);
    if ((v1 & 1) != 0) {
        *(uint128_t *)local_68 = 0;
        v2 = this->vt->vf5(this, local_68);
        v3 = (void *)(a2->f0x58_64 + 112);
        sub_14515adb0(((struct s_140004b40_0 *)(v3)));
        if ((uint8_t)sub_144564de0(a2) == 0) {
            v4 = 0;
            sub_14515ada0(((struct s_140004b40_0 *)(v3)));
            return v4;
        }
        if ((int32_t)a2->f0x8_32 > 2) {
            v4 = 0;
            sub_14515ada0(((struct s_140004b40_0 *)(v3)));
            return v4;
        }
        v5 = (void *)a2->f0x38_64;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, 1)   != 0) {
                v4 = 0;
                sub_14515ada0(((struct s_140004b40_0 *)(v3)));
                return v4;
            }
        }
        v6 = *(ptr_u *)local_68;
        if (v6 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   == 6) {
                v7 = ((struct class_146630ff0 *)(*(ptr_u *)local_68));
                if ((uint8_t)sub_144564de0(v7) == 0 || (int32_t)v7->f0x8_32 > 2) {
                    v4 = 0;
                    sub_14515ada0(((struct s_140004b40_0 *)(v3)));
                    return v4;
                }
                v8 = (void *)v7->f0x38_64;
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8, 1)   != 0) {
                        v4 = 0;
                        sub_14515ada0(((struct s_140004b40_0 *)(v3)));
                        return v4;
                    }
                }
            }
        }
        v9 = *(ptr_u *)&local_68[8];
        if (v9 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9)   == 6) {
                v10 = ((struct class_146630ff0 *)(*(ptr_u *)&local_68[8]));
                if ((uint8_t)sub_144564de0(v10) == 0 || (int32_t)v10->f0x8_32 > 2) {
                    v4 = 0;
                    sub_14515ada0(((struct s_140004b40_0 *)(v3)));
                    return v4;
                }
                v11 = (void *)v10->f0x38_64;
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 3))(v11, 1)   != 0) {
                        v4 = 0;
                        sub_14515ada0(((struct s_140004b40_0 *)(v3)));
                        return v4;
                    }
                }
            }
        }
        v12 = *(ptr_u *)(a2->f0xb8_64 + 376);
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0;
        if (v12 != NULL) {
            VCALL(v12, 2)(v12, local_48);
            local_50 = *(uint64_u *)&local_48[8];
        }
        sub_144564eb0(this, ((uint64_t)(&local_50)), a2, ((struct s_140007b80_0 *)(local_68)), (uint32_t)v2);
        if ((v1 & 0x20) == 0) {
            sub_144565220(a2);
        }
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        sub_14515ada0(((struct s_140004b40_0 *)(v3)));
        return v4;
    }
    return 0;
}

void *sub_1445658d0(struct s_1445658d0_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    struct s_1445658d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = (struct s_1445658d0_32 *)a1->f0x98_64;
    if ((void *)v1 != &a1->f0x98_64) {
        v2 = v1->f0x200_32;
        v3 = 496 - v2;
        if (v3 >= a2) {
            v4 = v3;
            v5 = v2;
            goto L_b7;
        }
    }
    if (a1->f0xdc_32 == 0 && a1->f0xe0_32 >= 16) {
        sub_14515ada0(a3);
        sub_144565970(a1);
        sub_14515adb0(a3);
    }
    v1 = (struct s_1445658d0_32 *)sub_1445659c0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v6 = v1->f0x200_32;
    v4 = 496 - v6;
    v5 = v6;
L_b7:
    if (v4 >= a2) {
        v1->f0x200_32 = a2 + v5;
        return ((char *)((void *)v1)) + v5 + 16;
    }
    return NULL;
}

void sub_144565970(struct s_144565970_0 *a1)
{
    void *v1, *v2;

    sub_14503e5b0(((struct class_146568df0 *)(a1)));
    sub_14503e5b0(((struct class_146568df0 *)(a1->f0x90_64)));
    v1 = (void *)a1->f0x68_64;
    VCALL(v1, 1)(v1, a1->f0x90_64);
    v2 = (void *)(a1->f0x90_64 + 24);
    sub_1445d93f0(((struct s_1445d93f0_0 *)(v2)));
    sub_1445d9440(((struct s_1445d9440_0 *)(v2))); return;
}

void *sub_1445659c0(struct s_1445659c0_0 *a1)
{
    uint128_t xmm0;
    struct s_1445659c0_32 *v1, *v4;
    struct class_14663bde0 *v2;
    uint128_t v3;
    uint32_t local_c;

    v1 = (struct s_1445659c0_32 *)a1->f0xd0_64;
    if (__builtin_expect(!!((uint64_t)v1 == (uint64_t)a1 + 200), 0)) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_c = 2;
        v1 = (struct s_1445659c0_32 *)v2->vt->vf14__purecall(v2, a1, 520, &local_c,   &v3);
        if (v1 == NULL) {
            return NULL;
        }
        *(uint128_u *)v1 = v_eq32x4(v3, v3);
        v1->f0x200_64 = 0;
    } else {
        v4 = (struct s_1445659c0_32 *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v4;
        v4->f0x0_64 = v1->f0x0_64;
        *(uint128_u *)v1 = v_eq32x4(xmm0, xmm0);
        a1->f0xdc_32 = a1->f0xdc_32 - 1;
    }
    v1->f0x0_64 = a1->f0x98_64;
    v1->f0x8_64 = (uint64_t)&a1->f0x98_64;
    *(ptr_u *)(a1->f0x98_64 + 8) = v1;
    a1->f0x98_64 = (uint64_t)v1;
    return (void *)v1;
}

struct class_146632fc0 *sub_144565a60(struct class_146632fc0 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_146632fc0_vtbl *)((void *)&g_146632fc0));
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}

uint64_t class_146633020::vf6(void *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    return sub_1445654e0(((struct class_146630ff0 *)(this->f0x8_64)), ((void *)(*(uint64_u *)a2)), v2);
}

struct class_1466310c8 *class_1466310c8::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_1466310c8::dtor()
{
    uint128_t xmm6;
    void *v1, *v3, *v4, *v7, *v8;
    struct s_144565b00_32 *v2;
    struct class_14663bde0 *v5;
    struct class_146633970 *v6;

    v1 = ((char *)((void *)this)) + 112;
    this->vt = ((struct class_1466310c8_vtbl *)((void *)&g_1466310c8));
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_144565b00_32 *)this->f0xd0_64;
    v3 = ((char *)((void *)this)) + 200;
    while (v2 != v3) {
        v4 = (void *)v2->f0x8_64;
        *(ptr_u *)(v2->f0x0_64 + 8) = v4;
        *(uint64_u *)v4 = v2->f0x0_64;
        *(uint128_u *)v2 = v_eq32x4(xmm6, xmm6);
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
        v2 = (struct s_144565b00_32 *)this->f0xd0_64;
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    v6 = (struct class_146633970 *)this->f0x90_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    v7 = (void *)this->f0x60_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    v8 = (void *)this->f0x58_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8);
    }
    sub_1415346c0(((void *)(this->f0x48_64)));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)this + 32)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

struct class_146630fc0 *class_146630fc0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146630fc0::vf1()
{
    struct s_145159970_0 *v1;
    struct s_144566030_0 *v2;

    v1 = (struct s_145159970_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_145159970(v1);
    }
    v2 = (struct s_144566030_0 *)this->f0x1b8_64;
    if (v2 != NULL) {
        sub_144566030(((struct class_1466310c8 *)(v2)));
    }
    this->sub_144565df0(); return;
}

void class_146630fc0::vf2(struct class_146630f80 *a2)
{
    struct s_140180f00_0 *v1;
    struct s_1445649a0_0 *v2;

    v1 = (struct s_140180f00_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1445638c0(v1, a2);
    }
    v2 = (struct s_1445649a0_0 *)this->f0x1b8_64;
    if (v2 == NULL) {
        return;
    }
    sub_144565eb0(v2, a2); return;
}

void class_146630fc0::vf3(uint8_t a2)
{
    struct s_144563d50_0 *v1, *v2;
    struct s_1456bebf0_0 *v3;

    v1 = (struct s_144563d50_0 *)this->f0x1b8_64;
    if (v1 != NULL) {
        if (a2 == 0) {
            sub_144565d20(v1);
        } else {
            sub_144565970(v1);
        }
        v2 = (struct s_144563d50_0 *)this->f0x1b8_64;
        if (v2 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v2)));
        }
        this->f0x1b8_64 = 0;
    }
    if (this->f0x20_64 != 0) {
        this->sub_144565df0();
        v3 = (struct s_1456bebf0_0 *)this->f0x20_64;
        if (a2 == 0) {
            sub_1456bed80(v3, 0); return;
        }
        sub_1456bebf0(v3);
        this->f0x20_64 = 0;
    }
    return;
}

void class_146630fc0::vf4(uint64_t a2)
{
    struct s_144e736d0_0 *v1;

    v1 = (struct s_144e736d0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_144e736d0(v1, a2); return;
    }
    return;
}

void class_146630fc0::vf5(struct class_146630f80 *a2)
{
    struct s_140180f00_0 *v1;

    v1 = (struct s_140180f00_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1445638c0(v1, a2); return;
    }
    return;
}

void sub_144565d20(struct class_1466310c8 *a1)
{
    uint128_t xmm6;
    struct s_144565d20_32 *v1;
    void *v2, *v3, *v4;
    uint64_t v5, v6;
    struct class_14663bde0 *v7;
    uint64_t local_60;
    uint8_t local_58[16];

    local_60 = (uint64_t)a1;
    *(ptr_u *)local_58 = local_58;
    *(ptr_u *)&local_58[8] = local_58;
    sub_144563d50(a1, ((struct s_144563d50_1 *)(&local_60)), 0);
    v1 = ((struct s_144565d20_32 *)(*(ptr_u *)&local_58[8]));
    if ((void *)v1 == local_58) {
        return;
    }
    do {
        v2 = (void *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v2;
        *(uint64_u *)v2 = v1->f0x0_64;
        *(uint128_u *)v1 = v_eq32x4(xmm6, xmm6);
        if (v1->f0x200_32 == 0) goto continue_b5;
        v3 = ((char *)((void *)v1)) + 16;
        v4 = v3;
        do {
            VCALL(v4, 8)(v4);
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)   + (uint64_t)v4;
            v6 = v1->f0x200_32 + (uint64_t)v3;
            VCALL(v4, 0)(v4, 0);
            v4 = (void *)v5;
        } while ((uint64_t)v4 < v6);
    continue_b5:
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v1);
        v1 = ((struct s_144565d20_32 *)(*(ptr_u *)&local_58[8]));
    } while ((void *)v1 != local_58);
    return;
}

void class_146630fc0::sub_144565df0()
{
    void *v1;
    uint64_t v2, v3, v5, v6;
    struct s_144565df0_32 *v4;
    struct class_14663bde0 *v7;

    if (this->f0x20_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 384;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x1a8_64;
    if (v2 == 0) {
        this->f0x1a8_64 = 0;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_14025e3c0_34 *)(*(ptr_u *)(this->f0x1a0_64 + (v3 << 3))));
        v5 = v4->f0x18_64;
        v4->f0x18_64 = v5 - 1;
        if (v5 == 1) {
            sub_1402bd1e0(v4);
            v2 = this->f0x1a8_64;
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    if (v2 == 0) {
        this->f0x1a8_64 = 0;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    if (this->f0x1b0_64 >= 2) {
        v6 = this->f0x1a0_64;
        if (v6 != 0) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v6);
            this->f0x1a0_64 = 0;
        }
        this->f0x1b0_64 = 0;
    }
    this->f0x1a8_64 = 0;
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_144565eb0(struct class_1466310c8 *a1, void *a2)
{
    sub_14503e5b0(((struct class_146568df0 *)(a1)));
    sub_1445649a0(a1);
    sub_144565ef0(a1, a2, __noarg);
    sub_14503e5c0(((struct class_146568df0 *)(a1))); return;
}

void sub_144565ef0(struct class_1466310c8 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v7;
    uint8_t v2;
    struct s_144565ef0_32 *v4, *v5, *v6;
    uint64_t local_40;
    uint8_t local_38[24];

    v1 = (void *)a1->f0x68_64;
    v2 = (a2 == NULL) | (v1 != NULL);
    if (v2 == 0) {
        v1 = (void *)VCALL(a2, 4)(a2, a2, v2);
        a1->f0x68_64 = (uint64_t)v1;
    }
    *(uint64_u *)&local_38[16] = 0;
    *(uint128_t *)local_38 = 0;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, local_38);
        local_40 = *(uint64_u *)&local_38[8];
    }
    *(ptr_u *)local_38 = a1;
    *(ptr_u *)&local_38[8] = &local_38[8];
    *(ptr_u *)&local_38[16] = &local_38[8];
    sub_1404333d0(((struct s_1401851d0_1 *)(a1->f0x40_64)));
    v3 = ((char *)((void *)a1)) + 112;
    sub_14515adb0(((struct s_140004b40_0 *)(v3)));
    v4 = (struct s_144565ef0_32 *)a1->f0xb0_64;
    if ((void *)v4 != &a1->f0xa8_64) {
        v5 = (struct s_144565ef0_32 *)a1->f0xa8_64;
        a1->f0xa8_64 = (uint64_t)&a1->f0xa8_64;
        a1->f0xb0_64 = (uint64_t)&a1->f0xa8_64;
        v5->f0x8_64 = (uint64_t)&a1->f0xb8_64;
        v6 = (struct s_144565ef0_32 *)a1->f0xb8_64;
        v4->f0x0_64 = (uint64_t)v6;
        v6->f0x8_64 = (uint64_t)v4;
        a1->f0xb8_64 = (uint64_t)v5;
    }
    v7 = ((char *)((void *)a1)) + 32;
    sub_144563d50(a1, ((struct s_144563d50_1 *)(local_38)), 1);
    a1->f0x50_64 = (uint64_t)local_38;
    sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    sub_1404333e0(((struct class_14663bd90 *)(v7)));
    sub_144563e30(((struct s_144563e30_0 *)(local_38)), &local_40);
    sub_1404333d0(((struct s_1401851d0_1 *)(a1->f0x40_64)));
    a1->f0x50_64 = 0;
    sub_1415a3970(((struct s_140004ce0_1 *)(a1->f0x48_64)));
    sub_1404333e0(((struct class_14663bd90 *)(v7)));
    return;
}

void sub_144566030(struct class_1466310c8 *a1)
{
    void *v1, *v2;
    struct s_144566030_32 *v3, *v4, *v5;

    v1 = ((char *)((void *)a1)) + 32;
    sub_1404333d0(((struct s_1401851d0_1 *)(a1->f0x40_64)));
    while (a1->f0x50_64 != 0) {
        sub_1445d8f70(((struct s_140004ce0_1 *)(a1->f0x48_64)), ((struct class_14663bd90 *)(v1)));
    }
    v2 = ((char *)((void *)a1)) + 112;
    sub_14515adb0(((struct s_140004b40_0 *)(v2)));
    v3 = (struct s_144566030_32 *)a1->f0xa0_64;
    if ((void *)v3 != &a1->f0x98_64) {
        v4 = (struct s_144566030_32 *)a1->f0x98_64;
        a1->f0x98_64 = (uint64_t)&a1->f0x98_64;
        a1->f0xa0_64 = (uint64_t)&a1->f0x98_64;
        v4->f0x8_64 = (uint64_t)&a1->f0xa8_64;
        v5 = (struct s_144566030_32 *)a1->f0xa8_64;
        v3->f0x0_64 = (uint64_t)v5;
        v5->f0x8_64 = (uint64_t)v3;
        a1->f0xa8_64 = (uint64_t)v4;
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v2)));
    sub_1404333e0(((struct class_14663bd90 *)(v1))); return;
}

void class_146630fc0::ctor_2()
{
    struct class_1466310c8 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146630fc0_vtbl *)((void *)&g_146630fc0));
    if (this->f0x20_64 != 0) {
        this->sub_144565df0();
        sub_1456bebf0(((struct s_140180f00_0 *)(this->f0x20_64)));
        this->f0x20_64 = 0;
    }
    v1 = (struct class_1466310c8 *)this->f0x1b8_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, this->f0x1a0_64);
    sub_1445636a0(((struct class_146639ac0 *)(this))); return;
}
