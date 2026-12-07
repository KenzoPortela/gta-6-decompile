#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_14053c1d0.h"
#include "americas/src/sub_story/game/scene/scene_14053c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/network/network_140d5fa20.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517290.h"
#include "americas/src/sub_story/game/frontend/frontend_141618680.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ad40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445afeb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445aff80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b32a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b32c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/game/network/network_1445f0d60.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490040.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f5a0.h"
#include "americas/src/sub_story/game/text/text_145f19ee0.h"

uint64_t class_146634c20__vf4(uint64_t a1, struct class_146636ac0 *a2, struct s_140d078b0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v5;
    uint64_t v2;
    struct s_140d078b0_32 *v3;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13;
    struct class_1466357b0 *v7;
    uint32_t local_34;

    v1 = a6;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_140d078b0_32 *)a3->f0x0_64;
        v2 = VCALL(v3, 4)(v3);
    }
    v4 = (void *)a5;
    if (__builtin_expect(!!((uint32_t)v2 != 1), 0)) {
        v5 = (uint32_t)v2 - 3;
        if (v5 > 6) {
            return 0;
        }
        switch ((uint64_t)v5) {
        case 0:
            v6 = (void *)a2->f0x48_64;
            v7 = (struct class_1466357b0 *)VCALL(v6, 10)(v6, 432, 0);
            if (v7 != NULL) {
                ((struct class_146637080 *)((struct class_146637080 *)v7))->ctor(((struct class_146568df0 *)(a3->f0x0_64)), ((struct class_146568df0 *)(a3->f0x8_64)), ((struct class_14663e450 *)(a2->f0x18_64)), a4, *(uint32_u *)v4);
            }
            ((struct class_14663d940 *)((struct class_14663d940 *)((uint64_t)v7 + 320)))->ctor_2(((struct class_146637080 *)(v7)));
            *(ptr_u *)(((char *)((void *)v7)) + 320) = (void *)&g_146637f90;
            *(ptr_u *)(((char *)((void *)v7)) + 376) = (void *)&g_146638080;
            *(ptr_u *)(((char *)((void *)v7)) + 392) = (void *)&g_146638130;
            *(ptr_u *)(((char *)((void *)v7)) + 400) = (void *)&g_146638200;
            return (uint64_t)v7;
        case 1:
            v8 = (void *)a2->f0x48_64;
            v7 = (struct class_1466357b0 *)VCALL(v8, 10)(v8, 392, 0);
            if (v7 != NULL) {
                ((struct class_1466379a0 *)((struct class_1466379a0 *)v7))->ctor(((struct class_146568df0 *)(a3->f0x0_64)), ((struct s_14000b830_32 *)(a3->f0x8_64)), ((struct class_14663e450 *)(a2->f0x18_64)), a4, *(uint32_u *)v4);
            }
            ((struct class_14663def0 *)((struct class_14663def0 *)((uint64_t)v7 + 312)))->ctor(((struct class_1466379a0 *)(v7)));
            return (uint64_t)v7;
        case 2:
            v9 = (void *)a2->f0x48_64;
            v7 = (struct class_1466357b0 *)VCALL(v9, 10)(v9, 456, 0);
            if (v7 != NULL) {
                ((struct class_146637640 *)((struct class_146637640 *)v7))->ctor(((struct class_146568df0 *)(a3->f0x0_64)), a3->f0x8_64, ((struct class_14663e450 *)(a2->f0x18_64)), a4, *(uint32_u *)v4);
            }
            ((struct class_14663de40 *)((struct class_14663de40 *)((uint64_t)v7 + 400)))->ctor(((struct class_146637640 *)(v7)));
            return (uint64_t)v7;
        case 3:
            v10 = (void *)a2->f0x48_64;
            v7 = (struct class_1466357b0 *)VCALL(v10, 10)(v10, 448, 0);
            if (v7 != NULL) {
                ((struct class_146634ce0 *)((struct class_146634ce0 *)v7))->ctor(((struct class_146568df0 *)(a3->f0x0_64)), ((struct class_146568df0 *)(a3->f0x8_64)), ((struct class_14663e450 *)(a2->f0x18_64)), a4, *(uint32_u *)v4);
            }
            ((struct class_14663cad0 *)((struct class_14663cad0 *)((uint64_t)v7 + 368)))->ctor(((struct class_146634ce0 *)(v7)));
            return (uint64_t)v7;
        case 4:
            return 0;
        case 5:
            v11 = (void *)a2->f0x48_64;
            v7 = (struct class_1466357b0 *)VCALL(v11, 10)(v11, 216, 0);
            if (v7 == NULL) {
                return 0;
            }
            local_34 = *(uint32_u *)v4;
            ((struct class_14663c750 *)((struct class_14663c750 *)v7))->ctor(((struct class_14663e450 *)(a2->f0x18_64)), a3, a4, ((uint64_t)(&local_34)));
            break;
        case 6:
            v12 = (void *)a2->f0x48_64;
            v7 = (struct class_1466357b0 *)VCALL(v12, 10)(v12, 432, 0);
            if (v7 != NULL) {
                ((struct class_146637080 *)((struct class_146637080 *)v7))->ctor(((struct class_146568df0 *)(a3->f0x0_64)), ((struct class_146568df0 *)(a3->f0x8_64)), ((struct class_14663e450 *)(a2->f0x18_64)), a4, *(uint32_u *)v4);
            }
            ((struct class_14663d940 *)((struct class_14663d940 *)((uint64_t)v7 + 320)))->ctor_2(((struct class_146637080 *)(v7)));
            return (uint64_t)v7;
        default:
            __unreachable();
        }
    } else {
        v13 = (void *)a2->f0x48_64;
        v7 = (struct class_1466357b0 *)VCALL(v13, 10)(v13, 216, 0);
        if (v7 == NULL) {
            return 0;
        }
        ((struct class_14663cdd0 *)((struct class_14663cdd0 *)v7))->ctor(((struct class_146568df0 *)(a3->f0x0_64)), ((struct class_14663e450 *)(a2->f0x18_64)), a4, *(uint32_u *)v4);
    }
    return (uint64_t)v7;
}

struct class_14663cdd0 *class_14663cdd0::ctor(struct class_146568df0 *a2, struct class_14663e450 *a3, uint64_t a4, uint32_t a5)
{
    void *v1;

    ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->ctor_2(((uint64_t)(a3)), a4, a5);
    v1 = ((char *)((void *)this)) + 144;
    ((struct class_14663cd20 *)((struct class_14663cd20 *)v1))->ctor_2(((struct class_1466357b0 *)(this)));
    this->vt = ((struct class_14663cdd0_vtbl *)((void *)&g_14663cdd0));
    this->f0x18_64 = (uint64_t)&g_14663d088;
    *(ptr_u *)v1 = (void *)&g_14663d0a0;
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1407d50f0)(a2, 136);
    }
    this->f0xc8_64 = (uint64_t)a2;
    this->f0xd0_64 = 0;
    return this;
}

struct class_14663cd20 *class_14663cd20::ctor_2(struct class_1466357b0 *a2)
{
    this->vt = ((struct class_14663cd20_vtbl *)((void *)&g_14663cd20));
    this->f0x8_64 = 0;
    this->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    sub_140d07c30(a2, ((uint64_t)(this)));
    this->f0x10_64 = 0;
    return this;
}

void sub_140d07c30(struct class_1466357b0 *a1, uint64_t a2)
{
    a1->f0x6d_8 = (uint8_t)(((uint32_t)a2 - (uint32_t)(uint64_t)a1 + 3) >> 2);
    return;
}

struct class_1466357b0 *class_1466357b0::ctor_2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    ((struct class_146635500 *)((struct class_146635500 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1466357b0_vtbl *)((void *)&g_1466357b0));
    this->f0x18_64 = (uint64_t)&g_1466357a0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0;
    this->f0x6b_8 = this->f0x6b_8 | 1;
    this->f0x88_16 = 10;
    return this;
}

struct class_146635500 *class_146635500::ctor(uint64_t a2, uint64_t a3, uint32_t a4)
{
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->vt = ((struct class_146635500_vtbl *)((void *)&g_146635500));
    this->f0x18_64 = (uint64_t)&g_1466357a0;
    this->f0x20_64 = a2;
    this->f0x28_32 = a4;
    this->f0x2c_64 = 0xffffffff;
    this->f0x38_64 = a3;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x66_64 = 0;
    sub_140d07d00(this, 1);
    return this;
}

uint64_t sub_140d07d00(struct class_146635500 *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_140d07d50_0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = a1->f0x6a_16;
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        a1->f0x6a_16 = v1 & 0xbfff;
        v2 = (struct s_140d07d50_0 *)sub_145159650(((struct class_14663d2d0 *)(a1)));
        v3 = 0;
    } else {
        v4 = (uint32_t)v1 | 0x4000;
        a1->f0x6a_16 = v4;
        v2 = (struct s_140d07d50_0 *)a1->f0x48_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return v4;
        }
        v3 = (a2 & 0xffffffffffffff00) | 1;
    }
    return sub_140d07d50(v2, v3);
}

uint64_t sub_140d07d50(struct s_140d07d50_0 *a1, uint8_t a2)
{
    struct s_140d07d50_32 *v1;
    uint8_t v2;
    struct s_140d07d50_33 *v3;
    struct s_140d07d50_34 *v4;

    v1 = (struct s_140d07d50_32 *)sub_145159620(a1);
    v2 = v1->f0xa_8 & 1;
    if (__builtin_expect(!!(v2 != a2), 0)) {
        v3 = (struct s_140d07d50_33 *)sub_14515ba70(a1, 4);
        v3->f0xa_16 = a2 | ((uint32_t)v3->f0xa_16 & 0xfffffffe);
        v4 = (struct s_140d07d50_34 *)a1->f0x30_64;
        if (v4 != NULL && v4->f0x38_64 == 0) {
            return sub_1451598a0(v4);
        }
    } else {
        v3 = (struct s_140d07d50_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    }
    return (uint64_t)v3;
}

struct class_14663d940 *class_14663d940::ctor_2(struct class_146637080 *a2)
{
    void *v1, *v5;
    uint64_t v2, v6;
    struct class_14663bde0 *v3;
    uint32_t v4;
    uint32_t local_1c;

    ((struct class_14663d150 *)((struct class_14663d150 *)this))->ctor(((struct class_146636050 *)(a2)));
    this->vt = ((struct class_14663d940_vtbl *)((void *)&g_14663d940));
    this->f0x48_64 = (uint64_t)&g_146638130;
    this->f0x38_64 = (uint64_t)&g_146638080;
    this->f0x50_64 = (uint64_t)&g_146638200;
    v1 = *(ptr_u *)(this->f0x18_64 + 272);
    v2 = VCALL(v1, 10)(v1, &g_146638130);
    this->f0x58_64 = 0;
    this->f0x60_32 = v2;
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_1c = 323;
    v4 = ((uint32_t)v2 + 7) >> 3;
    v5 = (void *)v3->vt->vf14__purecall(v3, ((char *)((void *)this)) + 88, v4, &local_1c);
    this->f0x58_64 = (uint64_t)v5;
    if (__builtin_expect(!!(v4 != 1), 0)) {
        memset(v5, 0, v4);
    } else {
        *(uint8_t *)v5 = 0;
    }
    this->f0x68_8 = 0;
    v6 = this->f0x18_64 + 312;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xdf;
    return this;
}

struct class_14663d150 *class_14663d150::ctor(struct class_146636050 *a2)
{
    ((struct class_14663cd20 *)((struct class_14663cd20 *)this))->ctor_2(((struct class_1466357b0 *)(a2)));
    this->vt = ((struct class_14663d150_vtbl *)((void *)&g_14663d150));
    this->f0x38_64 = (uint64_t)&g_14663d220;
    this->f0x40_16 = 0;
    a2->f0xbc_16 = 0xffff;
    return this;
}

int32_t class_1466365e0::vf10()
{
    return *(uint32_u *)(this->f0x40_64 + 116);
}

struct class_146637080 *class_146637080::ctor(struct class_146568df0 *a2, struct class_146568df0 *a3, struct class_14663e450 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v4;
    uint32_t v2;
    uint8_t v3;
    uint128_t v5;
    uint128_t local_38;

    v1 = (void *)a5;
    ((struct class_146635100 *)((struct class_146635100 *)this))->ctor(a3, ((uint64_t)(a4)), v1, a6);
    this->vt = ((struct class_146637080_vtbl *)((void *)&g_146637080));
    this->f0x18_64 = (uint64_t)&g_146637498;
    if (a2 != NULL) {
        sub_1407d50f0(a2);
    }
    this->f0x110_64 = (uint64_t)a2;
    this->f0x13c_32 = 0;
    this->f0x138_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    this->f0x20_64 = (uint64_t)a4;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   & 0xff00;
    if (__builtin_expect(!!(v2 != 0x8400), 0)) {
        v3 = this->f0x138_8;
    } else {
        v4 = (void *)a2->f0x50_64;
        if (v4 != NULL) {
            v5 = *(uint128_t *)v4;
        } else {
            v5 = 0;
        }
        local_38 = v5;
        this->vt->vf20(this, &local_38);
        v3 = this->f0x138_8 | 0x40;
    }
    this->f0x6b_8 = this->f0x6b_8 | 4;
    this->f0x138_8 = (v3 & 0xcc) + 1;
    if (v1 != NULL) {
        if (__builtin_expect(!!(VCALL(v1, 68)(v1)   != (uint64_t)a3), 0)) {
            sub_1419938f0(((struct class_14663d2d0 *)(this)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
    }
    return this;
}

struct class_146635100 *class_146635100::ctor(struct class_146568df0 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    ((struct class_146636050 *)((struct class_146636050 *)this))->ctor(a2, ((void *)(a3)), a4, a5);
    this->vt = ((struct class_146635100_vtbl *)((void *)&g_146635100));
    this->f0x18_64 = (uint64_t)&g_1466354f0;
    sub_140d08030(((char *)((void *)this)) + 216);
    this->f0x108_64 = 0;
    this->f0x6b_8 = this->f0x6b_8 | 2;
    return this;
}

void *sub_140d08030(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 11) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

struct class_146636050 *class_146636050::ctor(struct class_146568df0 *a2, void *a3, void *a4, uint32_t a5)
{
    ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->ctor_2(((uint64_t)(a3)), ((uint64_t)(a4)), a5);
    this->vt = ((struct class_146636050_vtbl *)((void *)&g_146636050));
    this->f0x18_64 = (uint64_t)&g_1466357a0;
    if (a2 != NULL) {
        sub_1407d50f0(a2);
    }
    this->f0xb0_64 = (uint64_t)a2;
    this->f0xb8_64 = 0;
    this->f0xc0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0x6a_8 = this->f0x6a_8 | 0x80;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb8_32 = 16;
    return this;
}

uint64_t class_146635100::vf20(struct s_140725550_2 *a2)
{
    float v1, v3, v5, v6, v8, v9;
    uint8_t v2;
    bool v4, v7, v10;
    uint128_t v11, v13;
    uint16_t v12;
    uint64_t v14;
    uint8_t local_38[16];

    sub_140d081c0(((struct class_14663d2d0 *)(this)), local_38);
    v1 = a2->f0x0_f32;
    v2 = 1;
    v3 = *(float_u *)local_38;
    v4 = f32_unordered(v1, v3);
    if (!f32_lessgreater(v1, v3) && !v4) {
        v5 = a2->f0x8_f32;
        v6 = *(float_u *)&local_38[8];
        v7 = f32_unordered(v5, v6);
        if (!f32_lessgreater(v5, v6) && !v7) {
            v8 = a2->f0x4_f32;
            v9 = *(float_u *)&local_38[4];
            v10 = f32_unordered(v8, v9);
            if (__builtin_expect(!!(!f32_lessgreater(v8, v9) && !v10), 0)) {
                v2 = *(float_u *)&local_38[12] != a2->f0xc_f32;
            }
        }
    }
    ((struct class_146635500 *)((struct class_146635500 *)this))->vf20(a2);
    v11 = a2->f0x8_64;
    v12 = this->f0x6a_16;
    v13 = v_fcmp_ugt32x4(v11, (uint128_t)a2->f0x0_64);
    if (__builtin_expect(!!((~v_shuffle32x4(v13, v13, 0, 0, 5, 5) & v_eq32x4(v11, v11) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
        v14 = (uint32_t)v12 | 1;
    } else {
        v14 = (uint32_t)v12 & 0xfffe;
    }
    this->f0x6a_16 = v14;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return this->vt->vf21(this);
    }
    return v14;
}

void class_146635500::vf20(struct s_140725550_2 *a2)
{
    sub_140d08200(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), a2); return;
}

uint64_t sub_140d081c0(struct s_145159650_0 *a1, void *a2)
{
    struct s_140d081c0_32 *v1;
    uint128_t v2;

    v1 = (struct s_140d081c0_32 *)sub_14059d140(sub_145159650(a1), 2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_140d081c0_32 *)v1->f0x8_64;
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    } else {
        v2 = 0;
    }
    *(uint128_t *)a2 = v2;
    return (uint64_t)v1;
}

void sub_140d08200(struct s_14515ba70_0 *a1, struct s_140d08200_1 *a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct class_1466320f8 *v3;
    void *v4;
    uint32_t local_1c;

    v1 = ((uint64_t)(sub_14515ba70(a1, 0x10000)));
    if (__builtin_expect(!!(a2->f0x8_f32 > a2->f0x0_f32), 0)) {
        if (a2->f0xc_f32 > a2->f0x4_f32) {
            v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_1c = 71;
            v3 = (struct class_1466320f8 *)v2->vt->vf14__purecall(v2, a1, 32, &local_1c);
            v3->f0x8_32 = 1;
            v3->vt = ((struct class_1466320f8_vtbl *)((void *)&g_1466320f8));
            v4 = ((char *)((void *)v3)) + 16;
            *(uint128_t *)v4 = 0;
            *(uint128_t *)v4 = *(uint128_t *)a2;
            sub_140ea8520(((struct s_140d46430_0 *)(v1 + 64)), &g_149e302a8, ((struct s_140ea8520_2 *)(v3)));
            sub_14503e5c0(((struct class_146568df0 *)(v3)));
            return;
        }
    }
    sub_140d46430(((struct s_140d46430_0 *)(v1 + 64)), 2); return;
}

int32_t sub_140d082c0(void)
{
    return 0x8000;
}

void sub_140d082d0(struct s_140d082d0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140d082d0_32 *v1;
    uint64_t v2, v8, v10, v11, v14, v15, v22, v25;
    uint32_t v3, v4, v5, v18, v24, v26;
    struct s_140d082d0_34 *v6;
    struct s_140d082d0_35 *v7;
    int32_t v9, v19;
    struct s_1409d0020_3 *v12;
    struct s_140d082d0_36 *v13;
    struct s_14110bfe0_0 *v16;
    struct s_140d082d0_33 *v17;
    uint8_t v20;
    struct s_140d082d0_38 *v21;
    struct s_140d3e510_1 *v23;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_a0[8];
    uint8_t local_80[48];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140d082d0_32 *)a1->f0x98_64;
    v2 = a5;
    local_d0 = (uint64_t)a3;
    local_c8 = (uint64_t)a2;
    v1->f0x40_32 = v1->f0x40_32 + 1;
    *(ptr_u *)&local_80[40] = v1;
    local_50 = v2;
    v3 = a4;
    v4 = 0;
    while (v4 != v3) {
        *(uint8_t *)local_80 = 0;
        *(uint64_u *)&local_80[4] = 0xffffffffffffffff;
        *(uint32_u *)&local_80[12] = 0xffffffff;
        *(uint8_t *)&local_80[16] = 0;
        *(uint64_u *)&local_80[20] = 0xffffffff;
        *(uint64_u *)&local_80[32] = 0;
        sub_140bd4e40(&local_50, ((struct s_140bd4e40_1 *)(local_80)));
        v5 = (uint32_t)*(uint8_t *)local_80 & 0xf;
        if (v5 != 0 && v5 != 6) goto continue_b17;
        v6 = (struct s_140d082d0_34 *)local_d0;
        v7 = (struct s_140d082d0_35 *)v6->f0xa0_64;
        v8 = v7->f0x148_64 + ((int64_t)*(int32_u *)&local_80[4] << 4);
        v9 = *(uint32_u *)v8;
        v10 = *(int32_u *)(v8 + 8);
        v11 = v9 != 0 ? (int64_t)v9 * 24 + v7->f0x118_64 : (uint64_t)v7 + 352;
        sub_140d08610(((struct s_140d08610_0 *)(a1->f0x98_64)), local_c0, *(uint32_u *)v11, ((void *)(*(uint64_u *)(v11 + 8))), *(uint64_u *)(v11 + 16));
        v12 = ((struct s_14059c4b0_33 *)(*(ptr_u *)local_c0));
        *(ptr_u *)local_b8 = v12;
        sub_140d3e9b0(v6, &local_48, v10);
        v13 = (struct s_140d082d0_36 *)local_48;
        sub_1409d0020(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), local_a0, v13, v12);
        v14 = *(uint64_u *)local_a0;
        if ((int64_t)v14 < 0) {
            v15 = __clobbered_rdx;
            v16 = NULL;
        } else {
            v15 = a1->f0x28_64;
            v17 = ((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40));
            while (v15 > v14) {
                v17 = (struct s_140d082d0_33 *)v17->f0x8_64;
                v15 = v17->f0x0_64;
            }
            v16 = (struct s_14110bfe0_0 *)(v17->f0x10_64 + (((uint32_t)v14 - v15) << 6) + 16);
        }
        v18 = v13->f0x18_32;
        v13->f0x18_32 = v18 - 1;
        v3 = v3;
        if (v18 == 1) {
            sub_140d0a190(v13, v15);
        }
        sub_140d3d810(local_b8);
        if (v16 == NULL) goto continue_b17;
        v19 = *(uint32_u *)&local_80[20];
        if (v19 > 0) {
            sub_140d093c0(((struct class_14663ea80 *)(local_d0)), ((struct s_140d093c0_1 *)(local_a0)), *(uint8_t *)&local_80[16], (uint32_t)v19);
            sub_14110bfe0(v16, local_b8, ((struct s_1402bc1e0_32 *)(a1->f0x98_64)), ((struct s_14041fc70_0 *)(local_a0)), a6);
            v20 = *(uint8_t *)local_b8;
        } else {
            v21 = ((struct s_140bd55e0_33 *)(*(ptr_u *)(local_d0 + 160)));
            if ((uint8_t)v5 != 0 && v5 != 6) {
                *(uint64_u *)local_a0 = *(uint64_u *)(v21->f0x78_64 + ((uint64_t)*(uint32_u *)&local_80[12] << 3));
                v22 = (uint32_t)sub_145490040(local_a0);
            } else {
                v22 = *(int32_u *)&local_80[12];
            }
            v23 = (struct s_140d3e510_1 *)local_d0;
            *(uint128_t *)local_b8 = *(uint128_u *)((v22 << 4) + v21->f0x148_64);
            sub_140d08680(((struct s_1402bc1e0_32 *)(a1->f0x98_64)), ((struct s_140596330_34 *)(local_a0)), v23, ((struct s_14007c4d0_32 *)(local_b8)));
            sub_14110bfe0(v16, local_c0, ((struct s_1402bc1e0_32 *)(a1->f0x98_64)), ((struct s_14041fc70_0 *)(local_a0)), a6);
            v20 = *(uint8_t *)local_c0;
        }
        v24 = *(uint32_u *)local_a0;
        if (__builtin_expect(!!((v24 & 0x1e) > 9), 0)) {
            if ((v24 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
            }
        }
        if (v20 == 0) {
            *(uint8_t *)local_c8 = 0;
            v25 = *(uint64_u *)&local_80[40] + 64;
            *(uint32_u *)v25 = *(uint32_u *)v25 - 1;
            return;
        }
    continue_b17:
        v26 = v4 + 1;
        v4 = v26;
    }
    *(uint8_t *)local_c8 = 1;
    v25 = *(uint64_u *)&local_80[40] + 64;
    *(uint32_u *)v25 = *(uint32_u *)v25 - 1;
    return;
}

void sub_140d08610(struct s_140d08610_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_140d08610_33 *v1;
    uint32_t v2;
    uint64_t local_28;

    v1 = (struct s_140d08610_33 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))), a4, a5);
    local_28 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_140d3d8d0(((struct s_1402bc1e0_32 *)(a1)), a2, a3, &local_28);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

__regs_t sub_140d08680(struct s_140d08680_0 *a1, struct s_140d08680_1 *a2, struct s_140d3e510_1 *a3, struct s_140d08680_3 *a4)
{
    struct s_140d08730_2 *v1;
    uint128_t v2;
    int32_t v3;
    void *v4;

    if (a4->f0xc_32 != 0 || a4->f0x8_32 != 0 || a4->f0x0_32 != 0) {
        v1 = (struct s_140d08730_2 *)sub_140d3e510(a1, a3, a4);
        if (v1 != NULL) {
            return __tailcall(sub_140d08730(((void *)(a1->f0x200_64)), a2, v1));
        }
    }
    sub_140d3d9e0();
    v2 = *(uint128_u *)&g_149e31270;
    v3 = *(uint32_u *)&g_149e31260;
    v4 = *(ptr_u *)&g_149e31268;
    a2->f0x0_32 = v3;
    a2->f0x8_64 = (uint64_t)v4;
    *(uint128_u *)(((char *)((void *)a2)) + 16) = v2;
    if (__builtin_expect(!!((v3 & 0x1e) <= 9), 1)) {
        return __regs(  v3,   v2);
    }
    if ((v3 >> 9) & 1) {
        return __tailcall(sub_140d069b0(v4));
    }
    return __tailcall(sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260))));
}

__regs_t sub_140d08730(void *a1, struct s_140d08730_1 *a2, struct s_140d08730_2 *a3)
{
    uint128_t xmm0;
    uint32_t v1, v2, v5;
    void *v3;
    struct s_145490100_0 *v4;
    uint64_t v6;

    v1 = a3->f0x90_32 - 1;
    if (v1 > 3) {
        if (a1 == a3) {
            sub_140d3d9e0();
            xmm0 = *(uint128_u *)&g_149e31270;
            v2 = *(uint32_u *)&g_149e31260;
            v3 = *(ptr_u *)&g_149e31268;
            a2->f0x0_32 = v2;
            a2->f0x8_64 = (uint64_t)v3;
            *(uint128_u *)&a2->f0x10_8 = xmm0;
            if ((v2 & 0x1e) < 10) {
                return __regs(  v2,   xmm0);
            }
            if ((v2 >> 9) & 1) {
                return __tailcall(sub_140d069b0(v3));
            }
            v4 = (struct s_145490100_0 *)&g_149e31260;
        } else {
            sub_140d08860();
            xmm0 = *(uint128_u *)&g_149e31298;
            v5 = *(uint32_u *)&g_149e31288;
            v3 = *(ptr_u *)&g_149e31290;
            a2->f0x0_32 = v5;
            a2->f0x8_64 = (uint64_t)v3;
            *(uint128_u *)&a2->f0x10_8 = xmm0;
            if ((v5 & 0x1e) < 10) {
                return __regs(  v5,   xmm0);
            }
            if ((v5 >> 9) & 1) {
                return __tailcall(sub_140d069b0(v3));
            }
            v4 = (struct s_145490100_0 *)&g_149e31288;
        }
        return __tailcall(sub_145490100(v4));
    }
    v6 = *(int32_u *)(g_14676b320 + ((uint64_t)v1 << 2)) + (uint64_t)g_14676b320;
    switch ((uint64_t)v1) {
    case 0:
        a2->f0x0_32 = 1;
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 0;
        return __regs(  v6,   xmm0);
    case 1:
        a2->f0x0_32 = 2;
        break;
    case 2:
        a2->f0x0_32 = 3;
        break;
    case 3:
        a2->f0x0_32 = 4;
        a2->f0x8_64 = 0;
        a2->f0x10_64 = 0xfff8000000000000;
        return __regs(  0xfff8000000000000,   xmm0);
    default:
        __unreachable();
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    return __regs(  v6,   xmm0);
}

void sub_140d08860(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e312a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e312a8);
        if (*(uint32_u *)&g_149e312a8 == -1) {
            sub_1405960e0(((struct s_14041fc70_0 *)(&g_149e31288)), 0);
            ((int32_t (*)(FD_ANYARGS))atexit)(sub_1445e1980, 0);
            sub_1455db934(&g_149e312a8); return;
        }
    }
    return;
}

struct class_1466374b0 *class_1466374b0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void *class_14673d360::vf27(void *a2)
{
    struct s_140d08900_33 *v1;
    uint64_t v2, v27, v31, v35;
    uint8_t v3, v23, v24;
    struct s_140d08900_38 *v4;
    uint32_t v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v26, v28, v30, v32, v34, v36, v39,
        v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_140d08900_42 *v7;
    struct s_140d08900_47 *v10;
    struct s_140d08900_34 *v19;
    void *v20;
    struct s_140d08900_35 *v21;
    struct s_140d08900_36 *v22;
    struct s_140d08900_40 *v25;
    struct s_140d08900_45 *v29;
    struct s_140d08900_50 *v33;
    struct s_140d08900_52 *v37;
    struct s_140d08900_53 *v38;
    uint8_t local_1a9[17];
    uint8_t local_198[24];
    uint8_t local_178[24];
    uint8_t local_158[20];
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint32_t local_a8;
    uint8_t local_88[17];
    uint8_t local_68[17];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    v2 = v1->f0x10_64;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)&local_1a9[1] = v2;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), ((char *)((void *)this)) + 64);
    v3 = this->f0x5c_8;
    *(uint32_u *)local_88 = 1;
    *(uint64_u *)&local_88[8] = 0;
    *(uint8_t *)&local_88[16] = v3 & 1;
    *(uint32_u *)local_68 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[16] = (v3 >> 1) & 1;
    if ((*(uint8_t *)(this->f0x28_64 + 136) & 0x10) != 0) {
        v4 = (struct s_140d08900_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_1a9[1] + 536))), ((void *)("type")), 4, 0);
        *(ptr_u *)local_138 = v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), local_138);
        sub_140ea93a0(((struct s_140a869e0_0 *)(local_d8)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(&local_108)));
        v5 = local_108;
        if ((v5 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
            }
        }
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v4, __noarg);
        }
        v7 = (struct s_140d08900_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_1a9[1] + 536))), ((void *)("bubbles")), 7, 0);
        *(ptr_u *)local_198 = v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_138)), local_198);
        sub_140ea93a0(((struct s_140a869e0_0 *)(&local_108)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_138)));
        v8 = *(uint32_u *)local_138;
        if ((v8 & 0x1e) >= 10) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
            }
        }
        v9 = v7->f0x18_32;
        v7->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        v10 = (struct s_140d08900_47 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_1a9[1] + 536))), ((void *)("cancelable")), 10, 0);
        *(ptr_u *)local_178 = v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_198)), local_178);
        sub_140ea93a0(((struct s_140a869e0_0 *)(local_138)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_198)));
        v11 = *(uint32_u *)local_198;
        if (__builtin_expect(!!((v11 & 0x1e) >= 10), 0)) {
            if ((v11 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_198)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_198)));
            }
        }
        v12 = v10->f0x18_32;
        v10->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_140d0a190(v10, __noarg);
        }
        *(uint32_u *)local_198 = 0;
        *(uint32_u *)local_178 = 0;
        *(uint32_u *)local_158 = 0;
        *(uint64_u *)&local_198[8] = 0;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_158[8] = 0;
        this->vt->vf4(this, local_1a9, local_d8, local_198);
        if (*(uint8_t *)local_1a9 == 1) {
            sub_145490090(((struct s_14041fc70_0 *)(&local_a8)), ((struct s_140d5fa90_0 *)(local_198)));
        }
        this->vt->vf4(this, local_1a9, &local_108, local_178);
        if (*(uint8_t *)local_1a9 == 1) {
            sub_145490090(((struct s_14041fc70_0 *)(local_88)), ((struct s_140d5fa90_0 *)(local_178)));
        }
        this->vt->vf4(this, local_1a9, local_138, local_158);
        if (*(uint8_t *)local_1a9 == 1) {
            sub_145490090(((struct s_14041fc70_0 *)(local_68)), ((struct s_140d5fa90_0 *)(local_158)));
        }
        v13 = *(uint32_u *)local_158;
        if (__builtin_expect(!!((v13 & 0x1e) >= 10), 0)) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_158)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_158)));
            }
        }
        v14 = *(uint32_u *)local_178;
        if ((v14 & 0x1e) >= 10) {
            if ((v14 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_178)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_178)));
            }
        }
        v15 = *(uint32_u *)local_198;
        if ((v15 & 0x1e) >= 10) {
            if ((v15 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_198)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_198)));
            }
        }
        v16 = local_128;
        if ((v16 & 0x1e) >= 10) {
            if ((v16 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
            }
        }
        sub_140a86af0(local_130);
        v17 = local_f8;
        if ((v17 & 0x1e) >= 10) {
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_f8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_f8)));
            }
        }
        sub_140a86af0(local_100);
        v18 = local_c8;
        if ((v18 & 0x1e) >= 10) {
            if ((v18 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
            }
        }
        sub_140a86af0(local_d0);
    }
    sub_140d04910(v1, a2, ((void *)(this->vt->vf26(this))), 3, ((uint64_t)(&local_a8)));
    v19 = ((struct s_140d08900_34 *)(*(ptr_u *)a2));
    if ((void *)v19 == this) {
        v20 = ((char *)((void *)v19)) + 80;
    } else {
        v21 = (struct s_140d08900_35 *)this->f0x48_64;
        if (v21 != NULL) {
            v21->f0x8_32 = (v21->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(((char *)((void *)v19)) + 72);
        v19->f0x48_64 = this->f0x48_64;
        v22 = (struct s_140d08900_36 *)this->f0x50_64;
        if (v22 != NULL) {
            v22->f0x8_32 = (v22->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(((char *)((void *)v19)) + 80);
        v19->f0x50_64 = this->f0x50_64;
        v20 = ((char *)((void *)v19)) + 80;
    }
    v23 = (v19->f0x5c_8 & 0xfb) | (this->f0x5c_8 & 4);
    v24 = (v23 & 0xf7) | (this->f0x5c_8 & 8);
    v19->f0x5c_8 = v23;
    v19->f0x5c_8 = (v24 & 0xef) | (this->f0x5c_8 & 0x10);
    v19->f0x5c_8 = v24;
    v19->f0x58_32 = this->f0x58_32;
    if ((*(uint8_t *)(this->f0x28_64 + 136) & 0x10) != 0) {
        v25 = (struct s_140d08900_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_1a9[1] + 536))), ((void *)("target")), 6, 0);
        *(ptr_u *)&local_1a9[9] = v25;
        *(ptr_u *)local_138 = v25;
        v25->f0x18_32 = v25->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), local_138);
        sub_140ea93a0(((struct s_140a869e0_0 *)(local_d8)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(&local_108)));
        v26 = local_108;
        if ((v26 & 0x1e) >= 10) {
            if ((v26 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
            }
        }
        v27 = *(uint64_u *)&local_1a9[9] + 24;
        v28 = *(uint32_u *)v27;
        *(uint32_u *)v27 = v28 - 1;
        if (v28 == 1) {
            sub_140d0a190(((struct s_1402bd670_32 *)(*(uint64_u *)&local_1a9[9])), __noarg);
        }
        v29 = (struct s_140d08900_45 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_1a9[1] + 536))), ((void *)("currentTarget")), 13, 0);
        *(ptr_u *)&local_1a9[9] = v29;
        *(ptr_u *)local_198 = v29;
        v29->f0x18_32 = v29->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_138)), local_198);
        sub_140ea93a0(((struct s_140a869e0_0 *)(&local_108)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_138)));
        v30 = *(uint32_u *)local_138;
        if ((v30 & 0x1e) >= 10) {
            if ((v30 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
            }
        }
        v31 = *(uint64_u *)&local_1a9[9] + 24;
        v32 = *(uint32_u *)v31;
        *(uint32_u *)v31 = v32 - 1;
        if (v32 == 1) {
            sub_140d0a190(((struct s_1402bd670_32 *)(*(uint64_u *)&local_1a9[9])), __noarg);
        }
        v33 = (struct s_140d08900_50 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_1a9[1] + 536))), ((void *)("eventPhase")), 10, 0);
        *(ptr_u *)&local_1a9[1] = v33;
        *(ptr_u *)local_178 = v33;
        v33->f0x18_32 = v33->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_198)), local_178);
        sub_140ea93a0(((struct s_140a869e0_0 *)(local_138)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_198)));
        v34 = *(uint32_u *)local_198;
        if ((v34 & 0x1e) >= 10) {
            if ((v34 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_198)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_198)));
            }
        }
        v35 = *(uint64_u *)&local_1a9[1] + 24;
        v36 = *(uint32_u *)v35;
        *(uint32_u *)v35 = v36 - 1;
        if (v36 == 1) {
            sub_140d0a190(((struct s_1402bd670_32 *)(*(uint64_u *)&local_1a9[1])), __noarg);
        }
        *(uint32_u *)local_198 = 0;
        *(uint32_u *)local_178 = 0;
        *(uint32_u *)local_158 = 0;
        *(uint64_u *)&local_198[8] = 0;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_158[8] = 0;
        this->vt->vf4(this, local_1a9, local_d8, local_198);
        if (*(uint8_t *)local_1a9 == 1 && (*(uint32_u *)local_198 & 0x1f) == 12) {
            v37 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_198[16]));
            if (*(uint64_u *)v20 != (uint64_t)v37) {
                if (v37 != NULL) {
                    v37->f0x8_32 = (v37->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140d05770(v20);
                *(ptr_u *)v20 = v37;
            }
        }
        this->vt->vf4(this, local_1a9, &local_108, local_178);
        if (*(uint8_t *)local_1a9 == 1 && (*(uint32_u *)local_178 & 0x1f) == 12) {
            v38 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_178[16]));
            if (v19->f0x48_64 != (uint64_t)v38) {
                if (v38 != NULL) {
                    v38->f0x8_32 = (v38->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140d05770(((char *)((void *)v19)) + 72);
                v19->f0x48_64 = (uint64_t)v38;
            }
        }
        this->vt->vf4(this, local_1a9, local_138, local_158);
        if (*(uint8_t *)local_1a9 == 1) {
            sub_140d5fa20(((struct s_140242ce0_33 *)(local_158)), local_1a9);
            v19->f0x58_32 = *(uint32_u *)&local_158[16];
        }
        v39 = *(uint32_u *)local_158;
        if ((v39 & 0x1e) >= 10) {
            if ((v39 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_158)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_158)));
            }
        }
        v40 = *(uint32_u *)local_178;
        if ((v40 & 0x1e) >= 10) {
            if ((v40 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_178)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_178)));
            }
        }
        v41 = *(uint32_u *)local_198;
        if ((v41 & 0x1e) >= 10) {
            if ((v41 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_198)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_198)));
            }
        }
        v42 = local_128;
        if ((v42 & 0x1e) >= 10) {
            if ((v42 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
            }
        }
        sub_140a86af0(local_130);
        v43 = local_f8;
        if ((v43 & 0x1e) >= 10) {
            if ((v43 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_f8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_f8)));
            }
        }
        sub_140a86af0(local_100);
        v44 = local_c8;
        if ((v44 & 0x1e) >= 10) {
            if ((v44 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
            }
        }
        sub_140a86af0(local_d0);
    }
    v45 = *(uint32_u *)local_68;
    if ((v45 & 0x1e) > 9) {
        if ((v45 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v46 = *(uint32_u *)local_88;
    if ((v46 & 0x1e) > 9) {
        if ((v46 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    v47 = local_a8;
    if ((v47 & 0x1e) > 9) {
        if ((v47 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    return a2;
}

uint64_t class_14673d360::vf26()
{
    return *(uint64_u *)sub_140d04fb0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))));
}

int8_t sub_140d09320(struct s_140d09320_0 *a1, struct s_140d09600_0 *a2, struct s_140d097d0_1 *a3, void *a4)
{
    uint64_t v1;
    struct s_140d09320_32 *v2;
    void *v3;
    struct s_140d09600_0 *v4, *v5;

    v1 = sub_140d097d0(a2, a3, a4);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return 1;
    }
    v2 = (struct s_140d09320_32 *)a1->f0x80_64;
    v3 = ((char *)((void *)a1)) + 112;
    if (v3 == v2) {
        return 0;
    }
    v4 = a2;
    do {
        v5 = (struct s_140d09600_0 *)v2->f0x20_64;
        if (v5 == a2) goto continue_b7;
        if ((uint8_t)sub_140d09600(v5, v4) == 0) goto continue_b7;
        v1 = sub_140d097d0(((struct s_140d075d0_0 *)(v2->f0x20_64)), a3, a4);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        v4 = (struct s_140d09600_0 *)v2->f0x20_64;
    continue_b7:
        v2 = (struct s_140d09320_32 *)v2->f0x10_64;
    } while (v3 != v2);
    return 0;
}

__regs_t sub_140d093c0(struct s_140d093c0_0 *a1, struct s_140d093c0_1 *a2, uint8_t a3, int32_t a4)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    struct s_140d093c0_33 *v3;
    uint32_t v4, v7, v10;
    struct s_140d093c0_34 *v5;
    uint128_t v6;
    void *v8;
    struct s_145490100_0 *v9;
    uint64_t local_18;

    if (a4 >= 1) {
        if (a3 != 3) {
            if (a3 > 26) goto L_b15;
            v1 = a3;
            v2 = *(int32_u *)(g_146769fc0 + (v1 << 2)) + (uint64_t)g_146769fc0;
            switch (v1) {
            case 0: case 2: case 3: case 7: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
                goto L_b15;
            case 1:
                ((void (*)(FD_ANYARGS))sub_140d3e9b0)(a1, &local_18, (uint32_t)a4,   &xmm0);
                ((struct s_140ea9340_0 * (*)(FD_ANYARGS))sub_140ea9340)(a2, &local_18,   &v2);
                v3 = (struct s_140d093c0_33 *)local_18;
                v4 = v3->f0x18_32;
                v3->f0x18_32 = v4 - 1;
                if (v4 != 1) {
                    return __regs(  v2,   xmm0);
                }
                ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v3, &local_18,   &xmm0,   &v2);
                return __regs(  v2,   xmm0);
            case 4:
                v2 = *(uint32_u *)(*(uint64_u *)(a1->f0xa0_64 + 232) + ((uint64_t)(uint32_t)a4 << 2));
                a2->f0x0_32 = 3;
                break;
            case 5: case 8: case 22: case 23: case 24: case 25: case 26:
                v5 = (struct s_140d093c0_34 *)((void * (*)(FD_ANYARGS))sub_140d3eba0)(a1, (uint32_t)a4, 192,   &v6);
                a2->f0x0_32 = 11;
                a2->f0x8_64 = 0;
                a2->f0x10_64 = (uint64_t)v5;
                if (v5 != NULL) {
                    v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
                }
                return __regs(  (uint64_t)a2,   v6);
            case 6:
                ((void (*)(FD_ANYARGS))sub_141180fb0)(*(uint64_u *)(a1->f0xa0_64 + 200), (uint32_t)a4, 192,   &v2,   &xmm0);
                a2->f0x0_32 = 4;
                a2->f0x8_64 = 0;
                a2->f0x10_64 = xmm0;
                return __regs(  v2,   xmm0);
            case 10:
                a2->f0x0_32 = 1;
                a2->f0x8_64 = 0;
                a2->f0x10_8 = 0;
                return __regs(  v2,   xmm0);
            case 11:
                a2->f0x0_32 = 1;
                a2->f0x8_64 = 0;
                a2->f0x10_8 = 1;
                return __regs(  v2,   xmm0);
            case 12:
                sub_140d08860();
                xmm0 = *(uint128_u *)&g_149e31298;
                v7 = *(uint32_u *)&g_149e31288;
                v8 = *(ptr_u *)&g_149e31290;
                a2->f0x0_32 = v7;
                a2->f0x8_64 = (uint64_t)v8;
                *(uint128_u *)&a2->f0x10_8 = xmm0;
                if ((v7 & 0x1e) < 10) {
                    return __regs(  v7,   xmm0);
                }
                if ((v7 >> 9) & 1) {
                    return __tailcall(sub_140d069b0(v8));
                }
                v9 = (struct s_145490100_0 *)&g_149e31288;
                return __tailcall(sub_145490100(v9));
            default:
                __unreachable();
            }
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)(a1->f0xa0_64 + 208) + ((uint64_t)(uint32_t)a4 << 2));
            a2->f0x0_32 = 2;
        }
        a2->f0x8_64 = 0;
        a2->f0x10_32 = v2;
        return __regs(  v2,   xmm0);
    }
L_b15:
    sub_140d3d9e0();
    xmm0 = *(uint128_u *)&g_149e31270;
    v10 = *(uint32_u *)&g_149e31260;
    v8 = *(ptr_u *)&g_149e31268;
    a2->f0x0_32 = v10;
    a2->f0x8_64 = (uint64_t)v8;
    *(uint128_u *)&a2->f0x10_8 = xmm0;
    if (__builtin_expect(!!((v10 & 0x1e) < 10), 1)) {
        return __regs(  v10,   xmm0);
    }
    if ((v10 >> 9) & 1) {
        return __tailcall(sub_140d069b0(v8));
    }
    v9 = (struct s_145490100_0 *)&g_149e31260;
    return __tailcall(sub_145490100(v9));
}

struct class_146636f80 *class_146636f80::vf0(uint32_t a2)
{
    struct class_146636e50 *v1;
    struct s_140d095a0_32 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146636f80_vtbl *)((void *)&g_146636f80));
    v1 = (struct class_146636e50 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    this->vt = ((struct class_146636f80_vtbl *)((void *)&g_146638d00));
    v2 = (struct s_140d095a0_32 *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(&v2->f0x10_64, 2)(((char *)((void *)v2)) + 16);
    }
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

int32_t sub_140d09600(struct s_140d09600_0 *a1, void *a2)
{
    void *v1, *v4;
    struct s_140d09600_32 *v2;
    uint64_t v3, v6, v7, v8;
    uint32_t v5;

    v1 = (void *)(a1->f0x60_64 + 144);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140d09600_32 *)a1->f0x60_64;
    v3 = v2->f0x80_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)v2->f0x78_64;
        if (*(uint64_u *)v4 == (uint64_t)a2) {
            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        } else {
            v6 = v3 - 1;
            v7 = 0;
            for (;;) {
                if (v6 == v7) {
                    v8 = v3;
                    break;
                }
                v8 = v7 + 1;
                if (*(uint64_u *)(((char *)(v4)) + (v7 << 3) + 8) == (uint64_t)a2) break;
                v7 = v8;
            }
            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v8 < v3);
        }
    } else {
        v5 = 0;
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v5;
}

struct class_14674a830 *class_14674a830::vf0(uint64_t a2)
{
    struct class_14674a830 *self = this;
    void *v1, *v3, *v4;
    uint8_t v2;
    struct class_14663bde0 *v5;

    self->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
    v1 = (void *)self->f0x18_64;
    v2 = ((void *)v1 == &self->f0x20_64) | (v1 == NULL);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        VCALL(v1, 2)(v1, v2);
    }
    v3 = (void *)self->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, self->f0x58_64);
    }
    self->f0x20_64 = (uint64_t)&g_14674a950;
    v4 = (void *)self->f0x48_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    ((struct class_14674aa20 *)((struct class_14674aa20 *)&self->f0x20_64))->dtor();
    if ((uint32_t)a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, self);
    }
    return self;
}

uint64_t class_146636e20::vf1(void *a2)
{
    void *v1, *v3, *v4, *v5, *v6;
    int64_t v2;
    uint8_t local_40[16];

    v1 = ((char *)((void *)this)) + 24;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    VCALL(a2, 1)(a2, local_40);
    v2 = sub_141661e80(((char *)((void *)this)) + 56, ((struct s_140045f20_0 *)(local_40)));
    v3 = (void *)this->f0x38_64;
    v4 = *(ptr_u *)local_40;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4, *(uint64_u *)&local_40[8]);
    }
    if (v2 < 0) {
        return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    }
    v5 = ((char *)(v3)) + (v2 << 5);
    if (*(uint32_u *)(((char *)(v5)) + 32) == 0 && *(uint64_u *)(((char *)(v5)) + 40) == (uint64_t)a2) {
        VCALL(a2, 1)(a2, local_40);
        sub_140d09d10(((char *)((void *)this)) + 56, ((struct s_140045f20_0 *)(local_40)));
        v6 = *(ptr_u *)local_40;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6, *(uint64_u *)&local_40[8]);
        }
    }
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

int32_t sub_140d097d0(struct s_140d097d0_0 *a1, struct s_140d097d0_1 *a2, void *a3)
{
    struct s_140d097d0_34 *v1, *v2;
    struct s_140d097d0_35 *v3, *v5;
    uint8_t v4;
    uint32_t v6, v17, v21, v35;
    struct s_1407d50f0_0 *v7, *v25, *v26;
    uint64_t v8, v9, v14, v15, v22, v28, v30, v33, v34, v36, v38;
    int64_t v10, v12, v13;
    void *v11, *v16, *v20, *v27, *v32;
    struct s_1407d50f0_0 *v18;
    struct s_140d097d0_32 *v19, *v29;
    struct s_1407d50f0_0 *v23;
    struct s_140d07710_0 *v24;
    struct s_1407d50f0_0 *v31;
    struct s_140d07710_0 *v37;
    struct class_14663bde0 *v39;
    uint8_t local_68[24];
    uint64_t local_48;

    v1 = ((struct s_1407d6180_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x60_64 + 24) + 64)));
    if (__builtin_expect(!!((int32_t)v1->f0xe4_32 < 2), 0)) {
        sub_14515adb0(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 328)));
        v2 = v1;
        v1 = ((struct s_1407d6180_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x60_64 + 24) + 64)));
    } else {
        v2 = NULL;
    }
    v3 = (struct s_140d097d0_35 *)v1->f0x178_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = v3;
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = *(uint64_u *)a3 & 0xfffffffffffffffc;
        v9 = sub_1454c8ab0(((void *)(v8 + 12)), *(uint64_u *)v8 & 0x7fffffffffffffff);
        v10 = v9 & v3->f0x8_64;
        v11 = ((char *)((void *)v3)) + v10 * 40;
        v5 = ((struct s_140064f50_2 *)(((char *)(v11)) + 16));
        if (v5->f0x0_64 == -2) {
            v4 = 0;
            v5 = v3;
            v6 = 0;
            v7 = NULL;
        } else if (*(uint64_u *)(((char *)(v11)) + 24) != (uint64_t)v10) {
            v4 = 0;
            v6 = 0;
            v7 = NULL;
        } else {
            v12 = v10;
            v13 = v10;
            for (;;) {
                if (v12 == v10) {
                    if ((uint32_t)sub_140b83810(((void *)((v5->f0x10_64 & 0xfffffffffffffffc) + 12)), ((void *)((*(uint64_u *)a3 & 0xfffffffffffffffc) + 12))) == 0) break;
                }
                v13 = v5->f0x0_64;
                if (v13 == -1) {
                    v4 = 0;
                    v6 = 0;
                    v7 = NULL;
                    goto L_b16;
                }
                v14 = v1->f0x178_64 + v13 * 40;
                v12 = *(uint64_u *)(v14 + 24);
                v5 = (struct s_140d097d0_35 *)(v14 + 16);
            }
            if (v13 < 0) {
                v4 = 0;
                v6 = 0;
                v7 = NULL;
            } else {
                v15 = v1->f0x178_64 + v13 * 40;
                v16 = (void *)(v15 + 40);
                v17 = *(uint32_u *)v16;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v6 = v17;
                    v4 = 1;
                    v7 = ((struct class_146568df0 *)(*(ptr_u *)(v15 + 48)));
                } else {
                    v18 = ((struct class_146568df0 *)(*(ptr_u *)(v15 + 48)));
                    if (v18 == NULL) {
                        v6 = 0;
                        v4 = 1;
                        v7 = ((struct class_146568df0 *)(*(ptr_u *)(v15 + 48)));
                    } else {
                        sub_1407d50f0(v18);
                        v6 = *(uint32_u *)v16;
                        v4 = 1;
                        v7 = ((struct class_146568df0 *)(*(ptr_u *)(v15 + 48)));
                    }
                }
            }
        }
    }
L_b16:
    if (v2 != NULL) {
        sub_14515ada0(((struct s_140004b40_0 *)(((char *)((void *)v2)) + 328)));
    }
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v19 = (struct s_140d097d0_32 *)a1->f0x60_64;
        v20 = ((char *)((void *)v19)) + 48;
        if (v6 == 1) {
            if (__builtin_expect(!!((v19->f0x68_8 & 1) == 0), 1)) {
                sub_1420feb60(((struct s_140288030_1 *)(v20)), a2, (uint32_t)(uint64_t)v7);
                v21 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(a2->f0x0_64 != 0);
            } else if (v19->f0x38_32 <= (uint32_t)(uint64_t)v7) {
                sub_1420feb60(((struct s_140288030_1 *)(v20)), a2, (uint32_t)(uint64_t)v7);
                v21 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(a2->f0x0_64 != 0);
            } else {
                sub_14570f2b0(a2, ((void *)(((uint64_t)(uint32_t)(uint64_t)v7 << 4) + v19->f0x40_64)));
                v21 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(a2->f0x0_64 != 0);
            }
        } else {
            a2->f0x8_64 = (uint64_t)v20;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                *(uint128_t *)local_68 = 0;
                if ((v19->f0x68_8 & 1) == 0) {
                    sub_1420feb60(((struct s_140288030_1 *)(v20)), ((struct s_140d097d0_1 *)(local_68)), (uint32_t)(uint64_t)v7);
                    v22 = (uint64_t)local_68;
                } else if (v19->f0x38_32 <= (uint32_t)(uint64_t)v7) {
                    sub_1420feb60(((struct s_140288030_1 *)(v20)), ((struct s_140d097d0_1 *)(local_68)), (uint32_t)(uint64_t)v7);
                    v22 = (uint64_t)local_68;
                } else {
                    v22 = v19->f0x40_64 + ((uint64_t)(uint32_t)(uint64_t)v7 << 4);
                    v23 = ((struct class_146568df0 *)(*(ptr_u *)v22));
                    if (v23 != NULL) {
                        sub_1407d50f0(v23);
                    }
                    v24 = ((struct class_146568df0 *)(*(ptr_u *)local_68));
                    if (v24 != NULL) {
                        sub_140d07710(v24);
                    }
                }
                v25 = ((struct class_146568df0 *)(*(ptr_u *)v22));
                if (v25 != NULL) {
                    sub_140d07710(v25);
                }
            } else {
                v25 = v7;
            }
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                sub_1407d50f0(v25);
            }
            v26 = (struct s_1407d50f0_0 *)a2->f0x0_64;
            if (__builtin_expect(!!(v26 != NULL), 0)) {
                sub_140d07710(v26);
                a2->f0x0_64 = (uint64_t)v25;
                v21 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(a2->f0x0_64 != 0);
            } else {
                a2->f0x0_64 = (uint64_t)v25;
                v21 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(a2->f0x0_64 != 0);
            }
        }
    } else {
        *(uint64_u *)&local_68[16] = 0;
        *(uint128_t *)local_68 = 0;
        v27 = (void *)(a1->f0x60_64 + 144);
        sub_14515adb0(((struct s_140004b40_0 *)(v27)));
        v28 = *(uint64_u *)(a1->f0x60_64 + 128);
        if (v28 != 0) {
            sub_1445b32c0(((struct s_140014c50_0 *)(local_68)), v28);
            v29 = (struct s_140d097d0_32 *)a1->f0x60_64;
            if (v29->f0x80_64 != 0) {
                v30 = 0;
                for (;;) {
                    v31 = ((struct class_146568df0 *)(*(ptr_u *)(v29->f0x78_64 + (v30 << 3))));
                    if (__builtin_expect(!!(v31 != NULL), 0)) {
                        sub_1407d50f0(v31);
                        local_48 = (uint64_t)v31;
                        sub_1445b3330(((struct s_1401ca7b0_38 *)(local_68)), &local_48);
                        sub_140d07710(v31);
                        v29 = (struct s_140d097d0_32 *)a1->f0x60_64;
                    }
                    v30 = v30 + 1;
                    if (v30 >= v29->f0x80_64) break;
                }
            }
        }
        sub_14515ada0(((struct s_140004b40_0 *)(v27)));
        v32 = *(ptr_u *)local_68;
        v33 = *(uint64_u *)&local_68[8];
        if (__builtin_expect(!!(v33 != 0), 1)) {
            v34 = 0;
            v35 = 1;
            for (;;) {
                v36 = *(uint64_u *)(((char *)(v32)) + (v34 << 3));
                if (v36 == 0) goto continue_b50;
                if (__builtin_expect(!!((uint8_t)sub_140d097d0(((struct s_140d075d0_0 *)(v36)), a2, a3)   != 0), 1)) {
                    v21 = 1;
                    break;
                }
            continue_b50:
                v34 = v35;
                if (v33 <= v34) {
                    v21 = 0;
                    break;
                }
                v35 = v35 + 1;
            }
            for (;;) {
                v37 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v32)) + (v33 << 3) - 8)));
                if (v37 != NULL) {
                    sub_140d07710(v37);
                }
                v38 = v33 - 1;
                if (v33 == 1) break;
                v33 = v38;
            }
        } else {
            v21 = 0;
        }
        if (v32 != NULL) {
            v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v39->vt->vf12__purecall(v39, v32);
        }
    }
    if (((v7 == NULL) | (v6 != 0)) == 0) {
        sub_140d07710(v7);
    }
    return v21;
}

void class_1466374b0::ctor()
{
    uint64_t v1, v3, v7, v8, v9, v10;
    uint32_t v2, v13;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;
    struct s_140d09b90_32 *v6;
    void *v11, *v12;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v15;

    this->vt = ((struct class_1466374b0_vtbl *)((void *)&g_1466374b0));
    if (this->f0x40_64 != 0) {
        v1 = 0;
        v2 = 1;
        do {
            sub_140d09c80(((struct s_140004ce0_1 *)((v1 << 4) + this->f0x38_64)));
            v1 = v2;
            v2 = v2 + 1;
        } while (this->f0x40_64 > v1);
    }
    v3 = this->f0x50_64;
    if (v3 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v3);
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, this->f0x38_64);
    v6 = (struct s_140d09b90_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = v6->f0x8_64;
    v8 = 16;
    v9 = 0;
    do {
        v10 = this->f0x28_64 + v8;
        if (*(uint64_u *)v10 == -2) goto continue_b8;
        v11 = (void *)(*(uint64_u *)(v10 + 16) & 0xfffffffffffffffc);
        v12 = ((char *)(v11)) + 8;
        v13 = atomic_add32((uint64_t)v12, 0xffffffff);
        if (__builtin_expect(!!(v13 == 1), 0)) {
            v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v14->vt->vf12__purecall(v14, v11);
        }
        *(uint64_u *)v10 = 0xfffffffffffffffe;
    continue_b8:
        v9 = v9 + 1;
        v8 = v8 + 32;
    } while (v9 <= v7);
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, this->f0x28_64);
    this->f0x28_64 = 0;
    return;
}

void sub_140d09c80(struct s_140d09c80_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x0_64 + (v1 << 3));
            VCALL(v2, 0)(v2, 0);
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_32);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_14663def0 *class_14663def0::ctor(struct class_1466379a0 *a2)
{
    ((struct class_14663d150 *)((struct class_14663d150 *)this))->ctor(((struct class_146636050 *)(a2)));
    this->vt = ((struct class_14663def0_vtbl *)((void *)&g_14663def0));
    this->f0x38_64 = (uint64_t)&g_14663dfc0;
    this->f0x48_64 = (uint64_t)&g_14663e070;
    sub_140d0a380(((struct class_14663d2d0 *)(a2)), 0, 0);
    return this;
}

void sub_140d09d10(void *a1, struct s_140d09d10_1 *a2)
{
    struct s_140d09d10_32 *v1, *v18;
    void *v2, *v5, *v11, *v13, *v19;
    uint64_t v3, v4, v7, v8, v9, v15, v16, v17;
    struct s_140d09d10_33 *v6, *v20;
    struct s_140d09d10_34 *v10, *v12;
    uint8_t v14;
    uint8_t local_50[16];

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 4)(v2, a2->f0x8_64);
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    }
    v4 = v3 & v1->f0x8_64;
    v5 = ((char *)((void *)v1)) + (v4 << 5);
    v6 = ((struct s_140d09d10_33 *)(((char *)(v5)) + 16));
    if (v6->f0x0_64 == -2) {
        return;
    }
    if (*(uint64_u *)(((char *)(v5)) + 24) != v4) {
        return;
    }
    v7 = v4;
    v8 = v4;
    v9 = 0xffffffffffffffff;
    for (;;) {
        if (v8 == v4) {
            if (__builtin_expect(!!(v6->f0x10_32 != 0), 0)) {
                v10 = (struct s_140d09d10_34 *)v6->f0x18_64;
                v11 = (void *)v10->f0x28_64;
                if (v11 != NULL && a2->f0x0_64 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, v10->f0x30_64, a2)   != 0) break;
                }
            } else {
                v12 = (struct s_140d09d10_34 *)v6->f0x18_64;
                VCALL(v12, 1)(v12, local_50);
                v13 = *(ptr_u *)local_50;
                if (__builtin_expect(!!(v13 == NULL || a2->f0x0_64 == 0), 0)) {
                    v14 = 0;
                } else {
                    v14 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 5))(v13, *(uint64_u *)&local_50[8], a2);
                    v13 = *(ptr_u *)local_50;
                }
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13, *(uint64_u *)&local_50[8]);
                }
                if (v14 != 0) break;
            }
        }
        v15 = v6->f0x0_64;
        if (v15 == -1) {
            return;
        }
        v16 = *(uint64_u *)a1 + (v15 << 5);
        v8 = *(uint64_u *)(v16 + 24);
        v6 = (struct s_140d09d10_33 *)(v16 + 16);
        v9 = v7;
        v7 = v15;
    }
    v17 = v6->f0x0_64;
    if (v4 != v7) {
        v18 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        *(uint64_u *)(((char *)((void *)v18)) + (v9 << 5) + 16) = v17;
    } else {
        v18 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v17 != -1) {
            v6->f0x0_64 = 0xfffffffffffffffe;
            v19 = ((char *)((void *)v18)) + (v17 << 5);
            v20 = ((struct s_140d09d10_33 *)(((char *)(v19)) + 16));
            *(uint128_u *)v6 = *(uint128_u *)v20;
            *(uint128_u *)&v6->f0x10_32 = *(uint128_u *)(((char *)(v19)) + 32);
            v6 = v20;
            v18 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        }
    }
    v6->f0x0_64 = 0xfffffffffffffffe;
    v18->f0x0_64 = v18->f0x0_64 - 1;
    return;
}

struct class_146735840 *class_146735840::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146735840_vtbl *)((void *)&g_146735840));
    sub_1409d0a30(((char *)((void *)this)) + 248);
    sub_140d09ef0(((struct class_14663e220 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_140d09ef0(struct class_14663e220 *a1)
{
    ((struct class_14663e220 *)(a1))->ctor_2(); return;
}

void class_14663e220::ctor_2()
{
    uint64_t v1, v6;
    struct class_14663bde0 *v2;
    void *v3, *v4;
    uint32_t v5;

    this->vt = ((struct class_14663e220_vtbl *)((void *)&g_14663e220));
    v1 = this->f0xe8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this->f0xe0_64);
        ((struct class_14663e1a0 *)((struct class_14663e1a0 *)this))->ctor(); return;
    }
    v3 = (void *)(v1 * 48 + this->f0xe0_64 - 40);
    for (;;) {
        v4 = ((char *)(v3)) + 8;
        v5 = *(uint32_u *)v4;
        if ((v5 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(v4)));
            }
        }
        sub_140a86af0(v3);
        v3 = ((char *)(v3)) - 48;
        v6 = v1 - 1;
        if (v1 == 1) break;
        v1 = v6;
    }
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, this->f0xe0_64);
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)this))->ctor(); return;
}

void class_14663e1a0::ctor()
{
    this->vt = ((struct class_14663e1a0_vtbl *)((void *)&g_14663e1a0));
    sub_140d3d810(((char *)((void *)this)) + 208);
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor(); return;
}

void class_14663e8c0::ctor()
{
    struct s_140d09fd0_32 *v1;
    void *v2, *v19;
    int64_t v3, v9, v10, v11, v12, v17;
    struct s_140d09fd0_33 *v4;
    uint32_t v5, v14, v21;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    struct s_140d09fd0_34 *v8;
    struct s_140d09fd0_36 *v13;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v18;
    struct s_140d09fd0_35 *v20;

    this->vt = ((struct class_14663e8c0_vtbl *)((void *)&g_14663e8c0));
    sub_140d0a300(((struct s_140d0a300_0 *)(((char *)((void *)this)) + 192)));
    v1 = (struct s_140d09fd0_32 *)this->f0xb0_64;
    if (v1 != NULL) {
        if (this->f0xb8_8 == 1) {
            this->f0xb8_8 = 0;
            v2 = (void *)v1->f0x8_64;
            v3 = v1->f0x10_64;
            if (v3 != 0) {
                v4 = ((struct s_14041fc70_0 *)(((char *)(v2)) + (v3 << 5) - 32));
                do {
                    v5 = v4->f0x0_32;
                    if ((v5 & 0x1e) <= 9) goto continue_b5;
                    if ((v5 >> 9) & 1) {
                        sub_141a1bbd0(v4);
                    } else {
                        sub_145282af0(v4);
                    }
                continue_b5:
                    v4 = ((struct s_14041fc70_0 *)(((char *)((void *)v4)) - 32));
                    v3 = v3 - 1;
                } while (v3 != 0);
                v2 = (void *)v1->f0x8_64;
            }
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v2);
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v1);
        }
        this->f0xb0_64 = 0;
    }
    this->f0xb8_8 = 0;
    sub_140bd8210(((char *)((void *)this)) + 168);
    sub_141213e30(((char *)((void *)this)) + 160);
    v8 = (struct s_140d09fd0_34 *)this->f0x68_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v8->f0x8_64;
        v10 = 16;
        v11 = 0;
        do {
            v12 = this->f0x68_64 + v10;
            if (*(uint64_u *)v12 == -2) goto continue_b24;
            v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v12 + 8)));
            if (v13 != NULL) {
                v14 = v13->f0x18_32;
                v13->f0x18_32 = v14 - 1;
                if (v14 == 1) {
                    sub_140d0a190(v13, __noarg);
                }
            }
            *(uint64_u *)v12 = 0xfffffffffffffffe;
        continue_b24:
            v11 = v11 + 1;
            v10 = v10 + 24;
        } while (v11 <= v9);
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, this->f0x68_64);
        this->f0x68_64 = 0;
    }
    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v16->vt->vf12__purecall(v16, this->f0x50_64);
    v17 = this->f0x40_64;
    if (v17 == 0) {
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v18->vt->vf12__purecall(v18, this->f0x38_64);
        ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor(); return;
    }
    v19 = (void *)((v17 << 6) + this->f0x38_64 - 64);
    do {
        sub_1409d08c0(((struct s_1409d08c0_0 *)(((char *)(v19)) + 16)));
        v20 = ((struct s_1402bd670_32 *)(*(ptr_u *)v19));
        if (v20 == NULL) goto continue_b17;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_140d0a190(v20, __noarg);
        }
    continue_b17:
        v19 = ((char *)(v19)) - 64;
        v17 = v17 - 1;
    } while (v17 != 0);
    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v18->vt->vf12__purecall(v18, this->f0x38_64);
    ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor(); return;
}

struct s_140d0a190_0 *sub_140d0a190(struct s_140d0a190_0 *a1, uint64_t a2)
{
    struct s_140d0a190_0 *v1, *v19;
    uint8_t v2;
    uint64_t v3, v11, v14, v15;
    uint32_t v4, v7, v8;
    struct s_140d0a190_32 *v5;
    struct s_140d0a190_33 *v6;
    void *v9, *v13, *v18;
    struct s_140d0a190_34 *v10, *v17;
    struct s_140d0a190_35 *v12;
    struct s_140d0a190_36 *v16;

    v1 = (struct s_140d0a190_0 *)a1->f0x10_64;
    v2 = (v1 == NULL) | (v1 == a1);
    v3 = (a2 & 0xffffffffffffff00) | v2;
    if (v2 == 0) {
        v4 = v1->f0x18_32;
        v1->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v1, v3);
        }
    }
    v5 = (struct s_140d0a190_32 *)a1->f0x8_64;
    v6 = (struct s_140d0a190_33 *)v5->f0x18_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_64;
        v8 = a1->f0x1c_32 & v7;
        v9 = ((char *)((void *)v6)) + ((uint64_t)v8 << 4);
        v10 = ((struct s_140007b80_0 *)(((char *)(v9)) + 16));
        v11 = v10->f0x0_64;
        if (v11 != -2) {
            v12 = ((struct s_140d0a190_35 *)(*(ptr_u *)(((char *)(v9)) + 24)));
            if ((v12->f0x1c_32 & v7) == v8) {
                v13 = ((char *)((void *)v6)) + 16;
                if (__builtin_expect(!!((void *)v12 != a1), 0)) {
                    v14 = v8;
                    for (;;) {
                        v15 = v10->f0x0_64;
                        if (v15 == -1) goto L_b7;
                        v10 = ((struct s_140007b80_0 *)(((char *)(v13)) + (v15 << 4)));
                        v16 = (struct s_140d0a190_36 *)v10->f0x8_64;
                        if ((void *)v16 == a1 && (v16->f0x1c_32 & v7) == v8) {
                            v11 = v10->f0x0_64;
                            if (v8 == v15) break;
                            *(uint64_u *)(((char *)(v13)) + (v14 << 4)) = v11;
                            goto L_b6;
                        }
                        v14 = v15;
                    }
                }
                if (v11 != -1) {
                    v10->f0x0_64 = 0xfffffffffffffffe;
                    v17 = ((struct s_140007b80_0 *)(((char *)(v13)) + (v11 << 4)));
                    v10->f0x0_64 = v17->f0x0_64;
                    v10->f0x8_64 = v17->f0x8_64;
                    v10 = v17;
                }
            L_b6:
                v10->f0x0_64 = 0xfffffffffffffffe;
                v6->f0x0_64 = v6->f0x0_64 - 1;
            }
        }
    }
L_b7:
    v18 = (void *)a1->f0x0_64;
    if (v18 != NULL) {
        if ((a1->f0x1f_8 & 0x40) == 0) {
            sub_140d0a2d0(((struct class_146634c98 *)(v5)), v18, a1->f0x20_32);
        }
        a1->f0x0_64 = 0;
    }
    a1->f0x28_64 = 0xffffffffffffffff;
    a1->f0x30_64 = 0;
    v19 = (struct s_140d0a190_0 *)v5->f0x28_64;
    a1->f0x10_64 = (uint64_t)v19;
    v5->f0x28_64 = (uint64_t)a1;
    return v19;
}

uint64_t sub_140d0a2d0(struct s_140d0a2d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    if (__builtin_expect(!!(a3 < 16), 0)) {
        v1 = a1->f0x38_64;
        *(uint64_u *)a2 = v1;
        a1->f0x38_64 = (uint64_t)a2;
        return v1;
    }
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    return v2->vt->vf12__purecall(v2, a2, a3);
}

void sub_140d0a300(struct s_140d0a300_0 *a1)
{
    struct s_140d0a300_32 *v1;
    uint64_t v2, v3;
    struct class_14663bde0 *v4;
    uint32_t v5, v6;

    v1 = (struct s_140d0a300_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = (uint64_t)v1 - v2 + 32;
    if (__builtin_expect(!!((uint32_t)(v3 >> 5) == 0), 1)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v2); return;
    }
    v5 = v3 >> 5;
    do {
        v6 = v1->f0x0_32;
        if ((v6 & 0x1e) < 10) goto continue_b6;
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v1);
        } else {
            sub_145282af0(v1);
        }
    continue_b6:
        v1 = (struct s_140d0a300_32 *)(a1->f0x0_64 - 32);
        a1->f0x0_64 = (uint64_t)v1;
        v5 = v5 - 1;
    } while (v5 != 0);
    v2 = a1->f0x8_64;
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, v2); return;
}

struct class_146632c30 *sub_140d0a380(struct s_140d0a380_0 *a1, int64_t a2, int64_t a3)
{
    struct s_14503e5c0_0 *v1;
    struct class_146632c30 *v2;
    struct class_146639240 *v3;
    struct class_146634590 *v4;
    int64_t v5, v6, v7;
    uint64_t local_28;

    if (__builtin_expect(!!(*(uint64_u *)(a1->f0xe0_64 + 208) == 0), 0)) {
        sub_140d0b650(a1, &local_28);
        v1 = (struct s_14503e5c0_0 *)local_28;
        if (v1 != NULL) {
            sub_14503e5c0(v1);
        }
    }
    v2 = (struct class_146632c30 *)a1->f0xe0_64;
    v3 = (struct class_146639240 *)v2->f0xd0_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct class_146634590 *)v2->f0x10_64;
    v5 = ~(a2 >> 63) & a2;
    v6 = ~(a3 >> 63) & a3;
    v7 = sub_140ebea30(((void *)(v4->f0x18_64)), v4->f0x20_64);
    ((struct class_146639240 *)(v3))->sub_140d0a450(v7 < v5 ? v7 : v5, v7 < v6 ? v7 : v6);
    return ((struct class_146632c30 *)(sub_140eb5080(a1)));
}

void class_146639240::sub_140d0a450(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    uint16_t v2;

    v1 = this->vt->vf2(this);
    v2 = this->f0xa0_16;
    if ((uint8_t)v1 == 0) {
        v3 = ((uint32_t)v2 & 2) >> 1;
    } else {
        if (((uint8_t)v2 & 2) == 0) {
            v4 = 0;
            sub_140d0a690(((struct s_140d0a4c0_32 *)(this->f0x10_64)), a2, a3, v4); return;
        }
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_140d0a4c0(this, a3, v3);
    v4 = (__clobbered_r9 & 0xffffffffffffff00) | ((this->f0xa0_8 & 2) >> 1);
    sub_140d0a690(((struct s_140d0a4c0_32 *)(this->f0x10_64)), a2, a3, v4); return;
}

uint64_t sub_140d0a4c0(struct s_140d0a4c0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct class_146634590 *v1;
    uint64_t v2, v3, v6, v8, v10;
    struct s_140d0a4c0_32 *v4;
    uint32_t v5;
    uint8_t v7;
    struct class_146632c30 *v9, *v11;
    struct class_146637d70 *v12;
    uint64_t local_20;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        a1->f0x38_64 = 0xffffffffffffffff;
        a1->f0x60_16 = a1->f0x60_16 - 1;
        a1->f0x80_32 = 0xbf800000;
    } else {
        v1 = ((struct class_146634590 *)(*(ptr_u *)(a1->f0x10_64 + 16)));
        v2 = sub_140ebea30(((void *)(v1->f0x18_64)), v1->f0x20_64);
        v3 = v2 < a2 ? v2 : a2;
        sub_140d0a630(a1, 1, 0);
        if (__builtin_expect(!!(*(uint64_u *)(a1->f0x10_64 + 48) != 0), 0)) {
            v4 = (struct s_140d0a4c0_32 *)sub_1445d30d0(a1, v3, &local_20);
            if (v4 != NULL) {
                v5 = (uint32_t)v4->f0x4_16 >> 12;
                if (v5 != 1) {
                    v6 = local_20;
                    if (v6 != v3) {
                        v3 = (v3 >= a1->f0x38_64 ? (uint64_t)v5 : 0) + v6;
                        a1->f0x38_64 = v3;
                        a1->f0x60_16 = a1->f0x60_16 - 1;
                        a1->f0x80_32 = 0xbf800000;
                        if (v3 != -1) goto L_b3;
                        goto L_b4;
                    }
                }
            }
        }
        a1->f0x38_64 = v3;
        a1->f0x60_16 = a1->f0x60_16 - 1;
        a1->f0x80_32 = 0xbf800000;
    L_b3:
        sub_140d0ac10(a1, v3, (uint8_t)((uint32_t)a1->f0xa1_8 & 1));
        sub_140d0a920(((struct s_140d0a4c0_32 *)(a1->f0x10_64)), a1->f0x38_64);
    }
L_b4:
    v7 = a1->f0xa0_16;
    if ((v7 & 2) != 0) {
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v8 = a1->f0x38_64;
            v9 = (struct class_146632c30 *)a1->f0x10_64;
            v10 = v8;
        } else {
            v9 = (struct class_146632c30 *)a1->f0x10_64;
            v8 = a1->f0x38_64;
            if ((v7 & 0x60) != 0) {
                v10 = v8;
                v8 = v9->f0x38_64;
            } else {
                v10 = v8;
            }
        }
        sub_140d0a690(((struct s_140d0a4c0_32 *)(v9)), v8, v10, 1);
    }
    v11 = (struct class_146632c30 *)a1->f0x10_64;
    v12 = (struct class_146637d70 *)v11->f0x20_64;
    if (v12 != NULL) {
        v11 = (struct class_146632c30 *)v12->vt->vf10(v12, a1);
    }
    return (uint64_t)v11;
}

void sub_140d0a630(struct s_140d0a630_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;

    v1 = VCALL(a1, 2)(a1);
    v2 = a1->f0xa0_16;
    if (__builtin_expect(!!((uint8_t)v1 == 0 && a2 != 0), 0)) {
        v3 = (uint32_t)v2 | 8;
    } else {
        v3 = (uint32_t)v2 & 0xfff7;
    }
    a1->f0xa0_16 = v3;
    a1->f0x70_64 = 0;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0xa0_16 = v3 | 0x10;
    }
    return;
}

void sub_140d0a690(struct s_140d0a690_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct class_14663bde0 *v1;
    struct s_140d0a690_32 *v2;
    uint64_t v3, v4, v6;
    struct s_140d0a690_33 *v5;
    uint32_t local_24;

    a1->f0x38_64 = a2;
    a1->f0x40_64 = a3;
    if (a4 == 0) {
        return;
    }
    if (a1->f0x28_64 == 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_24 = 74;
        v2 = (struct s_140d0a690_32 *)v1->vt->vf14__purecall(v1, a1, 72, &local_24);
        if (v2 != NULL) {
            sub_140d0a760(v2);
            v2->f0x38_64 = 0xbf800000bf800000;
            v2->f0x40_16 = 0;
        }
        a1->f0x28_64 = (uint64_t)v2;
    }
    v3 = a3 < a2 ? a3 : a2;
    if ((a1->f0x153_8 & 0x40) == 0) {
        v4 = a3 > a2 ? a3 : a2;
        v5 = (struct s_140d0a690_33 *)sub_140d0a780(a1);
        v6 = v4 - v3;
        if (__builtin_expect(!!(v5->f0x0_64 != v3 || v5->f0x8_64 != v6), 0)) {
            v5->f0x0_64 = v3;
            v5->f0x8_64 = v6;
            *(uint16_u *)(a1->f0x28_64 + 48) = 0;
        }
    }
    return;
}

struct s_140d0a760_0 *sub_140d0a760(struct s_140d0a760_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_16 = 0;
    return a1;
}

void *sub_140d0a780(struct s_140d0a780_0 *a1)
{
    uint64_t rdx;
    uint8_t v1;
    uint64_t v2;
    void *v3;
    struct s_140d0a780_32 *v4;
    struct class_14663bde0 *v5;
    uint32_t local_14;

    v1 = a1->f0x153_8;
    v2 = (rdx & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
        v3 = NULL;
    } else {
        v4 = (struct s_140d0a780_32 *)a1->f0x28_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_14 = 74;
            v4 = (struct s_140d0a780_32 *)v5->vt->vf14__purecall(v5, a1, 72, &local_14);
            if (v4 != NULL) {
                sub_140d0a760(v4);
                v4->f0x38_64 = 0xbf800000bf800000;
                v4->f0x40_16 = 0;
            }
            a1->f0x28_64 = (uint64_t)v4;
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x153_8;
        }
        v3 = (void *)sub_140d0a810(v4, v2);
    }
    return v3;
}

uint64_t sub_140d0a810(struct s_140d0a810_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_48[57];

    if (__builtin_expect(!!(a1 == NULL || (a2 & 0x40) != 0), 0)) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_140d0a890(((void *)(a1->f0x0_64)), a1->f0x8_64, 0x7fffffff)));
        if (v1 == 0) {
            *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
            *(uint128_t *)local_48 = 0;
            *(v256_u *)&local_48[24] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_48[40] = 0xff0000007fffffff;
            *(uint8_t *)&local_48[56] = 24;
            *(uint32_u *)&local_48[48] = 0xffffffff;
            v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140d0a9f0)(a1, local_48, 255)));
        }
    }
    return v1;
}

void *sub_140d0a890(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = sub_140d0a8d0(a1, a2, (uint32_t)a3);
    if (__builtin_expect(!!(v1 < a2), 0)) {
        v2 = ((char *)(a1)) + (v1 << 6);
        v3 = *(uint32_u *)(((char *)(v2)) + 40) == (uint32_t)a3 ? v2 : NULL;
    } else {
        v3 = NULL;
    }
    return v3;
}

uint64_t sub_140d0a8d0(void *a1, uint64_t a2, int32_t a3)
{
    return sub_140d0a8e0(a1, a2, (uint32_t)a3);
}

uint64_t sub_140d0a8e0(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((int64_t)a2 <= 0), 1)) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    for (;;) {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        if (*(int32_u *)(((char *)(a1)) + (v3 << 6) + 40) < a3) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        if ((int64_t)a2 < 1) break;
        v2 = a2;
    }
    return v1;
}

void sub_140d0a920(struct s_140d0a920_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_140eaefb0_0 *v2;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = 0;
    local_18 = 0;
    v1 = sub_140d0a990(((struct class_146632c50 *)(a1->f0x10_64)), a2);
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return;
    }
    v2 = (struct s_140eaefb0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        a2 = a2 - 1;
    }
    if ((uint8_t)sub_144593920(v2, &local_20, &local_18, a2) != 0) {
        sub_144594ef0(((struct class_146634590 *)(a1->f0x10_64)), ((struct s_140eb2a30_32 *)(local_18)));
        sub_144594f40(((struct class_146634590 *)(a1->f0x10_64)), ((struct s_140ead6a0_1 *)(local_20)));
    }
    return;
}

uint64_t sub_140d0a990(struct s_140eaefb0_0 *a1, uint64_t a2)
{
    struct s_140d0a990_32 *v1;
    uint64_t v2;
    uint64_t local_28;
    uint8_t local_20[16];

    local_28 = 0xffffffffffffffff;
    sub_140eaefb0(a1, ((struct s_140045f20_0 *)(local_20)), a2, &local_28);
    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)local_20));
    if (v1 != NULL) {
        v2 = *(uint64_u *)&local_20[8];
        if (v2 >= 0 && v2 < (int32_t)v1->f0x8_32) {
            return a2 - local_28;
        }
    }
    return 0xffffffffffffffff;
}

void *sub_140d0a9f0(struct s_140d0a9f0_0 *a1, struct s_140d0a9f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v7, v10;
    void *v3, *v4, *v8, *v9, *v12;
    v256_t v11;

    a1->f0x30_16 = 0;
    v1 = a2->f0x28_32;
    v2 = a1->f0x8_64;
    v3 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(sub_140d0a890(v3, v2, v1) != 0), 0)) {
        v4 = NULL;
    } else {
        v5 = sub_140d0a8d0(v3, v2, v1);
        sub_140d0aaf0(a1, v2 + 1);
        v6 = a1->f0x8_64 - 1;
        v7 = v6 - v5;
        if (__builtin_expect(!!(v6 > v5), 0)) {
            v8 = (void *)(a1->f0x0_64 + (v5 << 6));
            memmove(((char *)(v8)) + 64, v8, v7 << 6);
        }
        v9 = (void *)a1->f0x0_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = *(v256_u *)a2;
            v12 = ((char *)(v9)) + (v5 << 6);
            *(v256_u *)(((char *)(v12)) + 12) = *(v256_u *)(((char *)((void *)a2)) + 12);
            *(v256_u *)v12 = v11;
            *(uint32_u *)(((char *)(v12)) + 44) = a2->f0x2c_32;
            *(uint32_u *)(((char *)(v12)) + 48) = a2->f0x30_32;
            *(uint32_u *)(((char *)(v12)) + 52) = a2->f0x34_32;
            *(uint8_t *)(((char *)(v12)) + 56) = a2->f0x38_8;
            v10 = a1->f0x0_64;
        }
        v4 = (void *)((v5 << 6) + v10);
    }
    return v4;
}

void sub_140d0aaf0(struct s_140d0aaf0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v15, v16;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    struct s_140d0aaf0_32 *v17;
    uint32_t local_24;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    if (__builtin_expect(!!(a2 < v1), 0)) {
        if (v2 >> 1 <= a2) goto L_b9;
        v3 = a2;
    } else {
        if (v2 >= a2) goto L_b9;
        v3 = (a2 >> 2) + a2;
    }
    if (v2 != v3) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = a1->f0x0_64;
            if (v4 == 0) {
                v5 = 0;
                a1->f0x10_64 = v5;
            } else {
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v6->vt->vf12__purecall(v6, v4);
                v7 = 0;
                v8 = 0;
                a1->f0x0_64 = v7;
                a1->f0x10_64 = v8;
            }
        } else {
            v10 = (v3 + 3) & 0xfffffffffffffffc;
            v9 = a1->f0x0_64;
            v11 = v10 << 6;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13 = v12->vt->vf11__purecall(v12, v9, v11);
                a1->f0x0_64 = v13;
                a1->f0x10_64 = v10;
            } else {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_24 = 2;
                v15 = v14->vt->vf14__purecall(v14, a1, v11, &local_24);
                a1->f0x0_64 = v15;
                a1->f0x10_64 = v10;
            }
        }
    }
L_b9:
    a1->f0x8_64 = a2;
    v16 = a2 - v1;
    if (a2 <= v1) {
        return;
    }
    v17 = (struct s_140d0aaf0_32 *)((v1 << 6) + a1->f0x0_64);
    do {
        if (v17 != NULL) {
            v17->f0x0_64 = 0xffffffffffffffff;
            v17->f0x8_64 = 0;
            v17->f0x10_64 = 0xffffffffffffffff;
            *(v256_u *)(((char *)((void *)v17)) + 24) = v256(0, 0, 0, 0);
            v17->f0x38_8 = 0;
        }
        v17 = ((struct s_140d0aaf0_32 *)(((char *)((void *)v17)) + 64));
        v16 = v16 - 1;
    } while (v16 != 0);
    return;
}

void sub_140d0ac10(struct s_140d0ac10_0 *a1, uint64_t a2, uint8_t a3)
{
    float v1, v3, v4, v10, v15;
    struct s_140d0ac10_32 *v2;
    uint8_t v5, v6;
    int32_t v7, v8, v9, v12, v13, v14, v16;
    uint64_t v11, v18;
    uint32_t v17, v19;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint128_t *)local_78 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140d0ae00(a1, a2, ((struct s_140007b80_0 *)(local_78)), &local_80, ((uint64_t)(&local_7c))) == 0), 1)) {
        return;
    }
    v1 = *(float_u *)local_78;
    v2 = (struct s_140d0ac10_32 *)a1->f0x10_64;
    if (!(a3 != 0)) {
        v3 = v1 + 20.0f;
    } else {
        v3 = *(float_u *)&local_78[8];
    }
    v4 = v2->f0x88_f32;
    if (v4 >= v3) {
        if (v2->f0x8c_f32 >= *(float_u *)&local_78[12] && v1 >= v2->f0x80_f32) {
            if (*(float_u *)&local_78[4] >= v2->f0x84_f32) {
                return;
            }
        }
    }
    if ((v2->f0x151_8 & 0x30) != 0) {
        return;
    }
    v5 = v2->f0x14e_8;
    v6 = v5;
    if ((v5 & 1) != 0) {
        return;
    }
    v7 = v2->f0x90_32;
    v8 = (uint32_t)sub_141517290(60);
    v9 = local_7c == 0 ? v8 : 0;
    if (__builtin_expect(!!(!(v3 > v4)), 0)) {
        v10 = v2->f0x80_f32;
        if (!(v10 > v1)) {
            v11 = (uint32_t)v7;
        } else {
            v12 = v7 - (v9 + f32_to_i32_trunc(v10 - v1));
            v11 = (uint32_t)(~(v12 >> 31) & v12);
        }
    } else {
        *(uint128_t *)local_68 = 0;
        v13 = f32_to_i32_trunc((float)v9 - v4 + v1) + v7;
        if (a2 == 0) {
            v14 = v13;
        } else if ((uint8_t)sub_1445948c0(((struct class_146632c30 *)(v2)), ((struct s_140287060_2 *)(local_68)), a2 - 1) == 0) {
            v14 = v13;
        } else {
            v15 = *(float_u *)local_68;
            v16 = f32_to_i32_trunc(v15 - as_f32((uint32_t)sub_140286fd0(2.0f)));
            v14 = v16 < v13 ? v16 : v13;
        }
        v2 = (struct s_140d0ac10_32 *)a1->f0x10_64;
        v11 = (uint32_t)(~(v14 >> 31) & v14);
        v6 = v2->f0x14e_8;
    }
    if ((int32_t)v11 < v7 || (v6 & 8) == 0) {
        sub_14458ad90(v2, v11);
        v2 = (struct s_140d0ac10_32 *)a1->f0x10_64;
    }
    v17 = local_80;
    if (__builtin_expect(!!(v17 >= v2->f0x70_32), 0)) {
        v18 = sub_140eb4da0(v2);
        v19 = local_80;
        if (v19 > (uint32_t)v18) {
            sub_144594c30(((struct class_146632c30 *)(a1->f0x10_64)), v19);
        }
    } else {
        sub_14458ad40(v2, v17);
    }
    return;
}

int32_t sub_140d0ae00(struct s_140d0ae00_0 *a1, uint64_t a2, struct s_140d0ae00_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6;
    struct s_140d0ae00_32 *v2;
    uint128_t v4, v7, v8, v9, v10;

    v1 = sub_140d0aee0(a1, a2, ((struct s_140303700_1 *)(a3)), a4, 0, 1, a5);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (struct s_140d0ae00_32 *)a1->f0x10_64;
        v3 = sub_140eb4e50(((struct s_140285ff0_0 *)(((char *)((void *)v2)) + 80)));
        v4 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v2->f0x90_32, (uint32_t)v3, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a3, v_shuffle64x2(v4, v4, 0, 0));
        v5 = ((uint64_t)(sub_14053c1d0(v2)));
        v6 = a1->f0x10_64 + 128;
        v7 = v_fadd32x4(v_fsub32x4((uint128_t)*(uint64_u *)v6, (uint128_t)*(uint64_u *)v5), (uint128_t)a3->f0x0_64);
        v8 = a3->f0x8_64;
        a3->f0x0_64 = v7;
        v9 = *(uint64_u *)v5;
        v10 = v_shuffle64x2(v9, v9, 0, 0);
        *(uint128_t *)a3 = v_fadd32x4(v10, insert128(v7, (uint64_t)v_fadd32x4(v_fsub32x4((uint128_t)*(uint64_u *)v6, v10), v8), 64, 64));
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_140d0aee0(struct s_140d0aee0_0 *a1, uint64_t a2, struct s_140d0aee0_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v9, v11, v18;
    struct s_140d0aee0_32 *v2;
    void *v3, *v4, *v29;
    uint32_t v5, v7, v8, v13, v14, v16, v19, v20, v22;
    struct s_140d0aee0_33 *v6;
    struct s_140d0aee0_34 *v10;
    int32_t v12, v24, v28;
    uint16_t v15, v21;
    uint8_t v17;
    float v23, v26, v27;
    struct s_140d0aee0_35 *v25;
    struct s_14503e5c0_0 *v30;
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_e0[144];

    sub_14053c1f0(((struct s_140285030_32 *)(a1->f0x10_64)));
    v1 = sub_140d0b130(((struct s_140285030_32 *)(a1->f0x10_64)), a2);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 1)) {
        return (uint32_t)v1 != -1;
    }
    v2 = (struct s_140d0aee0_32 *)a1->f0x10_64;
    local_ec = v1;
    v3 = (void *)a7;
    v4 = *(ptr_u *)(v2->f0x50_64 + ((uint64_t)(uint32_t)v1 << 3));
    local_e8 = (uint64_t)v4;
    v5 = *(uint32_u *)v4;
    if (v3 != NULL) {
        *(uint32_u *)v3 = (v5 >> 27) & 3;
    }
    v6 = (struct s_140d0aee0_33 *)local_e8;
    v7 = v6->f0x8_32;
    v8 = v7 & 0xffffff;
    v9 = (int32_t)v5 > -1 ? v7 : (v8 != 0xffffff ? v8 : 0xffffffff);
    ((void (*)(FD_ANYARGS))sub_145f19ee0)(v6, local_e0, (uint8_t)v7);
    v10 = ((struct s_140d0aee0_34 *)(*(ptr_u *)local_e0));
    v11 = *(uint64_u *)&local_e0[8];
    if ((((uint64_t)v10 >= v11) | (v10 == NULL)) != 0) {
        v12 = 0;
        v13 = 0;
    } else if (v10->f0x4_16 > 4095) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = 0;
        v12 = 0;
        for (;;) {
            v15 = v10->f0x6_16;
            if ((v15 >> 8) & 1) {
                v13 = v14;
                break;
            }
            v16 = v10->f0x2_16;
            v12 = v12 + (((uint8_t)v15 & 0x40) == 0 ? v16 : -v16);
            sub_140286fe0(((struct s_140286fe0_0 *)(local_e0)));
            v10 = ((struct s_140d0aee0_34 *)(*(ptr_u *)local_e0));
            v11 = *(uint64_u *)&local_e0[8];
            if (v10 == NULL) {
                v13 = v14 + 1;
                break;
            }
            if ((uint64_t)v10 >= v11) {
                v13 = v14 + 1;
                break;
            }
            if (v10->f0x4_16 >= 4096) {
                v13 = v14 + 1;
                break;
            }
            v14 = v14 + 1;
        }
    }
    if (__builtin_expect(!!(a2 != v9), 0)) {
        v17 = a6;
        v18 = a2 - v9;
        v19 = 0;
        for (;;) {
            v10 = ((struct s_140d0aee0_34 *)(*(ptr_u *)local_e0));
            v11 = *(uint64_u *)&local_e0[8];
            if (v10 == NULL || (uint64_t)v10 >= v11) break;
            v20 = v10->f0x2_16;
            v21 = v10->f0x6_16;
            v22 = ((uint8_t)v21 & 0x40) == 0 ? v20 : -v20;
            if (v17 != 0) {
                if (((uint32_t)v21 & 4) != 0) goto continue_b25;
            }
            v19 = v19 + ((uint32_t)v10->f0x4_16 >> 12);
        continue_b25:
            v12 = v12 + v22;
            v13 = v13 + 1;
            sub_140286fe0(((struct s_140286fe0_0 *)(local_e0)));
            if (v18 <= v19) {
                v10 = ((struct s_140d0aee0_34 *)(*(ptr_u *)local_e0));
                v11 = *(uint64_u *)&local_e0[8];
                break;
            }
        }
    }
    if (v10 == NULL || (uint64_t)v10 >= v11) {
        v23 = 0.0f;
    } else {
        v24 = v10->f0x2_16;
        v23 = (float)((v10->f0x6_8 & 0x40) == 0 ? v24 : -v24);
    }
    v25 = (struct s_140d0aee0_35 *)local_e8;
    v26 = (float)(int32_t)v25->f0xc_32 + (float)v12;
    a3->f0x0_f32 = v26;
    v27 = (float)(int32_t)v25->f0x10_32;
    a3->f0x4_f32 = v27;
    a3->f0x8_f32 = v26 + v23;
    if ((int32_t)v25->f0x0_32 < 0) {
        v28 = *(uint16_u *)(local_e8 + 22);
    } else {
        v28 = *(uint32_u *)(local_e8 + 24);
    }
    v29 = (void *)a5;
    a3->f0xc_f32 = (float)v28 + v27;
    if (a4 != NULL) {
        *(uint32_u *)a4 = local_ec;
    }
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        *(uint32_u *)v29 = v13;
    }
    v30 = ((struct class_146568df0 *)(*(ptr_u *)&local_e0[136]));
    if (v30 != NULL) {
        sub_14503e5c0(v30);
    }
    return (uint32_t)(uint64_t)local_ec != -1;
}

int32_t sub_140d0b130(struct s_14053c1f0_0 *a1, uint64_t a2)
{
    struct s_140d0b130_32 *v1;
    uint32_t v2;
    uint32_t v3;
    uint8_t local_38[20];

    sub_14053c1f0(a1);
    sub_140d0b190(((struct s_140285ff0_0 *)(((char *)((void *)a1)) + 80)), ((struct s_140d0b190_1 *)(local_38)), a2);
    v1 = ((struct s_140007210_32 *)(*(ptr_u *)local_38));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint32_u *)&local_38[16];
        v3 = v2 < 0 ? -1 : (v1->f0x8_64 <= (uint32_t)v2 ? -1 : v2);
    } else {
        v3 = 0xffffffff;
    }
    return v3;
}

void sub_140d0b190(struct s_140d0b190_0 *a1, struct s_140d0b190_1 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;
    int32_t v4, v6, v8, v9, v10;
    struct s_140d0b190_32 *v5;
    int32_t v7;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x0_64;
        v3 = sub_14458fe80(v2, v1, a3);
        v4 = v3 - (v3 == v1);
        v5 = ((struct s_140d0b190_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v4 << 3))));
        v6 = v5->f0x8_32;
        v7 = v5->f0x0_32;
        v8 = v6 & 0xffffff;
        v9 = v7 > -1 ? v6 : (v8 != 0xffffff ? v8 : 0xffffffff);
        if (v9 <= a3) {
            if (v7 < 0) {
                v10 = v6 >> 24;
            } else {
                v10 = v5->f0x20_32;
            }
            if (v10 + v9 >= a3) {
                a2->f0x0_64 = (uint64_t)a1;
                a2->f0x8_64 = 0;
                a2->f0x10_32 = v4;
                a2->f0x14_32 = 0;
                a2->f0x18_8 = (a1->f0x44_8 >> 2) & 1;
                return;
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a2)) + 9) = 0;
    *(uint128_u *)a2 = 0;
    return;
}

struct class_1466379a0 *class_1466379a0::ctor(struct class_146568df0 *a2, struct s_14000b830_32 *a3, struct class_14663e450 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v11;
    struct class_146637d70 *v2, *v14;
    uint64_t v3, v16;
    uint16_t v4, v20;
    uint32_t v5, v6, v22;
    struct class_146636ac0 *v7;
    struct s_140eafd40_0 *v8;
    bool v9;
    struct s_14503e5b0_0 *v10;
    struct class_146632c30 *v12, *v13, *v15, *v18, *v19;
    int32_t v17;
    uint8_t v21, v23, v24;
    struct s_140d0b260_1 *v25;
    struct s_14503e5c0_0 *v26;
    uint64_t local_40;

    v1 = (void *)a5;
    ((struct class_146636050 *)((struct class_146636050 *)this))->ctor(((struct class_146568df0 *)(a3)), a4, v1, a6);
    this->vt = ((struct class_1466379a0_vtbl *)((void *)&g_1466379a0));
    this->f0x18_64 = (uint64_t)&g_146637d60;
    if (a2 != NULL) {
        sub_1407d50f0(a2);
    }
    this->f0xd8_64 = (uint64_t)a2;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    sub_140eb6650(((char *)((void *)this)) + 256);
    v2 = ((struct class_146637d70 *)(((char *)((void *)this)) + 288));
    ((struct class_146637d70 *)(v2))->ctor();
    this->f0x110_64 = 0;
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = a3->f0x60_64 + 48;
    }
    this->f0xe8_64 = v3;
    this->f0x118_32 = 0xffffffff;
    this->f0xf8_32 = a2->f0x84_32;
    v4 = a2->f0x80_16;
    v5 = (uint32_t)v4 & 4;
    if (__builtin_expect(!!((int8_t)v4 < 0), 0)) {
        v6 = v5 | 2;
    } else {
        v6 = v5;
    }
    this->f0xfc_32 = v6 | 0x80;
    this->f0x108_64 = 0;
    v7 = (struct class_146636ac0 *)a4->f0x10_64;
    v8 = (struct s_140eafd40_0 *)sub_141188360(((struct class_14663e450 *)(v7->f0x18_64)));
    v9 = v8 == NULL;
    if (!v9) {
        sub_14503e5b0(((struct class_146568df0 *)(v8)));
    }
    v10 = (struct s_14503e5b0_0 *)sub_1414bebd0(v7, a3);
    if (__builtin_expect(!!(((v1 == NULL) | (v10 != NULL)) == 0), 0)) {
        v10 = (struct s_14503e5b0_0 *)VCALL(v1, 69)(v1, a3);
    }
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v10 = (struct s_14503e5b0_0 *)sub_1414bebd0(v7, 0);
    }
    v11 = (void *)v7->f0x48_64;
    v12 = (struct class_146632c30 *)VCALL(v11, 10)(v11, 352, 0);
    ((struct class_146632c30 *)(v12))->ctor(v8, v10, ((struct class_146568df0 *)(this->vt->vf78(this))));
    v13 = (struct class_146632c30 *)this->f0xe0_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v13)));
    }
    this->f0xe0_64 = (uint64_t)v12;
    sub_14503e5b0(((struct class_146568df0 *)(v2)));
    v14 = (struct class_146637d70 *)v12->f0x20_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v14)));
    }
    v12->f0x20_64 = (uint64_t)v2;
    v15 = (struct class_146632c30 *)this->f0xe0_64;
    v16 = v15->f0x10_64 + 64;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
    v15->f0x152_8 = v15->f0x152_8 | 4;
    if (__builtin_expect(!!((a2->f0x80_8 & 0x40) != 0), 0)) {
        sub_1445b3280(((struct class_14663d2d0 *)(this)), 0xffffffff);
        sub_1445b32a0(((struct class_14663d2d0 *)(this)), 0xff000000);
    }
    sub_140d0b880(this);
    v17 = a2->f0x58_32;
    v18 = (struct class_146632c30 *)this->f0xe0_64;
    if (__builtin_expect(!!(v17 > 0), 0)) {
        v18->f0xc0_32 = v17;
    }
    sub_140eb1860(((struct s_140285030_32 *)(v18)), ((struct s_140303700_1 *)(((char *)((void *)a2)) + 64)), 1);
    v19 = (struct class_146632c30 *)this->f0xe0_64;
    v20 = a2->f0x80_16;
    v21 = v19->f0x14e_8;
    v22 = (v20 >> 8) & 1 ? (uint32_t)(v21 | 0x60) : (uint32_t)v21;
    if (__builtin_expect(!!(((uint8_t)v20 & 2) != 0), 0)) {
        v23 = (uint8_t)v22 | 4;
    } else {
        v23 = (uint8_t)v22 & 0xfb;
    }
    v19->f0x14e_8 = v23;
    if (__builtin_expect(!!(((uint8_t)v20 & 0x10) != 0), 0)) {
        if (((uint8_t)~(uint32_t)v20 & 3) != 0) {
            sub_144593c40(v19);
            v19 = (struct class_146632c30 *)this->f0xe0_64;
        }
        sub_144593c60(v19);
        v24 = a2->f0x80_16;
        v19 = (struct class_146632c30 *)this->f0xe0_64;
    } else {
        v24 = v20;
    }
    if (__builtin_expect(!!((v24 & 1) != 0), 0)) {
        sub_140eb64b0(v19);
        v19 = (struct class_146632c30 *)this->f0xe0_64;
    }
    if (__builtin_expect(!!((this->f0xfc_8 & 4) != 0), 0)) {
        v19->f0x14e_8 = v19->f0x14e_8 | 0x10;
    }
    if (__builtin_expect(!!((a2->f0x81_8 & 4) != 0), 0)) {
        v19->f0x14e_8 = v19->f0x14e_8 | 0x40;
    }
    v25 = (struct s_140d0b260_1 *)this->f0xd8_64;
    if ((uint8_t)sub_141af5030(v25, ((void *)(v19->f0xd0_64))) == 0 || (a2->f0x80_8 & 0x20) != 0) {
        sub_140d0b650(((struct class_14663d2d0 *)(this)), &local_40);
        v26 = (struct s_14503e5c0_0 *)local_40;
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            sub_14503e5c0(v26);
        }
    }
    this->f0xfe_8 = this->f0xfe_8 | 1;
    if (!v9) {
        sub_14503e5c0(((struct class_146568df0 *)(v8)));
    }
    return this;
}

struct class_146637d70 *class_146637d70::ctor()
{
    void *v1;
    struct s_140d0b5d0_35 *v2;

    this->f0x8_32 = 1;
    this->f0x10_8 = 14;
    this->vt = ((struct class_146637d70_vtbl *)((void *)&g_146637d70));
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_140eb50a0(this))) + 32) + 16) + 16);
    v2 = (struct s_140d0b5d0_35 *)VCALL(v1, 3)(v1, 1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return this;
    }
    if (v2->f0x18_32 != 0) {
        this->f0x10_8 = this->f0x10_8 | 1;
    }
    if ((((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   & 4) != 0) {
        this->f0x10_8 = this->f0x10_8 | 0x10;
    }
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    return this;
}

void sub_140d0b650(struct s_140d0b650_0 *a1, void *a2)
{
    struct s_140d0b650_32 *v1, *v3;
    struct class_14663bde0 *v2;
    uint8_t v4;
    void *v5, *v6, *v10, *v11;
    struct s_14503e5b0_0 *v7, *v9;
    bool v8, v13;
    struct s_14503e5b0_0 *v12, *v14;
    uint16_t v15, v16;
    uint32_t local_24;

    v1 = ((struct class_146632c30 *)(*(ptr_u *)(a1->f0xe0_64 + 208)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5b0(((struct class_146568df0 *)(v1)));
        *(ptr_u *)a2 = v1;
    } else {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_24 = 74;
        v3 = (struct s_140d0b650_32 *)v2->vt->vf14__purecall(v2, a1, 176, &local_24);
        ((struct class_146639240 *)((struct class_146639240 *)v3))->ctor(((struct class_146632c30 *)(a1->f0xe0_64)));
        *(ptr_u *)a2 = v3;
        v4 = *(uint16_u *)(a1->f0xd8_64 + 128);
        if ((v4 & 8) != 0) {
            v3->f0xa0_8 = v3->f0xa0_8 | 1;
        }
        if ((v4 & 0x20) != 0) {
            v3->f0xa0_8 = v3->f0xa0_8 | 2;
        }
        v5 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
        v6 = (void *)VCALL(v5, 0)(v5);
        v7 = (struct s_14503e5b0_0 *)VCALL(v6, 3)(v6, 25);
        v8 = v7 == NULL;
        if (!v8) {
            sub_14503e5b0(v7);
        }
        v9 = (struct s_14503e5b0_0 *)v3->f0x18_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_14503e5c0(v9);
        }
        v3->f0x18_64 = (uint64_t)v7;
        v10 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
        v11 = (void *)VCALL(v10, 0)(v10);
        v12 = (struct s_14503e5b0_0 *)VCALL(v11, 3)(v11, 26);
        v13 = v12 == NULL;
        if (!v13) {
            sub_14503e5b0(v12);
        }
        v14 = (struct s_14503e5b0_0 *)v3->f0x20_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            sub_14503e5c0(v14);
        }
        v3->f0x20_64 = (uint64_t)v12;
        v15 = v3->f0xa0_16;
        if (__builtin_expect(!!((a1->f0xfd_8 & 1) != 0), 0)) {
            v16 = (uint32_t)v15 | 4;
        } else {
            v16 = (uint32_t)v15 & 0xfffb;
        }
        v3->f0xa0_16 = v16;
        if (!v13) {
            sub_14503e5c0(v12);
        }
        if (!v8) {
            sub_14503e5c0(v7);
        }
    }
    return;
}

struct class_146639240 *class_146639240::ctor(struct class_146632c30 *a2)
{
    struct class_146639240 *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146639240_vtbl *)((void *)&g_146639240));
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    this->f0x10_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_8 = 1;
    this->f0xa0_16 = 0;
    this->f0x38_64 = 0;
    this->f0x60_16 = 0;
    this->f0x40_32 = 0xff000000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 140) = 0xff00000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0xff808080ffffffff;
    this->f0x9c_32 = 0xffffffff;
    sub_14503e5b0(((struct class_146568df0 *)(this)));
    v1 = (struct class_146639240 *)a2->f0xd0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    a2->f0xd0_64 = (uint64_t)this;
    return this;
}

void sub_140d0b880(struct class_1466379a0 *a1)
{
    struct class_14663bde0 *v1;
    struct class_146634590 *v2;
    struct s_140eb3600_0 *v3;
    struct s_140eaf5d0_1 *v4;
    struct class_14663bde0 *v5;
    uint8_t local_168[38];
    uint8_t local_140[80];
    uint8_t local_f0[80];
    uint8_t local_a0[80];
    uint8_t local_50[38];

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_140)), ((void *)(v1->vt->vf15__purecall(v1, a1))));
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 1;
    *(uint128_u *)&local_168[16] = 0;
    *(uint64_u *)&local_168[30] = 0;
    v2 = ((struct class_146634590 *)(*(ptr_u *)(a1->f0xe0_64 + 16)));
    v3 = (struct s_140eb3600_0 *)v2->f0x30_64;
    v4 = (struct s_140eaf5d0_1 *)v2->f0x38_64;
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0xd8_64 + 129) & 8) == 0), 0)) {
        sub_141af5080(((struct s_140d047b0_32 *)(a1)), ((struct s_140eaf320_0 *)(local_140)), ((struct s_140eb2a30_32 *)(local_168)));
        if (v4 != NULL) {
            sub_140eb0140(v4, ((struct s_140eaf320_0 *)(local_f0)), ((struct s_140ead6a0_1 *)(local_140)));
            sub_140eaf5d0(((struct s_140ead6a0_1 *)(local_140)), ((struct s_140ead6a0_1 *)(local_f0)));
            sub_140eaf320(((struct s_140eaf320_0 *)(local_f0)));
        }
        if (v3 != NULL) {
            sub_140eb3600(v3, ((struct s_140eb2a30_32 *)(local_f0)), ((struct s_140eb2a30_32 *)(local_168)));
            sub_1416189c0(((struct s_140eb2a30_32 *)(local_168)), ((struct s_140eb2a30_32 *)(local_f0)));
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_f0)));
        }
    } else {
        if (v4 != NULL) {
            sub_140eaf5d0(((struct s_140ead6a0_1 *)(local_140)), v4);
        }
        if (v3 != NULL) {
            sub_1416189c0(((struct s_140eb2a30_32 *)(local_168)), v3);
        }
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_f0)), ((void *)(v5->vt->vf15__purecall(v5, a1))));
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 1;
        *(uint128_u *)&local_50[16] = 0;
        *(uint64_u *)&local_50[30] = 0;
        sub_1414bec20(((struct s_140eaf320_0 *)(local_f0)));
        sub_1414bf0d0(((struct s_140eb2a30_32 *)(local_50)));
        sub_140eb0140(((struct s_140ead6a0_1 *)(local_f0)), ((struct s_140eaf320_0 *)(local_a0)), ((struct s_140ead6a0_1 *)(local_140)));
        sub_140eaf5d0(((struct s_140ead6a0_1 *)(local_140)), ((struct s_140ead6a0_1 *)(local_a0)));
        sub_140eaf320(((struct s_140eaf320_0 *)(local_a0)));
        sub_140eb3600(((struct s_140eb2a30_32 *)(local_50)), ((struct s_140eb2a30_32 *)(local_a0)), ((struct s_140eb2a30_32 *)(local_168)));
        sub_1416189c0(((struct s_140eb2a30_32 *)(local_168)), ((struct s_140eb2a30_32 *)(local_a0)));
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_a0)));
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_50)));
        sub_140eaf320(((struct s_140eaf320_0 *)(local_f0)));
    }
    sub_140ead6a0(((struct class_146632c50 *)(*(uint64_u *)(a1->f0xe0_64 + 16))), ((struct s_140ead6a0_1 *)(local_140)));
    a1->f0xfe_8 = a1->f0xfe_8 | 1;
    sub_1414bf160(((struct class_146632c50 *)(*(uint64_u *)(a1->f0xe0_64 + 16))), ((struct s_140eb2a30_32 *)(local_168)));
    a1->f0xfe_8 = a1->f0xfe_8 | 1;
    sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_168)));
    sub_140eaf320(((struct s_140eaf320_0 *)(local_140)));
    return;
}
