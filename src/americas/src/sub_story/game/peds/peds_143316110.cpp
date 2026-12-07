#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143316110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/script/script_14196f620.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cebc00.h"
#include "americas/src/sub_story/game/audio/audio_1420141b0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/system/system_143312d60.h"
#include "americas/src/sub_story/game/system/system_143314e90.h"
#include "americas/src/sub_story/game/peds/peds_14399a150.h"
#include "americas/src/sub_story/game/camera/camera_144d96c30.h"
#include "americas/src/sub_story/game/camera/camera_144d96c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145059f80.h"
#include "americas/src/sub_story/game/camera/camera_1450c9660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/script/script_1457e6250.h"
#include "americas/src/sub_story/game/network/network_14583c070.h"
#include "americas/src/sub_story/game/network/network_145902970.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e7d0.h"
#include "americas/src/sub_story/game/text/text_145a817c0.h"
#include "americas/src/sub_story/game/task/ai_145d22b00.h"
#include "americas/src/sub_story/game/peds/peds_145ef51b0.h"
#include "americas/src/sub_story/game/peds/peds_145f3c850.h"

struct class_1463f0780 *class_1463f0780::ctor(struct s_1410d5e10_1 *a2, uint32_t a3)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0780_vtbl *)((void *)&g_1463f0780));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x875b5e28, 0x8870468e, a3);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x70e5cd16, 0x8870468e, a3);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x18de1a0f, 0x8870468e, a3);
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0xcfd9cb65, 0, a3);
    *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
    this->f0x59_64 = 0;
    local_28 = 0;
    this->sub_145f3c850(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 149, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145a81be0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0800 *class_1463f0800::ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t local_38;
    uint64_t local_30;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0800_vtbl *)((void *)&g_1463f0800));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x29bf0dee, a3, a4);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x6a2101ee, a3, a4);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0xbc5bfe69, a3, a4);
    this->f0x40_32 = 0xffffffff;
    local_30 = 0;
    this->sub_144d96c40(&local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 148, ((uint64_t)(&local_38)));
    local_30 = 0;
    this->sub_144d96c30(&local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_38)));
    return this;
}

int32_t sub_1433162e0(struct s_1433162e0_0 *a1, struct s_1433162e0_1 *a2)
{
    uint32_t v1, v2, v7;
    int32_t v3, v5;
    void *v4;
    uint64_t v6;

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 != a1->f0x18_32), 1)) {
        return v1;
    }
    v2 = a2->f0x14_32;
    if (v2 != a1->f0x14_32) {
        return v2;
    }
    v3 = a1->f0x40_32;
    v4 = ((char *)((void *)a1)) + 16;
    if (v3 != -1) {
        v5 = a2->f0x18_32;
        if (v3 < v5) {
            v6 = 32;
        } else {
            if (v3 <= v5) {
                v7 = a2->f0x18_32;
                a1->f0x40_32 = v7;
                return sub_145a2e7e0(((struct s_1401807d0_0 *)(v4)), v7);
            }
            v6 = 48;
        }
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + v6)), 1);
    }
    v7 = a2->f0x18_32;
    a1->f0x40_32 = v7;
    return sub_145a2e7e0(((struct s_1401807d0_0 *)(v4)), v7);
}

uint64_t sub_143316350(struct s_143316350_0 *a1)
{
    uint64_t v1;

    v1 = sub_14196f630(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x40_32 = v1;
    return v1;
}

struct class_1463f0800 *class_1463f0800::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0800_vtbl *)((void *)&g_1463f0800));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_1433163a0(struct s_1433163a0_0 *a1, struct s_1433163a0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x48_32;
    if (v1 == a2->f0x10_32) {
        sub_141cebc00(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 64)), a1->f0x40_32, a2->f0x14_32, v1);
        a1->f0x4c_32 = 0;
        a1->f0x50_64 = sub_140698de0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 64)));
        a1->f0x58_64 = sub_140698de0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 48)));
        a1->f0x60_8 = 0;
    }
    return;
}

struct class_1463f0780 *class_1463f0780::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0780_vtbl *)((void *)&g_1463f0780));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_1463f0780::vf3()
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    struct s_143316430_32 *v7;
    uint32_t local_1c;

    if (this->f0x44_32 == 0) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)this)) + 64;
    v2 = (uint32_t)sub_140203d00();
    v3 = this->f0x50_64 + v2;
    this->f0x50_64 = v3;
    sub_1459029b0(((struct s_1401807d0_0 *)(v1)), v3);
    v4 = this->f0x58_64;
    if (__builtin_expect(!!(this->f0x60_8 == 1), 0)) {
        v5 = v4 + v2;
        this->f0x58_64 = v5;
        sub_1459029b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), v5); return;
    }
    v6 = this->f0x50_64;
    if (v4 < v6) {
        this->f0x60_8 = 1;
        this->f0x58_64 = v6;
        sub_1457e6250(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), this->f0x44_32);
        v7 = (struct s_143316430_32 *)sub_140203e00();
        sub_143314e90(v7->f0x90_32, ((void *)(v7->f0x98_64)), &local_1c, this->f0x44_32, 0);
        sub_14330f150(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), local_1c);
        sub_1459029b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), this->f0x50_64);
    }
    return;
}

uint64_t sub_143316500(struct s_143316500_0 *a1, struct s_143316500_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return sub_143316540(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_64, a1->f0x10_64);
}

uint64_t sub_143316540(struct s_141ab0690_0 *a1, struct s_143316540_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v5, v6;
    uint128_t v7;
    struct s_145458010_0 *v20;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v2 <= 8) {
        switch ((uint64_t)v2) {
        case 0:
            *(uint32_u *)local_d0 = a3;
            *(uint64_u *)local_58 = a2->f0x0_64;
            *(uint32_u *)&local_58[8] = a2->f0x8_32;
            if (__builtin_expect(!!((int32_t)sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_58))) < (int32_t)a3), 0)) {
                local_d8 = a4;
                v3 = (uint64_t)local_d0;
                v4 = 4;
                sub_145389480(a1, a2, ((void *)(v3)), v4, local_d8);
            }
            break;
        case 1:
            if ((int64_t)a3 < 0) {
                v5 = (float)(int64_t)(((uint32_t)a3 & 1) | (a3 >> 1));
                v6 = v5 + v5;
            } else {
                v6 = (float)(int64_t)a3;
            }
            *(float_u *)local_d0 = v6;
            *(uint64_u *)local_78 = a2->f0x0_64;
            *(uint32_u *)&local_78[8] = a2->f0x8_32;
            ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v1, local_78,   &v7);
            if (v6 > as_f32((uint32_t)v7)) {
                local_d8 = a4;
                v8 = (uint64_t)local_d0;
                v9 = 4;
                sub_145389480(a1, a2, ((void *)(v8)), v9, local_d8);
            }
            break;
        case 2: case 3:
            break;
        case 4:
            *(uint8_t *)local_d0 = a3;
            *(uint64_u *)local_88 = a2->f0x0_64;
            *(uint32_u *)&local_88[8] = a2->f0x8_32;
            if ((uint8_t)a3 > (uint8_t)sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_88)))) {
                local_d8 = a4;
                v10 = (uint64_t)local_d0;
                v11 = 1;
                sub_145389480(a1, a2, ((void *)(v10)), v11, local_d8);
            }
            break;
        case 5:
            *(uint16_u *)local_d0 = a3;
            *(uint64_u *)local_98 = a2->f0x0_64;
            *(uint32_u *)&local_98[8] = a2->f0x8_32;
            if ((uint16_t)a3 > (uint16_t)sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_98)))) {
                local_d8 = a4;
                v12 = (uint64_t)local_d0;
                v13 = 2;
                sub_145389480(a1, a2, ((void *)(v12)), v13, local_d8);
            }
            break;
        case 6:
            *(uint32_u *)local_d0 = a3;
            *(uint64_u *)local_a8 = a2->f0x0_64;
            *(uint32_u *)&local_a8[8] = a2->f0x8_32;
            if (__builtin_expect(!!((uint32_t)sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_a8))) < (uint32_t)a3), 0)) {
                local_d8 = a4;
                v14 = (uint64_t)local_d0;
                v15 = 4;
                sub_145389480(a1, a2, ((void *)(v14)), v15, local_d8);
            }
            break;
        case 7:
            *(uint64_u *)local_d0 = a3;
            *(uint64_u *)local_b8 = a2->f0x0_64;
            *(uint32_u *)&local_b8[8] = a2->f0x8_32;
            if (__builtin_expect(!!(sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_b8))) < a3), 0)) {
                local_d8 = a4;
                v16 = (uint64_t)local_d0;
                v17 = 8;
                sub_145389480(a1, a2, ((void *)(v16)), v17, local_d8);
            }
            break;
        case 8:
            *(uint64_u *)local_d0 = a3;
            *(uint64_u *)local_68 = a2->f0x0_64;
            *(uint32_u *)&local_68[8] = a2->f0x8_32;
            if ((int64_t)sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_68))) < (int64_t)a3) {
                local_d8 = a4;
                v18 = (uint64_t)local_d0;
                v19 = 8;
                sub_145389480(a1, a2, ((void *)(v18)), v19, local_d8);
            }
            break;
        default:
            __unreachable();
        }
    }
    v20 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
    *(uint64_u *)local_c8 = a2->f0x0_64;
    *(uint32_u *)&local_c8[8] = a2->f0x8_32;
    return sub_145d22b00(v20, ((struct s_14001b020_1 *)(local_c8)), 4, a3);
}

struct class_1463f0840 *class_1463f0840::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_1463f0840::vf1()
{
    struct s_1433167c0_32 *v1;

    v1 = (struct s_1433167c0_32 *)this->f0x298_64;
    if (v1 == NULL) {
        return;
    }
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(v1->f0x30_64)));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 56))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 64))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 72))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 80))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 88))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 96))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 104))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 112))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 120))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 128))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 136))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 144))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 152))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 160))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 168))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 176))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 184))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 192))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 200))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 208))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 216))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 224))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 232))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 240))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 248))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 256))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 264))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 272))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 280))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 288))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 296))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 304))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 312))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 320))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 328))));
    sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 336)))); return;
}

uint64_t class_1463f0840::vf3()
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v3;
    struct s_143316af0_32 *v5;
    void *v8;
    struct s_143316af0_33 *v9;

    if (this->f0x298_64 != 0) {
        return class_1463efe40__vf3((struct class_1463efe40 *)this);
    }
    v1 = this->f0x290_32;
    if (v1 == 0x25350e5c) {
        v2 = 0x72b3ff4;
    } else {
        if (__builtin_expect(!!(v1 != 0xb3634b85), 0)) {
            return class_1463efe40__vf3((struct class_1463efe40 *)this);
        }
        v2 = 0xd058819f;
    }
    v3 = ((uint64_t)(sub_140c18350(v2)));
    if (v3 == 0) {
        return class_1463efe40__vf3((struct class_1463efe40 *)this);
    }
    v4 = *(uint32_u *)v3;
    if (v4 == 0x1ffff) {
        return class_1463efe40__vf3((struct class_1463efe40 *)this);
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return class_1463efe40__vf3((struct class_1463efe40 *)this);
    }
    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = (struct s_143316af0_33 *)sub_1408641a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
            this->f0x298_64 = (uint64_t)v9;
            if (v9 != NULL) {
                sub_145ef51b0(((struct s_145ef51b0_0 *)(v9)), ((struct s_145ef51b0_1 *)(((char *)((void *)this)) + 672)));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 48))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 56))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 64))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 72))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 80))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 88))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 96))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 104))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 112))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 120))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 128))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 136))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 144))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 152))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 160))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 168))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 176))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 184))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 192))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 200))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 208))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 216))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 224))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 232))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 240))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 248))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 256))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 264))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 272))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 280))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 288))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 296))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 304))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 312))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 320))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 328))));
                sub_14105c6f0(this, ((struct s_14105c6f0_1 *)(*(uint64_u *)(this->f0x298_64 + 336))));
            }
        }
    }
    return class_1463efe40__vf3((struct class_1463efe40 *)this);
}

void class_1463f0840::dtor()
{
    struct class_1463f0840 *self = this;
    struct s_14399a150_0 *v1;
    struct s_143316ee0_32 *v2, *v3;
    bool v4;
    void *v5;
    struct s_143316ee0_33 *v6;
    struct s_143316ee0_34 *v7;
    struct s_143316ee0_35 *v8, *v9;
    struct s_143316ee0_36 *v10, *v11;
    struct s_143316ee0_37 *v12;

    self->vt = ((struct class_1463f0840_vtbl *)((void *)&g_1463f0840));
    v1 = (struct s_14399a150_0 *)self->f0x298_64;
    if (v1 != NULL) {
        sub_14399a150(v1, ((struct s_14399a150_1 *)(((char *)((void *)self)) + 672)));
        self->f0x298_64 = 0;
    }
    v2 = (struct s_143316ee0_32 *)self->f0x2c0_64;
    if (v2 != NULL) {
        v3 = (struct s_143316ee0_32 *)atomic_cas64((uint64_t)&self->f0x2c0_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = ((char *)((void *)self)) + 672;
            v6 = (struct s_143316ee0_33 *)v2->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_143316ee0_33 *)(v6->f0x0_64))) {
                v7 = (struct s_143316ee0_34 *)v6->f0x8_64;
                if (v7 == v5 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_143316ee0_35 *)v2->f0x0_64;
            if (v8 == v5) {
                v2->f0x0_64 = v8->f0x10_64;
                self->f0x2b0_64 = 0;
                v9 = (struct s_143316ee0_35 *)v2->f0x0_64;
                if (v9 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = (struct s_143316ee0_36 *)v2->f0x8_64;
                if (v10 == v5) {
                    v2->f0x8_64 = v10->f0x18_64;
                    self->f0x2b8_64 = 0;
                    v11 = (struct s_143316ee0_36 *)v2->f0x8_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_143316ee0_37 *)self->f0x2b0_64;
                    *(ptr_u *)(self->f0x2b8_64 + 16) = v12;
                    v12->f0x18_64 = self->f0x2b8_64;
                    *(uint128_u *)&self->f0x2b0_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    self->f0x238_64 = (uint64_t)&g_1463f0800;
    self->f0x1f0_64 = (uint64_t)&g_1463f0800;
    self->f0x1a8_64 = (uint64_t)&g_1463f0800;
    self->f0x160_64 = (uint64_t)&g_1463f0800;
    self->f0xc8_64 = (uint64_t)&g_1463f07c0;
    self->f0xf8_64 = (uint64_t)&g_1463f0780;
    self->f0x98_64 = (uint64_t)&g_1463f07c0;
    self->f0x68_64 = (uint64_t)&g_1463f07c0;
    self->f0x38_64 = (uint64_t)&g_1463f07c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)self))->dtor(); return;
}

struct class_1463f0880 *class_1463f0880::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0880_vtbl *)((void *)&g_1463f0880));
    ((struct class_1463f0840 *)((struct class_1463f0840 *)((uint64_t)this + 768)))->dtor();
    ((struct class_1463f0840 *)((struct class_1463f0840 *)((uint64_t)this + 56)))->dtor();
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
