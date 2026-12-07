#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a303e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/stats/stats_140dab070.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/camera/camera_141b715a0.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/text/text_141be2f20.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/control/control_142a26ee0.h"
#include "americas/src/sub_story/game/control/control_142a26f10.h"
#include "americas/src/sub_story/game/network/network_142a27080.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_142a2bdb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"
#include "americas/src/sub_story/game/renderer/renderer_142a302b0.h"
#include "americas/src/sub_story/game/network/network_142a30310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"
#include "americas/src/sub_story/game/network/network_14589d210.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4230.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4380.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd44b0.h"

int8_t class_1463141d0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a2f010(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_1463141d0__vf4(uint64_t a1, void *a2)
{
    sub_142a2f010(a2);
    return a2;
}

int32_t sub_142a30430(void)
{
    return 800;
}

void sub_142a30440(struct class_14631c680 *a1, struct s_142a30440_1 *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_142a2eed0(&local_2c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_2c)   == 0), 1)) {
        VCALL(a2, 1)(a2, &local_2c);
        sub_142a2fa80(&local_24);
        if (local_2c != local_24) {
            VCALL(a2, 1)(a2, &local_2c);
            sub_142a2f890(&local_28);
            if (local_2c == local_28) {
                a1->vt->vf108(a1);
            }
        } else {
            v1 = a2->f0x8_32;
            if (v1 != 0) {
                a1->vt->vf110(a1, v1);
            }
        }
    } else {
        a1->vt->vf109(a1, a2->f0x8_32);
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)a1))->vf16(a2);
    return;
}

uint64_t sub_142a30500(struct class_1463127c0 *a1)
{
    ((struct class_1463127c0 *)(a1))->vf26();
    return ((uint64_t)(sub_142a30550(((struct s_14050c330_0 *)(a1)))));
}

void sub_142a30520(struct class_1463127c0 *a1)
{
    ((struct class_1463127c0 *)(a1))->vf51(); return;
}

uint64_t sub_142a30530(struct s_142a30530_0 *a1)
{
    VCALL(a1, 109)(a1, 0);
    return ((uint64_t)(sub_142a30550(a1)));
}

struct s_14050c330_0 *sub_142a30550(struct s_1411cf320_0 *a1)
{
    struct s_14050c330_0 *v1;
    uint64_t v2;

    v1 = (struct s_14050c330_0 *)sub_1411cf280(a1, ((char *)((void *)a1)) + 744);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((uint64_t)(sub_140591360(v1)));
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 768)), ((void *)(v2 == 0 ? v2 : v2 + 216)));
    return ((struct s_14050c330_0 *)(sub_14066b310(((struct class_1461a9290 *)(((char *)((void *)a1)) + 456)), v1)));
}

uint64_t sub_142a305b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142a305c0(((struct class_1463141d0 *)(((char *)(a1)) - 40)), a2)));
}

struct class_1463141d0 *sub_142a305c0(struct class_1463141d0 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1463141d0_vtbl *)((void *)&g_1463141d0));
    a1->f0x8_64 = (uint64_t)&g_14619e6c8;
    a1->f0x10_64 = (uint64_t)&g_14619e6d8;
    a1->f0x18_64 = (uint64_t)&g_14619e6e8;
    a1->f0x20_64 = (uint64_t)&g_14619e6f8;
    a1->f0x28_64 = (uint64_t)&g_14619e708;
    v1 = (void *)a1->f0x308_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14587b740)(v1, a1->f0x300_16, 248);
    }
    a1->f0x308_64 = 0;
    a1->f0x2e8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x2f8_64)));
    a1->f0x1c8_64 = (uint64_t)&g_146316cb0;
    a1->f0x2b8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x2c8_64)));
    ((struct class_146310470 *)((struct class_146310470 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

uint64_t sub_142a30690(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142a305c0(((struct class_1463141d0 *)(((char *)(a1)) - 32)), a2)));
}

uint64_t sub_142a306a0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142a305c0(((struct class_1463141d0 *)(((char *)(a1)) - 24)), a2)));
}

uint64_t sub_142a306b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142a305c0(((struct class_1463141d0 *)(((char *)(a1)) - 16)), a2)));
}

uint64_t sub_142a306c0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142a305c0(((struct class_1463141d0 *)(((char *)(a1)) - 8)), a2)));
}

int8_t class_14631c680__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a30890)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463141d0__vf3(((uint64_t)((struct class_1463141d0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631c680__vf4(uint64_t a1, void *a2)
{
    sub_142a30890(a2);
    return a2;
}

void *sub_142a30730(uint64_t a1, void *a2)
{
    class_1463141d0__vf4(((uint64_t)((struct class_1463141d0 *)__noarg)), a2);
    return a2;
}

void class_14631c680::vf16(struct s_140591190_1 *a2)
{
    sub_142a30440(this, a2); return;
}

void class_14631c680::vf109(int32_t a2)
{
    int32_t v1;
    struct s_142a30760_32 *v2;
    uint32_t v3;
    void *v4;
    struct s_140b844a0_0 *v5;
    struct s_140b844a0_0 *v6;

    v1 = this->f0x310_32;
    if (v1 == a2) {
        return;
    }
    if (sub_142a2c040(((struct s_140597ea0_1 *)(this->f0x308_64))) == 0) {
        return;
    }
    v2 = (struct s_142a30760_32 *)sub_142a2c040(((struct s_140597ea0_1 *)(this->f0x308_64)));
    v3 = v2->f0x16c_32;
    v4 = (void *)v2->f0x170_64;
    v5 = (struct s_140b844a0_0 *)sub_1405c63d0(v3, v4, (int64_t)a2);
    if (v1 == -1) {
        if (v5 == NULL) {
            return;
        }
    } else {
        v6 = (struct s_140b844a0_0 *)sub_1405c63d0(v3, v4, (int64_t)v1);
        if (((v6 == NULL) | (v5 == NULL)) != 0) {
            return;
        }
        sub_140b844a0(v6, 0);
    }
    sub_140b844a0(v5, 1);
    sub_142a30880(((struct class_14631bf00 *)(this)), (uint32_t)a2); return;
}

void class_14631c680::vf110(int32_t a2)
{
    struct s_142a30820_32 *v1;
    struct s_140b844a0_0 *v2;

    if (sub_142a2c040(((struct s_140597ea0_1 *)(this->f0x308_64))) != 0) {
        v1 = (struct s_142a30820_32 *)sub_142a2c040(((struct s_140597ea0_1 *)(this->f0x308_64)));
        v2 = (struct s_140b844a0_0 *)sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), (int64_t)a2);
        if (v2 != NULL) {
            sub_140b844a0(v2, 0); return;
        }
    }
    return;
}

void sub_142a30880(struct s_142a30880_0 *a1, uint32_t a2)
{
    a1->f0x310_32 = a2;
    sub_140b85100(((struct s_14050c330_0 *)(a1)), 0xe4056852); return;
}

void sub_142a30890(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975ac8;
    return;
}

struct class_14659e650 *sub_142a308a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975960));
}

void sub_142a308b0(uint64_t a1, struct class_146313df0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146313df0 *)(a2))->ctor(); return;
}

void sub_142a308c0(uint64_t a1, struct s_142a308c0_1 *a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)a2->f0x218_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a2->f0x210_16);
    }
    a2->f0x218_64 = 0;
    v2 = (void *)a2->f0x208_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a2->f0x200_16);
    }
    a2->f0x208_64 = 0;
    v3 = (void *)a2->f0x1f8_64;
    if (v3 != NULL) {
        sub_14587b740(v3, a2->f0x1f0_16);
    }
    a2->f0x1f8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)a2))->dtor(); return;
}

struct class_146310470 *sub_142a30940(struct s_142a30940_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    struct class_146310470 *v3;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x48_16);
    }
    a1->f0x50_64 = 0;
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a1->f0x38_16);
    }
    a1->f0x40_64 = 0;
    v3 = ((struct class_146310470 *)(((char *)((void *)a1)) - 456));
    v4 = (void *)a1->f0x30_64;
    if (v4 != NULL) {
        sub_14587b740(v4, a1->f0x28_16);
    }
    a1->f0x30_64 = 0;
    ((struct class_146310470 *)(v3))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 208);
    }
    return v3;
}

struct class_146310470 *sub_142a309d0(struct s_142a309d0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    struct class_146310470 *v3;

    v1 = (void *)a1->f0x1f0_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x1e8_16);
    }
    a1->f0x1f0_64 = 0;
    v2 = (void *)a1->f0x1e0_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a1->f0x1d8_16);
    }
    a1->f0x1e0_64 = 0;
    v3 = ((struct class_146310470 *)(((char *)((void *)a1)) - 40));
    v4 = (void *)a1->f0x1d0_64;
    if (v4 != NULL) {
        sub_14587b740(v4, a1->f0x1c8_16);
    }
    a1->f0x1d0_64 = 0;
    ((struct class_146310470 *)(v3))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 208);
    }
    return v3;
}

struct class_146310470 *sub_142a30a70(struct s_142a30a70_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    struct class_146310470 *v3;

    v1 = (void *)a1->f0x1f8_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x1f0_16);
    }
    a1->f0x1f8_64 = 0;
    v2 = (void *)a1->f0x1e8_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a1->f0x1e0_16);
    }
    a1->f0x1e8_64 = 0;
    v3 = ((struct class_146310470 *)(((char *)((void *)a1)) - 32));
    v4 = (void *)a1->f0x1d8_64;
    if (v4 != NULL) {
        sub_14587b740(v4, a1->f0x1d0_16);
    }
    a1->f0x1d8_64 = 0;
    ((struct class_146310470 *)(v3))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 208);
    }
    return v3;
}

struct class_146310470 *sub_142a30b10(struct s_142a30b10_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    struct class_146310470 *v3;

    v1 = (void *)a1->f0x200_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x1f8_16);
    }
    a1->f0x200_64 = 0;
    v2 = (void *)a1->f0x1f0_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a1->f0x1e8_16);
    }
    a1->f0x1f0_64 = 0;
    v3 = ((struct class_146310470 *)(((char *)((void *)a1)) - 24));
    v4 = (void *)a1->f0x1e0_64;
    if (v4 != NULL) {
        sub_14587b740(v4, a1->f0x1d8_16);
    }
    a1->f0x1e0_64 = 0;
    ((struct class_146310470 *)(v3))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 208);
    }
    return v3;
}

struct class_146310470 *sub_142a30bb0(struct s_142a30bb0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    struct class_146310470 *v3;

    v1 = (void *)a1->f0x208_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x200_16);
    }
    a1->f0x208_64 = 0;
    v2 = (void *)a1->f0x1f8_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a1->f0x1f0_16);
    }
    a1->f0x1f8_64 = 0;
    v3 = ((struct class_146310470 *)(((char *)((void *)a1)) - 16));
    v4 = (void *)a1->f0x1e8_64;
    if (v4 != NULL) {
        sub_14587b740(v4, a1->f0x1e0_16);
    }
    a1->f0x1e8_64 = 0;
    ((struct class_146310470 *)(v3))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 208);
    }
    return v3;
}

struct class_146310470 *sub_142a30c50(struct s_142a30c50_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    struct class_146310470 *v3;

    v1 = (void *)a1->f0x210_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x208_16);
    }
    a1->f0x210_64 = 0;
    v2 = (void *)a1->f0x200_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a1->f0x1f8_16);
    }
    a1->f0x200_64 = 0;
    v3 = ((struct class_146310470 *)(((char *)((void *)a1)) - 8));
    v4 = (void *)a1->f0x1f0_64;
    if (v4 != NULL) {
        sub_14587b740(v4, a1->f0x1e8_16);
    }
    a1->f0x1f0_64 = 0;
    ((struct class_146310470 *)(v3))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 208);
    }
    return v3;
}

struct class_146313df0 *class_146313df0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x218_64;
    if (v1 != NULL) {
        sub_14587b740(v1, this->f0x210_16);
    }
    this->f0x218_64 = 0;
    v2 = (void *)this->f0x208_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x200_16);
    }
    this->f0x208_64 = 0;
    v3 = (void *)this->f0x1f8_64;
    if (v3 != NULL) {
        sub_14587b740(v3, this->f0x1f0_16);
    }
    this->f0x1f8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int8_t class_146313df0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b715a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_146313df0__vf4(uint64_t a1, void *a2)
{
    sub_141b715a0(a2);
    return a2;
}

int32_t class_146313df0__vf6(void)
{
    return 976;
}

void class_146313df0::vf42()
{
    sub_142a2acb0(this); return;
}

uint128_t class_146313df0::vf51()
{
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf51();
    this->f0x1d1_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    return 0;
}

struct class_14659e650 *class_14631c2d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469757c8));
}

struct class_14631c2d0 *sub_142a30e40(void)
{
    struct class_14631c2d0 *v1;

    v1 = (struct class_14631c2d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(872, 8);
    if (v1 != NULL) {
        ((struct class_14631c2d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a30e70(uint64_t a1, struct class_14631c2d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14631c2d0 *)(a2))->ctor(); return;
}

void sub_142a30e80(uint64_t a1, struct class_146310470 *a2)
{
    sub_142a26ee0(((struct class_1461a9ca0 *)(((char *)((void *)a2)) + 456)));
    ((struct class_146310470 *)(a2))->dtor(); return;
}

struct class_14631c2d0 *class_14631c2d0::ctor()
{
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_14631c2d0_vtbl *)((void *)&g_14631c2d0));
    this->f0x8_64 = (uint64_t)&g_14631c630;
    this->f0x10_64 = (uint64_t)&g_14631c640;
    this->f0x18_64 = (uint64_t)&g_14631c650;
    this->f0x20_64 = (uint64_t)&g_14631c660;
    this->f0x28_64 = (uint64_t)&g_14631c670;
    ((struct class_146314eb0 *)((struct class_146314eb0 *)((uint64_t)this + 456)))->ctor();
    return this;
}

struct class_146310470 *sub_142a30f20(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 40));
    sub_142a26ee0(((struct class_1461a9ca0 *)(((char *)(a1)) + 416)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_146310470 *sub_142a30f60(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 32));
    sub_142a26ee0(((struct class_1461a9ca0 *)(((char *)(a1)) + 424)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_146310470 *sub_142a30fa0(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 24));
    sub_142a26ee0(((struct class_1461a9ca0 *)(((char *)(a1)) + 432)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_146310470 *sub_142a30fe0(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 16));
    sub_142a26ee0(((struct class_1461a9ca0 *)(((char *)(a1)) + 440)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_146310470 *sub_142a31020(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 8));
    sub_142a26ee0(((struct class_1461a9ca0 *)(((char *)(a1)) + 448)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_14631c2d0 *class_14631c2d0::deleting_dtor(uint32_t a2)
{
    sub_142a26ee0(((struct class_1461a9ca0 *)(((char *)((void *)this)) + 456)));
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

int8_t class_14631c2d0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a31630(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_14631c2d0__vf4(uint64_t a1, void *a2)
{
    sub_142a31630(a2);
    return a2;
}

int32_t class_14631c2d0__vf6(void)
{
    return 872;
}

void class_14631c2d0::vf26()
{
    sub_1419c36b0(((struct s_14050c330_0 *)(this)), ((struct class_1461aa0e0 *)(((char *)((void *)this)) + 456)));
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf26(); return;
}

void class_14631c2d0::vf51()
{
    uint32_t local_14;

    class_146314eb0__vf4(((uint64_t)((struct class_146314eb0 *)__noarg)), &local_14);
    sub_142a2faf0(((struct s_140669d40_32 *)(this->f0x78_64)), local_14);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf51(); return;
}

struct s_140001830_35 *class_14631c2d0::vf86(struct s_140001830_35 *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_38;
    uint64_t local_28;

    sub_14230ba70(a2);
    v1 = (void *)sub_142a31570(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a294e0(v1);
        v2 = local_38;
        a2->f0x10_64 = local_28;
        *(uint128_u *)a2 = v2;
    }
    return a2;
}

void *class_14631c2d0::vf88()
{
    void *v1;

    v1 = (void *)sub_142a31600(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a2b540(v1)));
}

int8_t class_14631c2d0::vf89(uint64_t a2)
{
    bool v1;

    v1 = sub_142a31600(this->f0x16c_32, ((void *)(this->f0x170_64))) == a2;
    return v1;
}

void *class_14631c2d0::vf90()
{
    void *v1;

    v1 = (void *)sub_142a31600(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a294d0(v1)));
}

int8_t class_14631c2d0::vf93()
{
    struct class_14651ccc0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_142a2d1f0(((struct class_146311fe0 *)(this))) == 0) {
        return 0;
    }
    v1 = (struct class_14651ccc0 *)sub_142a31600(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)((struct class_14651ccc0 *)(v1))->vf94() != 0) {
        v2 = sub_14530d6e0(v1->f0x148_32);
        return (uint8_t)v2 ^ 1;
    }
    return 0;
}

struct s_140001830_35 *class_14631c2d0::vf95(struct s_140001830_35 *a2)
{
    struct s_142a28970_0 *v1;
    uint128_t v2;
    uint8_t local_30[24];

    sub_14230ba70(a2);
    v1 = (struct s_142a28970_0 *)sub_142a31570(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a28970(v1, ((struct s_140001830_35 *)(local_30)));
        v2 = *(uint128_u *)local_30;
        a2->f0x10_64 = *(uint64_u *)&local_30[16];
        *(uint128_u *)a2 = v2;
    }
    return a2;
}

struct s_140001830_35 *class_14631c2d0::vf96(struct s_140001830_35 *a2)
{
    struct s_142a287c0_0 *v1;
    uint128_t v2;
    uint8_t local_30[24];

    sub_14230ba70(a2);
    v1 = (struct s_142a287c0_0 *)sub_142a31570(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a287c0(v1, ((struct s_140001830_35 *)(local_30)));
        v2 = *(uint128_u *)local_30;
        a2->f0x10_64 = *(uint64_u *)&local_30[16];
        *(uint128_u *)a2 = v2;
    }
    return a2;
}

struct s_140001830_35 *class_14631c2d0::vf97(struct s_140001830_35 *a2)
{
    struct s_142a2b090_0 *v1;
    uint128_t v2;
    uint8_t local_30[24];

    sub_14230ba70(a2);
    v1 = (struct s_142a2b090_0 *)sub_142a31570(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a2b090(v1, ((struct s_140001830_35 *)(local_30)));
        v2 = *(uint128_u *)local_30;
        a2->f0x10_64 = *(uint64_u *)&local_30[16];
        *(uint128_u *)a2 = v2;
    }
    return a2;
}

void *class_14631c2d0::vf100()
{
    void *v1;

    v1 = (void *)sub_142a31600(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a2bb80(v1)));
}

void *class_14631c2d0::vf101()
{
    void *v1;

    v1 = (void *)sub_142a31600(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a31620(v1)));
}

void *class_14631c2d0::vf102()
{
    void *v1;

    v1 = (void *)sub_142a31570(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a295e0(v1)));
}

void *class_14631c2d0::vf103()
{
    void *v1;

    v1 = (void *)sub_142a31600(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a31610(v1)));
}

void *class_14631c2d0::vf104()
{
    void *v1;

    v1 = (void *)sub_142a31570(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142a315f0(v1)));
}

void *sub_142a31570(int32_t a1, void *a2)
{
    struct s_142a31570_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142a31570_32 *)sub_140591360(sub_1405c63d0((uint32_t)a1, a2, 0));
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, &local_1c);
        sub_141be2f20(&local_20);
        if (local_1c == local_20) {
            v1 = (struct s_142a31570_32 *)sub_140591360(sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), 0));
        }
    }
    return (void *)v1;
}

uint64_t sub_142a315f0(void *a1)
{
    return VCALL(a1, 104)(a1);
}

uint64_t sub_142a31600(int32_t a1, void *a2)
{
    return ((uint64_t)(sub_142a31570((uint32_t)a1, a2)));
}

uint64_t sub_142a31610(void *a1)
{
    return VCALL(a1, 103)(a1);
}

uint64_t sub_142a31620(void *a1)
{
    return VCALL(a1, 101)(a1);
}

void sub_142a31630(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469757d8;
    return;
}

struct class_14631bf00 *sub_142a31640(void)
{
    struct class_14631bf00 *v1;

    v1 = (struct class_14631bf00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(800, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463141d0 *)((struct class_1463141d0 *)v1))->ctor();
        v1->vt = ((struct class_14631bf00_vtbl *)((void *)&g_14631bf00));
        v1->f0x8_64 = (uint64_t)&g_14631c278;
        v1->f0x10_64 = (uint64_t)&g_14631c288;
        v1->f0x18_64 = (uint64_t)&g_14631c298;
        v1->f0x20_64 = (uint64_t)&g_14631c2a8;
        v1->f0x28_64 = (uint64_t)&g_14631c2b8;
    }
    return v1;
}

void sub_142a316b0(uint64_t a1, struct class_14631bf00 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463141d0 *)((struct class_1463141d0 *)a2))->ctor();
        a2->vt = ((struct class_14631bf00_vtbl *)((void *)&g_14631bf00));
        a2->f0x8_64 = (uint64_t)&g_14631c278;
        a2->f0x10_64 = (uint64_t)&g_14631c288;
        a2->f0x18_64 = (uint64_t)&g_14631c298;
        a2->f0x20_64 = (uint64_t)&g_14631c2a8;
        a2->f0x28_64 = (uint64_t)&g_14631c2b8;
    }
    return;
}

struct class_14659e650 *class_14631bf00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975748));
}

int8_t class_14631bf00__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a317e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463141d0__vf3(((uint64_t)((struct class_1463141d0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631bf00__vf4(uint64_t a1, void *a2)
{
    sub_142a317e0(a2);
    return a2;
}

void class_14631bf00::vf109(uint32_t a2)
{
    struct s_140591110_0 *v1;
    uint64_t local_18;

    if (sub_142a2c040(((struct s_140597ea0_1 *)(this->f0x308_64))) != 0) {
        if (this->f0x310_32 != a2) {
            v1 = (struct s_140591110_0 *)sub_142a2c040(((struct s_140597ea0_1 *)(this->f0x308_64)));
            local_18 = (uint64_t)&g_1463176a0;
            sub_140591110(v1, ((uint64_t)(&local_18)));
            sub_142a30880(this, a2);
        }
    }
    return;
}

void sub_142a317e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975758;
    return;
}
