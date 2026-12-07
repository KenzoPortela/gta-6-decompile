#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_141f6bdd0.h"
#include "americas/src/sub_story/game/audio/audio_1422f9850.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_14233c340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530efd0.h"
#include "americas/src/sub_story/game/network/network_14553b770.h"
#include "americas/src/sub_story/game/renderer/renderer_145774220.h"
#include "americas/src/sub_story/game/renderer/renderer_14586f170.h"
#include "americas/src/sub_story/game/renderer/renderer_14586f300.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"
#include "americas/src/sub_story/game/task/ai_145ca2e20.h"

int8_t class_1461b4740__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233c3d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4740__vf4(uint64_t a1, void *a2)
{
    sub_14233c3d0(a2);
    return a2;
}

void sub_14233c3d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468639f8;
    return;
}

uint64_t sub_14233c3e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b4fa0 *class_1461b4fa0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t sub_14233c420(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_14233c430(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_14233c440(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_14233c450(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

uint64_t class_1461b4fa0::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x2ff3fad5) {
        local_4 = v1;
        v2 = sub_1422f9850(this, &local_4);
    } else {
        v2 = (uint64_t)this + 96;
    }
    return v2;
}

struct class_14659e650 *class_1461b4fa0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468642e8));
}

int8_t class_1461b4fa0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1419c3690)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b4740__vf3(((uint64_t)((struct class_1461b4740 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4fa0__vf4(uint64_t a1, void *a2)
{
    sub_1419c3690(a2);
    return a2;
}

void *sub_14233c500(uint64_t a1, void *a2)
{
    class_1461b4740__vf4(((uint64_t)((struct class_1461b4740 *)__noarg)), a2);
    return a2;
}

struct class_1461b4f60 *class_1461b4f60::ctor_2(struct class_146568df0 *a2, void *a3, uint32_t a4)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)this))->ctor();
    this->vt = ((struct class_1461b4f60_vtbl *)((void *)&g_1461b4f60));
    sub_14530efd0(((char *)((void *)this)) + 24, a2);
    this->f0x20_64 = (uint64_t)a3;
    this->f0x28_32 = a4;
    this->f0x2c_8 = 1;
    return this;
}

int8_t class_1461b4f60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14233c610(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14233c620(v1);
    }
    return 1;
}

void *class_1461b4f60__vf1(uint64_t a1, void *a2)
{
    sub_14233c610(a2);
    return a2;
}

void *sub_14233c5d0(uint64_t a1, void *a2)
{
    sub_14233c5f0(a2);
    return a2;
}

void sub_14233c5f0(void *a1)
{
    sub_14233c600(a1); return;
}

void sub_14233c600(void *a1)
{
    *(uint32_u *)a1 = 0xe36781d0;
    return;
}

void sub_14233c610(void *a1)
{
    *(uint32_u *)a1 = 0x69b3c68b;
    return;
}

int8_t sub_14233c620(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14233c600(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_1461b47f0__vf0(((uint64_t)((struct class_1461b47f0 *)&local_14)), &local_18);
    }
    return v1;
}

int8_t class_1461b47f0__vf0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_14233c680(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void sub_14233c680(void *a1)
{
    *(uint32_u *)a1 = 0x3cac2878;
    return;
}

void *class_1461b47f0__vf1(uint64_t a1, void *a2)
{
    sub_14233c680(a2);
    return a2;
}

struct class_14659e650 *class_1461b5af0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864c70));
}

int8_t class_1461b5af0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14102d890)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b4fa0__vf3(((uint64_t)((struct class_1461b4fa0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5af0__vf4(uint64_t a1, void *a2)
{
    sub_14102d890(a2);
    return a2;
}

void *class_1461b5af0::vf5(void *a2)
{
    class_1461b4fa0__vf4(((uint64_t)((struct class_1461b4fa0 *)__noarg)), a2);
    return a2;
}

uint64_t class_1461b5af0::vf15()
{
    uint64_t v1;

    ((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)this))->vf15();
    v1 = this->vt->vf28(this);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return this->sub_145774220();
    }
    return v1;
}

struct s_14233c770_1 *class_1461b5af0__vf22(uint64_t a1, struct s_14233c770_1 *a2)
{
    a2->f0x40_64 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    return a2;
}

uint64_t class_1461b5af0::vf25(struct s_1400ba990_41 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return this->vt->vf26(this, a2->f0x38_16, a2->f0x3a_16);
}

int8_t class_1461b5af0::vf28()
{
    bool v1;

    v1 = *(uint64_u *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64))))) + 112) != 0;
    return v1;
}

uint64_t sub_14233c7d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7b0 : 0;
}

uint64_t sub_14233c7f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7ac : 0;
}

uint64_t sub_14233c810(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7a8 : 0;
}

struct class_1461b4fa0 *class_1461b5db0::vf0(uint32_t a2)
{
    struct class_1461b4fa0 *v1;
    void *v2, *v3, *v4, *v5, *v7;
    struct s_1450cb0e0_0 *v6;

    v1 = ((struct class_1461b4fa0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5c70));
    v2 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v2 = (void *)&g_1461b5d70;
    v3 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v3 = (void *)&g_1461b5d80;
    v4 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v4 = (void *)&g_1461b5d90;
    v5 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v5 = (void *)&g_1461b5da0;
    this->vt = ((struct class_1461b5db0_vtbl *)((void *)&g_1461b5db0));
    sub_144fb0750(((void *)(this->f0xe8_64)));
    v6 = (struct s_1450cb0e0_0 *)this->f0xd0_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 208);
    }
    this->f0xd0_64 = 0;
    v7 = (void *)this->f0xc8_64;
    if (v7 != NULL) {
        sub_14587b740(v7, this->f0xc0_16);
    }
    this->f0xc8_64 = 0;
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5af0));
    *(ptr_u *)v2 = (void *)&g_14619e6c8;
    *(ptr_u *)v3 = (void *)&g_1461aa920;
    *(ptr_u *)v4 = (void *)&g_1461aa930;
    *(ptr_u *)v5 = (void *)&g_1461aa940;
    this->vt = ((struct class_1461b5db0_vtbl *)((void *)&g_1461aa950));
    sub_144fb0750(((void *)(this->f0xa8_64)));
    ((struct class_1461b4fa0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461b4fa0 *class_1461b5da0::vf0(uint32_t a2)
{
    struct class_1461b4fa0 *v1;
    void *v2, *v3, *v4, *v6;
    struct s_1450cb0e0_0 *v5;

    v1 = ((struct class_1461b4fa0 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5c70));
    v2 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v2 = (void *)&g_1461b5d70;
    v3 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v3 = (void *)&g_1461b5d80;
    v4 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v4 = (void *)&g_1461b5d90;
    this->vt = ((struct class_1461b5da0_vtbl *)((void *)&g_1461b5da0));
    this->f0x8_64 = (uint64_t)&g_1461b5db0;
    sub_144fb0750(((void *)(this->f0xf0_64)));
    v5 = (struct s_1450cb0e0_0 *)this->f0xd8_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 216);
    }
    this->f0xd8_64 = 0;
    v6 = (void *)this->f0xd0_64;
    if (v6 != NULL) {
        sub_14587b740(v6, this->f0xc8_16);
    }
    this->f0xd0_64 = 0;
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5af0));
    *(ptr_u *)v2 = (void *)&g_14619e6c8;
    *(ptr_u *)v3 = (void *)&g_1461aa920;
    *(ptr_u *)v4 = (void *)&g_1461aa930;
    this->vt = ((struct class_1461b5da0_vtbl *)((void *)&g_1461aa940));
    this->f0x8_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0xb0_64)));
    ((struct class_1461b4fa0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461b4fa0 *class_1461b5d90::vf0(uint32_t a2)
{
    struct class_1461b4fa0 *v1;
    void *v2, *v3, *v5;
    struct s_1450cb0e0_0 *v4;

    v1 = ((struct class_1461b4fa0 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5c70));
    v2 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v2 = (void *)&g_1461b5d70;
    v3 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v3 = (void *)&g_1461b5d80;
    this->vt = ((struct class_1461b5d90_vtbl *)((void *)&g_1461b5d90));
    this->f0x8_64 = (uint64_t)&g_1461b5da0;
    this->f0x10_64 = (uint64_t)&g_1461b5db0;
    sub_144fb0750(((void *)(this->f0xf8_64)));
    v4 = (struct s_1450cb0e0_0 *)this->f0xe0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 224);
    }
    this->f0xe0_64 = 0;
    v5 = (void *)this->f0xd8_64;
    if (v5 != NULL) {
        sub_14587b740(v5, this->f0xd0_16);
    }
    this->f0xd8_64 = 0;
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5af0));
    *(ptr_u *)v2 = (void *)&g_14619e6c8;
    *(ptr_u *)v3 = (void *)&g_1461aa920;
    this->vt = ((struct class_1461b5d90_vtbl *)((void *)&g_1461aa930));
    this->f0x8_64 = (uint64_t)&g_1461aa940;
    this->f0x10_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0xb8_64)));
    ((struct class_1461b4fa0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461b4fa0 *class_1461b5d80::vf0(uint32_t a2)
{
    struct class_1461b4fa0 *v1;
    void *v2, *v4;
    struct s_1450cb0e0_0 *v3;

    v1 = ((struct class_1461b4fa0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5c70));
    v2 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v2 = (void *)&g_1461b5d70;
    this->vt = ((struct class_1461b5d80_vtbl *)((void *)&g_1461b5d80));
    this->f0x8_64 = (uint64_t)&g_1461b5d90;
    this->f0x10_64 = (uint64_t)&g_1461b5da0;
    this->f0x18_64 = (uint64_t)&g_1461b5db0;
    sub_144fb0750(((void *)(this->f0x100_64)));
    v3 = (struct s_1450cb0e0_0 *)this->f0xe8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 232);
    }
    this->f0xe8_64 = 0;
    v4 = (void *)this->f0xe0_64;
    if (v4 != NULL) {
        sub_14587b740(v4, this->f0xd8_16);
    }
    this->f0xe0_64 = 0;
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5af0));
    *(ptr_u *)v2 = (void *)&g_14619e6c8;
    this->vt = ((struct class_1461b5d80_vtbl *)((void *)&g_1461aa920));
    this->f0x8_64 = (uint64_t)&g_1461aa930;
    this->f0x10_64 = (uint64_t)&g_1461aa940;
    this->f0x18_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0xc0_64)));
    ((struct class_1461b4fa0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461b4fa0 *class_1461b5d70::vf0(uint32_t a2)
{
    struct class_1461b4fa0 *v1;
    struct s_1450cb0e0_0 *v2;
    void *v3;

    v1 = ((struct class_1461b4fa0 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5c70));
    this->vt = ((struct class_1461b5d70_vtbl *)((void *)&g_1461b5d70));
    this->f0x8_64 = (uint64_t)&g_1461b5d80;
    this->f0x10_64 = (uint64_t)&g_1461b5d90;
    this->f0x18_64 = (uint64_t)&g_1461b5da0;
    this->f0x20_64 = (uint64_t)&g_1461b5db0;
    sub_144fb0750(((void *)(this->f0x108_64)));
    v2 = (struct s_1450cb0e0_0 *)this->f0xf0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 240);
    }
    this->f0xf0_64 = 0;
    v3 = (void *)this->f0xe8_64;
    if (v3 != NULL) {
        sub_14587b740(v3, this->f0xe0_16);
    }
    this->f0xe8_64 = 0;
    v1->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b5af0));
    this->vt = ((struct class_1461b5d70_vtbl *)((void *)&g_14619e6c8));
    this->f0x8_64 = (uint64_t)&g_1461aa920;
    this->f0x10_64 = (uint64_t)&g_1461aa930;
    this->f0x18_64 = (uint64_t)&g_1461aa940;
    this->f0x20_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0xc8_64)));
    ((struct class_1461b4fa0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461b5c70 *class_1461b5c70::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    void *v2;

    this->vt = ((struct class_1461b5c70_vtbl *)((void *)&g_1461b5c70));
    this->f0x8_64 = (uint64_t)&g_1461b5d70;
    this->f0x10_64 = (uint64_t)&g_1461b5d80;
    this->f0x18_64 = (uint64_t)&g_1461b5d90;
    this->f0x20_64 = (uint64_t)&g_1461b5da0;
    this->f0x28_64 = (uint64_t)&g_1461b5db0;
    sub_144fb0750(((void *)(this->f0x110_64)));
    v1 = (struct s_1450cb0e0_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 248);
    }
    this->f0xf8_64 = 0;
    v2 = (void *)this->f0xf0_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0xe8_16);
    }
    this->f0xf0_64 = 0;
    this->vt = ((struct class_1461b5c70_vtbl *)((void *)&g_1461b5af0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0xd0_64)));
    ((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t class_1461b5c70__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233d1c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b5af0__vf3(((uint64_t)((struct class_1461b5af0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5c70__vf4(uint64_t a1, void *a2)
{
    sub_14233d1c0(a2);
    return a2;
}

void *class_1461b5c70::vf5(void *a2)
{
    class_1461b5af0__vf4(((uint64_t)((struct class_1461b5af0 *)__noarg)), a2);
    return a2;
}

void class_1461b5c70::vf16(void *a2)
{
    struct class_1461b5c70 *self = this;
    uint32_t v1;
    struct s_145302dc0_1 *v2;

    if ((void *)&self->f0x10c_32 == a2) {
        v1 = self->f0x10c_32;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
        if (v1 != -1) {
            v2 = (struct s_145302dc0_1 *)sub_14233d180(v1);
            if (v2 == NULL) {
                return;
            }
        } else {
            v2 = NULL;
        }
        sub_141f6bdd0(self, v2); return;
    }
    if ((void *)&self->f0xe0_32 == a2) {
        self->f0xe0_32 = *(uint32_u *)a2;
    }
    return;
}

struct s_14073c5a0_2 *class_1461b5c70::vf22(struct s_14073c5a0_2 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = ((uint64_t)a2 + 15) & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = this->f0xf8_64;
        v4 = this->f0x108_32;
        v3 = this->f0xe0_32;
        *(uint64_u *)v1 = this->f0x100_64;
        *(uint64_u *)(v1 + 8) = v2;
        *(uint32_u *)(v1 + 16) = v4;
        *(uint32_u *)(v1 + 20) = v3;
    }
    a2->f0x30_64 = (uint64_t)sub_14233d020;
    a2->f0x38_64 = (uint64_t)sub_141b7b630;
    a2->f0x40_64 = (uint64_t)sub_140004380;
    return a2;
}

uint64_t sub_14233d020(struct s_14233d020_0 *a1)
{
    uint32_t v1, v4;
    struct s_140965db0_0 *v2;
    uint64_t v3;

    v1 = a1->f0x10_32;
    v2 = (struct s_140965db0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        return sub_140965db0(v2, v1);
    }
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        return sub_140965c90(v3, v1);
    }
    v4 = a1->f0x14_32;
    if (v4 != -1) {
        return sub_1409660f0(v4);
    }
    return 0;
}

int8_t class_1461bb960__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14233d110(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461b5aa0__vf0(((uint64_t)((struct class_1461b5aa0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461bb960__vf1(uint64_t a1, void *a2)
{
    sub_14233d110(a2);
    return a2;
}

void *class_1461bb960::vf2(void *a2)
{
    class_1461b5aa0__vf1(((uint64_t)((struct class_1461b5aa0 *)__noarg)), a2);
    return a2;
}

void *class_1461b5aa0__vf1(uint64_t a1, void *a2)
{
    sub_14233d100(a2);
    return a2;
}

void sub_14233d100(void *a1)
{
    *(uint32_u *)a1 = 0xba0187f8;
    return;
}

void sub_14233d110(void *a1)
{
    *(uint32_u *)a1 = 0x4f41e44c;
    return;
}

int8_t class_1461b5aa0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14233d100(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461b4f60__vf0(((uint64_t)((struct class_1461b4f60 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461b5aa0::vf2(void *a2)
{
    class_1461b4f60__vf1(((uint64_t)((struct class_1461b4f60 *)__noarg)), a2);
    return a2;
}

void *sub_14233d180(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x291dd2f1)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void sub_14233d1c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864ec8;
    return;
}

uint64_t sub_14233d1d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7c0 : 0;
}

uint64_t sub_14233d1f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7bc : 0;
}

uint64_t sub_14233d210(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7b8 : 0;
}

uint64_t class_1461b5af0__vf33(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7b4 : 0;
}

struct class_1461b5c70 *sub_14233d250(void *a1, uint32_t a2)
{
    struct class_1461b5c70 *v1;

    v1 = ((struct class_1461b5c70 *)(((char *)(a1)) - 40));
    ((struct class_1461b5c70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    return v1;
}

struct class_1461b5c70 *sub_14233d290(void *a1, uint32_t a2)
{
    struct class_1461b5c70 *v1;

    v1 = ((struct class_1461b5c70 *)(((char *)(a1)) - 32));
    ((struct class_1461b5c70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    return v1;
}

struct class_1461b5c70 *sub_14233d2d0(void *a1, uint32_t a2)
{
    struct class_1461b5c70 *v1;

    v1 = ((struct class_1461b5c70 *)(((char *)(a1)) - 24));
    ((struct class_1461b5c70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    return v1;
}

struct class_1461b5c70 *sub_14233d310(void *a1, uint32_t a2)
{
    struct class_1461b5c70 *v1;

    v1 = ((struct class_1461b5c70 *)(((char *)(a1)) - 16));
    ((struct class_1461b5c70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    return v1;
}

struct class_1461b5c70 *sub_14233d350(void *a1, uint32_t a2)
{
    struct class_1461b5c70 *v1;

    v1 = ((struct class_1461b5c70 *)(((char *)(a1)) - 8));
    ((struct class_1461b5c70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    return v1;
}

int8_t class_1461b6ca0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141140790)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b5c70__vf3(((uint64_t)((struct class_1461b5c70 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b6ca0__vf4(uint64_t a1, void *a2)
{
    sub_141140790(a2);
    return a2;
}

void *class_1461b6ca0::vf5(void *a2)
{
    class_1461b5c70__vf4(((uint64_t)((struct class_1461b5c70 *)__noarg)), a2);
    return a2;
}
