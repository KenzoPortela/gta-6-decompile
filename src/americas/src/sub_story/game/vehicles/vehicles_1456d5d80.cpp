#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/system/system_1407790c0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d07540.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_1417b3ed0.h"
#include "americas/src/sub_story/game/network/network_141a49310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae8340.h"
#include "americas/src/sub_story/game/frontend/frontend_141b935d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d920f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445966a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_1466365e0 *class_1466365e0::ctor(struct s_140045f20_0 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct class_14639cab0 *v1;
    bool v2;
    uint8_t v3;
    struct class_14663bde0 *v4;
    uint64_t v5;
    void *v6, *v7;
    uint32_t v8;
    struct class_14663bde0 *v9;
    struct class_146636690 *v10, *v11;
    uint64_t local_58;
    uint8_t local_50[40];

    v1 = (struct class_14639cab0 *)a5;
    this->vt = ((struct class_1466365e0_vtbl *)((void *)&g_14674a860));
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->vt = ((struct class_1466365e0_vtbl *)((void *)&g_1466365e0));
    this->f0x20_64 = (uint64_t)&g_146636670;
    sub_141661ff0(((struct s_140007b80_0 *)(((char *)((void *)this)) + 40)), a2);
    this->f0x38_32 = a3;
    this->f0x40_64 = 0;
    v2 = v1 != NULL;
    if (!v2) {
        v3 = a6;
        sub_141723500(&local_58, ((void *)("MovieData \"")), sub_141723400(a4), ((void *)(&g_14678a1d3)));
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = (local_58 & 0xfffffffffffffffc) + 12;
        *(v256_u *)&local_50[8] = *(v256_t *)&g_14617e260;
        *(uint32_u *)local_50 = ((uint32_t)v3 << 12) | 4;
        v1 = (struct class_14639cab0 *)v4->vt->vf4__purecall(v4, v5, local_50);
        v6 = (void *)(local_58 & 0xfffffffffffffffc);
        v7 = ((char *)(v6)) + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (v8 == 1) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v6);
        }
    }
    v10 = (struct class_146636690 *)v1->vt->vf10(v1, 512, 0);
    ((struct class_146636690 *)(v10))->ctor(this, a4, v1);
    v11 = (struct class_146636690 *)this->f0x40_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v11)));
    }
    this->f0x40_64 = (uint64_t)v10;
    if (!v2) {
        ((struct class_14639cab0 *)(v1))->vf43(v10);
    }
    return this;
}

struct class_146636690 *class_146636690::ctor(struct class_1466365e0 *a2, void *a3, struct class_14639cab0 *a4)
{
    struct class_14639cab0 *v1, *v11, *v13, *v15, *v17, *v19;
    struct s_1456d6230_0 *v2;
    uint64_t v3;
    void *v4, *v5;
    uint32_t v6;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    struct class_146638d80 *v9, *v10;
    struct class_1466374b0 *v12;
    struct class_146637df0 *v14;
    struct class_1466350b0 *v16;
    struct class_146636f80 *v18;
    struct class_146638630 *v20;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    this->f0x8_32 = 1;
    sub_1456d6250(((struct s_1445c91b0_0 *)(((char *)((void *)this)) + 16)), a4);
    this->f0x30_64 = 0;
    this->vt = ((struct class_146636690_vtbl *)((void *)&g_146636690));
    this->f0x38_64 = (uint64_t)a4;
    this->f0x40_64 = 0;
    sub_1456d6370(((char *)((void *)this)) + 72, a3);
    sub_141ae8340(((struct s_141ae8340_0 *)(((char *)((void *)this)) + 80)));
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)this)) + 328)));
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)this)) + 392)));
    this->f0x1e0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    this->f0x1e8_32 = 0x50000;
    this->f0x1f0_64 = 0;
    this->f0x1f8_8 = 1;
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    v1 = (struct class_14639cab0 *)this->f0x38_64;
    v2 = (struct s_1456d6230_0 *)v1->vt->vf10(v1, 24, 0);
    if (v2 != NULL) {
        sub_1456d6230(v2);
    }
    this->f0x30_64 = (uint64_t)v2;
    this->f0xec_8 = 0;
    this->f0xe4_64 = 0;
    this->f0xf0_32 = 0;
    this->f0x140_32 = 0;
    this->f0x1d8_32 = 0;
    if (__builtin_expect(!!(a2->f0x38_32 == 2), 0)) {
        sub_140d074e0(&local_38, a3);
        v3 = sub_141a49310(&local_38, 0, 0);
        v4 = (void *)(local_38 & 0xfffffffffffffffc);
        v5 = ((char *)(v4)) + 8;
        v6 = atomic_add32((uint64_t)v5, 0xffffffff);
        if (v6 == 1) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v4);
        }
        if ((uint8_t)v3 != 0) goto L_b5;
    }
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v9 = (struct class_146638d80 *)v8->vt->vf10__purecall(v8, 72, 0);
    v9->f0x8_32 = 1;
    v9->vt = ((struct class_146638d80_vtbl *)((void *)&g_146638d80));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)v9 + 16)))->ctor();
    sub_1416623c0(((char *)((void *)v9)) + 56);
    v9->f0x40_8 = 0;
    v10 = (struct class_146638d80 *)this->f0xf8_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v10)));
    }
    this->f0xf8_64 = (uint64_t)v9;
L_b5:
    v11 = (struct class_14639cab0 *)this->f0x38_64;
    v12 = (struct class_1466374b0 *)v11->vt->vf10(v11, 96, 0);
    ((struct class_1466374b0 *)(v12))->ctor_2(a2);
    sub_1456d6320(v12);
    local_3c = 0x10001;
    sub_1407d4e40(this, &local_3c, ((struct class_146568df0 *)(v12)));
    v13 = (struct class_14639cab0 *)this->f0x38_64;
    v14 = (struct class_146637df0 *)v13->vt->vf10(v13, 144, 0);
    ((struct class_146637df0 *)(v14))->ctor();
    sub_1456d62a0(v14);
    local_40 = 0x10002;
    sub_1407d4e40(this, &local_40, ((struct class_146568df0 *)(v14)));
    v15 = (struct class_14639cab0 *)this->f0x38_64;
    v16 = (struct class_1466350b0 *)v15->vt->vf10(v15, 96, 0);
    ((struct class_1466350b0 *)(v16))->ctor();
    local_44 = 0x10003;
    sub_1407d4e40(this, &local_44, ((struct class_146568df0 *)(v16)));
    v17 = (struct class_14639cab0 *)this->f0x38_64;
    v18 = (struct class_146636f80 *)v17->vt->vf10(v17, 48, 0);
    v19 = (struct class_14639cab0 *)this->f0x38_64;
    v20 = (struct class_146638630 *)v19->vt->vf10(v19, 32, 0);
    ((struct class_146636e50 *)((struct class_146636e50 *)v20))->ctor();
    v20->vt = ((struct class_146638630_vtbl *)((void *)&g_146638630));
    ((struct class_146636f80 *)(v18))->ctor(((struct class_146636e50 *)(v20)));
    sub_14503e5c0(((struct class_146568df0 *)(v20)));
    local_48 = 0x10004;
    sub_1407d4e40(this, &local_48, ((struct class_146568df0 *)(v18)));
    sub_140d07710(((struct class_146568df0 *)(v18)));
    sub_140d07710(((struct class_146568df0 *)(v16)));
    sub_140d07710(((struct class_146568df0 *)(v14)));
    sub_140d07710(((struct class_146568df0 *)(v12)));
    return this;
}

struct s_1456d6230_0 *sub_1456d6230(struct s_1456d6230_0 *a1)
{
    a1->f0x10_32 = 0x20000000;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct s_1456d6250_0 *sub_1456d6250(struct s_1456d6250_0 *a1, struct class_14639cab0 *a2)
{
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct class_146636e50 *class_146636e50::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146636e50_vtbl *)((void *)&g_146636e50));
    this->f0x18_8 = 0;
    this->f0x10_64 = (uint64_t)&g_146636ee0;
    return this;
}

void sub_1456d62a0(struct class_146637df0 *a1)
{
    uint16_t v1;

    a1->f0x54_32 = 0xff000000;
    v1 = a1->f0x80_16 | 0xd28;
    a1->f0x50_32 = (uint32_t)sub_145389d90(12.0f);
    a1->f0x80_16 = v1;
    return;
}

struct class_1466350b0 *class_1466350b0::ctor()
{
    this->vt = ((struct class_1466350b0_vtbl *)((void *)&g_14674a860));
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->vt = ((struct class_1466350b0_vtbl *)((void *)&g_1466350b0));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 57) = v256(0, 0, 0, 0);
    return this;
}

void sub_1456d6320(struct class_1466374b0 *a1)
{
    uint64_t v1;
    struct s_1456d6320_32 *v2;

    a1->f0x30_32 = 1;
    v1 = a1->f0x40_64;
    sub_1407790c0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 56)), ((uint64_t)(((char *)((void *)a1)) + 56)), 1);
    if (v1 == 0) {
        v2 = (struct s_1456d6320_32 *)a1->f0x38_64;
        if (v2 != NULL) {
            v2->f0x0_64 = 0;
            v2->f0x8_32 = 0;
        }
    }
    return;
}

void *sub_1456d6370(void *a1, void *a2)
{
    struct class_14663bde0 *v1;
    uint64_t v2, v3;
    struct class_14663bde0 *v4;
    uint64_t local_28;

    if (a2 == NULL) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2 = v1->vt->vf15__purecall(v1, a1);
        local_28 = 0;
        v3 = 0;
        a2 = NULL;
    } else {
        v3 = strlen(a2);
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2 = v4->vt->vf15__purecall(v4, a1);
        local_28 = v3;
    }
    *(uint64_u *)a1 = ((uint64_t)(sub_140d07540(((void *)(v2)), v3, 0, a2, local_28))) | 1;
    return a1;
}

struct class_146637df0 *class_146637df0::ctor()
{
    void *v1;

    this->vt = ((struct class_146637df0_vtbl *)((void *)&g_14674a860));
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->vt = ((struct class_146637df0_vtbl *)((void *)&g_146637df0));
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    sub_140eb6650(((char *)((void *)this)) + 56);
    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v1 = 0;
    this->f0x50_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    sub_140eb6650(((char *)((void *)this)) + 112);
    sub_140eb6650(((char *)((void *)this)) + 120);
    this->f0x80_16 = 0;
    this->f0x84_32 = 0;
    this->f0x54_32 = 0xff000000;
    *(uint128_t *)v1 = 0;
    return this;
}
