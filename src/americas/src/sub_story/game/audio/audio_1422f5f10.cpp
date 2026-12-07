#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/audio/audio_141620fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417887b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788810.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e11a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_14585f4b0.h"

struct class_1461ac220 *sub_1422f5f10(void)
{
    struct class_1461ac220 *v1;

    v1 = (struct class_1461ac220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461ac220 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422f5f40(uint64_t a1, struct class_1461ac220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ac220 *)(a2))->ctor(); return;
}

uint64_t sub_1422f5f50(uint64_t a1, struct s_1422f5f50_1 *a2)
{
    a2->f0x0_64 = (uint64_t)&g_1461afca0;
    a2->f0x10_64 = (uint64_t)&g_1461abe98;
    a2->f0x18_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(a2->f0x30_64)));
    a2->f0x0_64 = (uint64_t)&g_1461abe30;
    a2->f0x10_64 = (uint64_t)&g_1461abe98;
    a2->f0x18_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(a2->f0x20_64)));
    a2->f0x0_64 = (uint64_t)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(a2)));
}

void *class_1461abea8::vf1(void *a2, void *a3)
{
    void *v1;
    struct s_1422f5fd0_32 *v2;

    v1 = ((char *)((void *)this)) - 24;
    *(uint32_u *)a2 = *(uint32_u *)a3;
    v2 = (struct s_1422f5fd0_32 *)VCALL(v1, 5)(v1);
    if (v2 != NULL && *(uint32_u *)a3 == *(uint32_u *)(v2->f0x8_64 + 24)) {
        sub_1422f6020(((struct s_14017f470_34 *)(v1)), a2);
    }
    return a2;
}

void sub_1422f6020(struct s_1422f6020_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, a1->f0x20_64,   &v2);
    }
    a1->f0x28_32 = v2;
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t class_1461abe98::vf1(void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    return v1 == 0x11eafbdb ? (uint64_t)this + 8 : (v1 == 0xcc79c11d ? (uint64_t)this : 0);
}

struct class_14659e650 *sub_1422f6070(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685b990));
}

int8_t sub_1422f6080(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f60e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d40(__noarg, &local_18);
    }
    return v3;
}

void *sub_1422f60c0(uint64_t a1, void *a2)
{
    sub_1422f60e0(a2);
    return a2;
}

void sub_1422f60e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685b9a0;
    return;
}

void sub_1422f60f0(struct s_1422f60f0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_14127ac00_0 *v3;
    uint16_t v6;
    uint32_t v7;
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_38[6];

    v1 = (void *)a1->f0x30_64;
    if (v1 == a2) {
        return;
    }
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        if (__builtin_expect(!!((uint32_t)strcmp(v1, a2) == 0), 0)) {
            return;
        }
        v2 = (int32_t)strlen(a2);
    } else if (a2 != NULL) {
        v2 = (int32_t)strlen(a2);
    } else {
        v2 = 0;
    }
    v3 = (struct s_14127ac00_0 *)VCALL(a1, 1)(a1);
    v4 = VCALL(a1, 2)(a1);
    v5 = VCALL(a1, 3)(a1);
    VCALL(a1, 4)(a1, local_48);
    if (v3 != NULL && v4 != 0 && (uint8_t)v5 != 255) {
        v6 = *(uint16_u *)&local_48[4];
        v7 = *(uint32_u *)local_48;
        *(uint32_u *)local_38 = 0;
        *(uint16_u *)&local_38[4] = 0xff01;
        *(uint32_u *)local_40 = v7;
        *(uint16_u *)&local_40[4] = v6;
        sub_140592930(v3, v4, (uint32_t)v5, ((struct s_140063cc0_0 *)(local_40)), ((uint64_t)(a2)), v2, 11, ((uint64_t)(local_38)));
    }
    return;
}

uint64_t sub_1422f61e0(void *a1, void *a2)
{
    return sub_140c1b970(((char *)(a1)) + 48, a2);
}

struct class_1461ac220 *class_1461ac220::ctor()
{
    struct class_1461ac220 *self = this;
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_1461abe30 *)((struct class_1461abe30 *)self))->ctor();
    self->vt = ((struct class_1461ac220_vtbl *)((void *)&g_1461afca0));
    self->f0x18_64 = (uint64_t)&g_1461abea8;
    self->f0x10_64 = (uint64_t)&g_1461abe98;
    self->f0x30_64 = sub_144fb5bf0(0, 0xffffffff);
    self->vt = ((struct class_1461ac220_vtbl *)((void *)&g_1461ac220));
    self->f0x10_64 = (uint64_t)&g_1461ac2a0;
    self->f0x18_64 = (uint64_t)&g_1461ac2b0;
    return self;
}

struct class_146209118 *class_1461abea8::ctor(uint32_t a2)
{
    struct s_144faf870_0 *v1;
    void *v2;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 24));
    *(ptr_u *)v1 = (void *)&g_1461afca0;
    v2 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v2 = (void *)&g_1461abe98;
    this->vt = ((struct class_1461abea8_vtbl *)((void *)&g_1461abea8));
    sub_144fb0750(((void *)(this->f0x18_64)));
    *(ptr_u *)v1 = (void *)&g_1461abe30;
    *(ptr_u *)v2 = (void *)&g_1461abe98;
    this->vt = ((struct class_1461abea8_vtbl *)((void *)&g_1461abea8));
    sub_144fb0750(((void *)(this->f0x8_64)));
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_146209118 *class_1461abe98::ctor(uint32_t a2)
{
    struct s_144faf870_0 *v1;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 16));
    *(ptr_u *)v1 = (void *)&g_1461afca0;
    this->vt = ((struct class_1461abe98_vtbl *)((void *)&g_1461abe98));
    this->f0x8_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(this->f0x20_64)));
    *(ptr_u *)v1 = (void *)&g_1461abe30;
    this->vt = ((struct class_1461abe98_vtbl *)((void *)&g_1461abe98));
    this->f0x8_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(this->f0x10_64)));
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_1461ac220 *class_1461ac220::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ac220_vtbl *)((void *)&g_1461afca0));
    this->f0x10_64 = (uint64_t)&g_1461abe98;
    this->f0x18_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(this->f0x30_64)));
    this->vt = ((struct class_1461ac220_vtbl *)((void *)&g_1461abe30));
    this->f0x10_64 = (uint64_t)&g_1461abe98;
    this->f0x18_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(this->f0x20_64)));
    this->vt = ((struct class_1461ac220_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1461ac220::vf5()
{
    return sub_141620fb0(((struct s_141620fd0_0 *)(*(uint64_u *)&g_14685bd40)), ((uint64_t)(this)), ((uint64_t)(((char *)((void *)this)) + 48)));
}

int8_t class_1461ac220__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f6bb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f6080(__noarg, &local_18);
    }
    return v3;
}

void *class_1461ac220__vf8(uint64_t a1, void *a2)
{
    sub_1422f6bb0(a2);
    return a2;
}

void *sub_1422f64a0(uint64_t a1, void *a2)
{
    sub_1422f60c0(__noarg, a2);
    return a2;
}

int32_t class_1461ac220::vf11(struct s_14052fd40_0 *a2)
{
    uint8_t v1;
    void *v2;

    v1 = this->f0x2c_8;
    v2 = (void *)this->vt->vf13(this);
    return sub_1410db4c0(a2, this->f0x20_64, v2, v1);
}

uint64_t class_1461ac220::vf12()
{
    struct s_14127ac00_0 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5;
    uint32_t v6;
    uint128_t local_58;
    uint8_t local_38[6];
    uint8_t local_30[6];
    uint8_t local_28[6];

    v1 = (struct s_14127ac00_0 *)this->vt->vf1(this);
    v2 = this->vt->vf2(this);
    v3 = this->vt->vf3(this);
    v4 = this->vt->vf4(this, local_38);
    if (v1 != NULL && v2 != 0 && (uint8_t)v3 != 255) {
        v5 = *(uint16_u *)&local_38[4];
        v6 = *(uint32_u *)local_38;
        *(uint32_u *)local_28 = 0;
        *(uint16_u *)&local_28[4] = 0xff01;
        *(uint32_u *)local_30 = v6;
        *(uint16_u *)&local_30[4] = v5;
        local_58 = 0;
        v4 = sub_140592930(v1, v2, (uint32_t)v3, ((struct s_140063cc0_0 *)(local_30)), __unset(stack_28), __unset(stack_30), 11, ((uint64_t)(local_28)));
    }
    return v4;
}

int8_t sub_1422f6590(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140ea7f60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad320__vf0(((uint64_t)((struct class_1461ad320 *)__noarg)), &local_18);
    }
    return v2;
}

void *sub_1422f65d0(uint64_t a1, void *a2)
{
    sub_140ea7f60(a2);
    return a2;
}

void *sub_1422f65f0(uint64_t a1, void *a2)
{
    class_1461ad320__vf1(((uint64_t)((struct class_1461ad320 *)__noarg)), a2);
    return a2;
}

struct class_1461b0c70 *class_1461b0c70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461b0c70_vtbl *)((void *)&g_1461b0c70));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1461b0c70::vf6()
{
    uint64_t v1;

    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    return;
}

void *class_1461ad320__vf1(uint64_t a1, void *a2)
{
    sub_1422f66b0(a2);
    return a2;
}

void sub_1422f66b0(void *a1)
{
    *(uint32_u *)a1 = 0xa9ecf3b8;
    return;
}

int8_t class_1461ad320__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f66b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

int8_t sub_1422f6700(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422f6730(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f6740(v1);
    }
    return 1;
}

void sub_1422f6730(void *a1)
{
    *(uint32_u *)a1 = 0x697d2ecd;
    return;
}

int8_t sub_1422f6740(uint32_t a1)
{
    uint32_t local_14;

    sub_1422f6770(&local_14);
    if (local_14 != a1) {
        return sub_1422f6780(a1);
    }
    return 1;
}

void sub_1422f6770(void *a1)
{
    *(uint32_u *)a1 = 0x5238b60d;
    return;
}

int8_t sub_1422f6780(uint32_t a1)
{
    uint32_t local_14;

    sub_1422f67b0(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

void sub_1422f67b0(void *a1)
{
    *(uint32_u *)a1 = 0xf4b5fdb;
    return;
}

int8_t class_1461ad460__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140ea8890(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6590(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad460__vf1(uint64_t a1, void *a2)
{
    sub_140ea8890(a2);
    return a2;
}

void *sub_1422f6820(uint64_t a1, void *a2)
{
    sub_1422f65d0(__noarg, a2);
    return a2;
}

struct class_1461ad460 *class_1461ad460::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b0c70 *)((struct class_1461b0c70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void *sub_1422f6870(uint64_t a1, void *a2)
{
    sub_1422f6890(__noarg, a2);
    return a2;
}

void *sub_1422f6890(uint64_t a1, void *a2)
{
    sub_1422f6730(a2);
    return a2;
}

void *sub_1422f68b0(uint64_t a1, void *a2)
{
    sub_1422f68d0(a2);
    return a2;
}

void sub_1422f68d0(void *a1)
{
    sub_1422f6770(a1); return;
}

int8_t class_1461ad4e0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f6990(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad360__vf0(((uint64_t)((struct class_1461ad360 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ad4e0__vf1(uint64_t a1, void *a2)
{
    sub_1422f6990(a2);
    return a2;
}

void *sub_1422f6940(uint64_t a1, void *a2)
{
    class_1461ad360__vf1(((uint64_t)((struct class_1461ad360 *)__noarg)), a2);
    return a2;
}

void *class_1461ad360__vf1(uint64_t a1, void *a2)
{
    sub_1422f6980(a2);
    return a2;
}

void sub_1422f6980(void *a1)
{
    *(uint32_u *)a1 = 0x40e03764;
    return;
}

void sub_1422f6990(void *a1)
{
    *(uint32_u *)a1 = 0xa15609ce;
    return;
}

int8_t class_1461ad360__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f6980(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad560__vf0(((uint64_t)((struct class_1461ad560 *)__noarg)), &local_18);
    }
    return v2;
}

int8_t class_1461ad560__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422f6a10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f6780(v1);
    }
    return 1;
}

void sub_1422f6a10(void *a1)
{
    *(uint32_u *)a1 = 0x967894aa;
    return;
}

void *sub_1422f6a20(uint64_t a1, void *a2)
{
    class_1461ad560__vf1(((uint64_t)((struct class_1461ad560 *)__noarg)), a2);
    return a2;
}

void *class_1461ad560__vf1(uint64_t a1, void *a2)
{
    sub_1422f6a10(a2);
    return a2;
}

void *sub_1422f6a60(uint64_t a1, void *a2)
{
    sub_1422f6a80(a2);
    return a2;
}

void sub_1422f6a80(void *a1)
{
    sub_1422f67b0(a1); return;
}

int8_t class_1461ad790__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1405950f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f6b20(v1);
    }
    return 1;
}

void *class_1461ad790__vf1(uint64_t a1, void *a2)
{
    sub_1405950f0(a2);
    return a2;
}

void *sub_1422f6ae0(uint64_t a1, void *a2)
{
    sub_1422f6b00(a2);
    return a2;
}

void sub_1422f6b00(void *a1)
{
    sub_1422f6b10(a1); return;
}

void sub_1422f6b10(void *a1)
{
    *(uint32_u *)a1 = 0x3c30a096;
    return;
}

int8_t sub_1422f6b20(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f6b10(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_1461ad5e0__vf0(((uint64_t)((struct class_1461ad5e0 *)&local_14)), &local_18);
    }
    return v1;
}

int8_t class_1461ad5e0__vf0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_1422f6b80(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void sub_1422f6b80(void *a1)
{
    *(uint32_u *)a1 = 0xba0102d6;
    return;
}

void *class_1461ad5e0__vf1(uint64_t a1, void *a2)
{
    sub_1422f6b80(a2);
    return a2;
}

void sub_1422f6bb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bd70;
    return;
}

uint64_t sub_1422f6bc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601b0 : 0;
}

struct class_14659e650 *class_1461ac1a0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685bce8));
}

struct class_1461ac1a0 *sub_1422f6bf0(void)
{
    struct class_1461ac1a0 *v1;

    v1 = (struct class_1461ac1a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461ac1a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422f6c20(uint64_t a1, struct class_1461ac1a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ac1a0 *)(a2))->ctor(); return;
}

uint64_t sub_1422f6c30(uint64_t a1, struct s_1422f6c30_1 *a2)
{
    a2->f0x0_64 = (uint64_t)&g_1461abe30;
    a2->f0x10_64 = (uint64_t)&g_1461abe98;
    a2->f0x18_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(a2->f0x20_64)));
    a2->f0x0_64 = (uint64_t)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(a2)));
}

struct class_1461ac1a0 *class_1461ac1a0::ctor()
{
    struct class_1461ac1a0 *self = this;
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_1461abe30 *)((struct class_1461abe30 *)self))->ctor();
    self->f0x30_32 = 0;
    self->vt = ((struct class_1461ac1a0_vtbl *)((void *)&g_1461ac1a0));
    self->f0x10_64 = (uint64_t)&g_1461abf28;
    self->f0x18_64 = (uint64_t)&g_1461abf38;
    return self;
}

struct class_146209118 *class_1461abea8::ctor_2(uint32_t a2)
{
    struct s_144faf870_0 *v1;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 24));
    *(ptr_u *)v1 = (void *)&g_1461abe30;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461abe98;
    this->vt = ((struct class_1461abea8_vtbl *)((void *)&g_1461abea8));
    sub_144fb0750(((void *)(this->f0x8_64)));
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_146209118 *class_1461abe98::ctor_2(uint32_t a2)
{
    struct s_144faf870_0 *v1;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 16));
    *(ptr_u *)v1 = (void *)&g_1461abe30;
    this->vt = ((struct class_1461abe98_vtbl *)((void *)&g_1461abe98));
    this->f0x8_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(this->f0x10_64)));
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct s_1422f6db0_0 *sub_1422f6db0(struct s_1422f6db0_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = (uint64_t)&g_1461abe30;
    a1->f0x10_64 = (uint64_t)&g_1461abe98;
    a1->f0x18_64 = (uint64_t)&g_1461abea8;
    sub_144fb0750(((void *)(a1->f0x20_64)));
    a1->f0x0_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(a1)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

uint64_t sub_1422f6e10(uint64_t a1)
{
    return sub_141620fb0(((struct s_141620fd0_0 *)(*(uint64_u *)&g_14685bbf0)), a1, a1 + 48);
}

int8_t class_1461ac1a0__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f70b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461afc20__vf7(((uint64_t)((struct class_1461afc20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461ac1a0__vf8(uint64_t a1, void *a2)
{
    sub_1422f70b0(a2);
    return a2;
}

void *sub_1422f6e90(uint64_t a1, void *a2)
{
    class_1461afc20__vf8(((uint64_t)((struct class_1461afc20 *)__noarg)), a2);
    return a2;
}

int32_t class_1461ac1a0::vf11(struct s_14052fd40_0 *a2)
{
    uint8_t v1;
    void *v2;

    v1 = this->f0x2c_8;
    v2 = (void *)sub_1422f6f90(this);
    return sub_1410db4c0(a2, this->f0x20_64, v2, v1);
}

uint64_t sub_1422f6ee0(void *a1)
{
    struct s_14127ac00_0 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5;
    uint32_t v6;
    uint32_t local_3c;
    uint8_t local_38[6];
    uint8_t local_30[6];
    uint8_t local_28[6];

    local_3c = 0;
    v1 = (struct s_14127ac00_0 *)VCALL(a1, 1)(a1);
    v2 = VCALL(a1, 2)(a1);
    v3 = VCALL(a1, 3)(a1);
    v4 = VCALL(a1, 4)(a1, local_38);
    if (v1 != NULL && v2 != 0 && (uint8_t)v3 != 255) {
        v5 = *(uint16_u *)&local_38[4];
        v6 = *(uint32_u *)local_38;
        *(uint32_u *)local_28 = 9;
        *(uint16_u *)&local_28[4] = 1;
        *(uint32_u *)local_30 = v6;
        *(uint16_u *)&local_30[4] = v5;
        v4 = sub_140592930(v1, v2, (uint32_t)v3, ((struct s_140063cc0_0 *)(local_30)), ((uint64_t)(&local_3c)), 4, 11, ((uint64_t)(local_28)));
    }
    return v4;
}

uint64_t sub_1422f6f90(struct class_1461ac1a0 *a1)
{
    return ((uint64_t)(sub_1410fbf80(a1->f0x30_32, 1)));
}

uint64_t sub_1422f6fa0(struct s_1422f6fa0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    struct s_14127ac00_0 *v2;
    uint16_t v5;
    uint32_t v6;
    uint32_t local_3c;
    uint8_t local_38[6];
    uint8_t local_30[6];
    uint8_t local_28[6];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if (a1->f0x30_32 == (uint32_t)v1) {
        return v1;
    }
    local_3c = v1;
    v2 = (struct s_14127ac00_0 *)VCALL(a1, 1)(a1);
    v3 = VCALL(a1, 2)(a1);
    v4 = VCALL(a1, 3)(a1);
    v1 = VCALL(a1, 4)(a1, local_38);
    if (v2 != NULL && v3 != 0 && (uint8_t)v4 != 255) {
        v5 = *(uint16_u *)&local_38[4];
        v6 = *(uint32_u *)local_38;
        *(uint32_u *)local_28 = 9;
        *(uint16_u *)&local_28[4] = 1;
        *(uint32_u *)local_30 = v6;
        *(uint16_u *)&local_30[4] = v5;
        v1 = sub_140592930(v2, v3, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_30)), ((uint64_t)(&local_3c)), 4, 11, ((uint64_t)(local_28)));
    }
    return v1;
}

uint64_t sub_1422f7060(struct s_1422f7060_0 *a1, void *a2)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    a1->f0x30_32 = v1;
    return v1;
}

void *class_1461afc20__vf8(uint64_t a1, void *a2)
{
    sub_1422f70a0(a2);
    return a2;
}

void sub_1422f70a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bc20;
    return;
}

void sub_1422f70b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bcf8;
    return;
}

int8_t class_1461afc20__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f70a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f6080(__noarg, &local_18);
    }
    return v3;
}

uint64_t sub_1422f7100(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601a8 : 0;
}

struct class_14659e650 *sub_1422f7120(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685bcc8));
}

void sub_1422f7130(uint64_t a1, struct class_1461ac120 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461ac120 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_1461ac120__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f7310)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461afc20__vf7(((uint64_t)((struct class_1461afc20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461ac120__vf8(uint64_t a1, void *a2)
{
    sub_1422f7310(a2);
    return a2;
}

uint64_t sub_1422f71a0(struct s_1422f71a0_0 *a1, struct s_1405949f0_0 *a2)
{
    uint128_t xmm0;

    return sub_1405949f0(a2, a1->f0x20_64, insert128(xmm0, as_u64((double)(int64_t)(uint64_t)a1->f0x30_32), 0, 64), a1->f0x2c_8);
}

int8_t class_1461ad420__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140ea8880(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6590(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad420__vf1(uint64_t a1, void *a2)
{
    sub_140ea8880(a2);
    return a2;
}

int8_t class_1461ad4a0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f7280(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad360__vf0(((uint64_t)((struct class_1461ad360 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ad4a0__vf1(uint64_t a1, void *a2)
{
    sub_1422f7280(a2);
    return a2;
}

void sub_1422f7280(void *a1)
{
    *(uint32_u *)a1 = 0xaec5c4f;
    return;
}

int8_t class_1461ad2f0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1405950e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad5e0__vf0(((uint64_t)((struct class_1461ad5e0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ad2f0__vf1(uint64_t a1, void *a2)
{
    sub_1405950e0(a2);
    return a2;
}

void *sub_1422f72f0(uint64_t a1, void *a2)
{
    class_1461ad5e0__vf1(((uint64_t)((struct class_1461ad5e0 *)__noarg)), a2);
    return a2;
}

void sub_1422f7310(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bcd8;
    return;
}

struct class_14659e650 *class_1461ac0a0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685bca8));
}

struct class_1461ac0a0 *sub_1422f7330(void)
{
    struct class_1461ac0a0 *v1;

    v1 = (struct class_1461ac0a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461ac0a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422f7360(uint64_t a1, struct class_1461ac0a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ac0a0 *)(a2))->ctor(); return;
}

struct class_1461ac0a0 *class_1461ac0a0::ctor()
{
    struct class_1461ac0a0 *self = this;
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_1461abe30 *)((struct class_1461abe30 *)self))->ctor();
    self->f0x30_32 = 0;
    self->vt = ((struct class_1461ac0a0_vtbl *)((void *)&g_1461ac0a0));
    self->f0x10_64 = (uint64_t)&g_1461abf28;
    self->f0x18_64 = (uint64_t)&g_1461abf38;
    return self;
}

int8_t class_1461ac0a0__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f7420)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461afc20__vf7(((uint64_t)((struct class_1461afc20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461ac0a0__vf8(uint64_t a1, void *a2)
{
    sub_1422f7420(a2);
    return a2;
}

void sub_1422f7420(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bcb8;
    return;
}
