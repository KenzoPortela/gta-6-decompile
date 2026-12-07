#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409e4480.h"
#include "americas/src/sub_story/game/audio/audio_1409e44d0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/frontend/frontend_141093220.h"
#include "americas/src/sub_story/game/frontend/frontend_141517cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517d70.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/audio/audio_1422b4290.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/animation/animation_1422fc3a0.h"
#include "americas/src/sub_story/game/audio/audio_1422fc600.h"
#include "americas/src/sub_story/game/scene/scene_1422fc750.h"
#include "americas/src/sub_story/game/audio/audio_1422fc980.h"
#include "americas/src/sub_story/game/audio/audio_1422fca50.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/audio/audio_142316a90.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461ac910__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317080(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad830__vf0(((uint64_t)((struct class_1461ad830 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ac910__vf1(uint64_t a1, void *a2)
{
    sub_142317080(a2);
    return a2;
}

void *sub_142317030(uint64_t a1, void *a2)
{
    class_1461ad830__vf1(((uint64_t)((struct class_1461ad830 *)__noarg)), a2);
    return a2;
}

void *class_1461ad830__vf1(uint64_t a1, void *a2)
{
    sub_142317070(a2);
    return a2;
}

void sub_142317070(void *a1)
{
    *(uint32_u *)a1 = 0x2b0c7c7c;
    return;
}

void sub_142317080(void *a1)
{
    *(uint32_u *)a1 = 0xc22aafc1;
    return;
}

int8_t class_1461ad830__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142317070(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422fc600(v1);
    }
    return 1;
}

int8_t class_1461ad650__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317120(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad650__vf1(uint64_t a1, void *a2)
{
    sub_142317120(a2);
    return a2;
}

void sub_142317120(void *a1)
{
    *(uint32_u *)a1 = 0xb4946ff5;
    return;
}

int8_t class_1461ad690__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317190(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad690__vf1(uint64_t a1, void *a2)
{
    sub_142317190(a2);
    return a2;
}

void sub_142317190(void *a1)
{
    *(uint32_u *)a1 = 0xa98453b1;
    return;
}

int8_t class_1461ad6d0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317200(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad6d0__vf1(uint64_t a1, void *a2)
{
    sub_142317200(a2);
    return a2;
}

void sub_142317200(void *a1)
{
    *(uint32_u *)a1 = 0x12c1bebb;
    return;
}

void sub_142317210(struct s_140d0d7c0_0 *a1)
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)sub_140d0d7c0(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1, rdx); return;
}

int8_t class_1461ad610__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423172a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad610__vf1(uint64_t a1, void *a2)
{
    sub_1423172a0(a2);
    return a2;
}

void sub_1423172a0(void *a1)
{
    *(uint32_u *)a1 = 0xe0896d7c;
    return;
}

int8_t class_1461ad750__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317310(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad750__vf1(uint64_t a1, void *a2)
{
    sub_142317310(a2);
    return a2;
}

void sub_142317310(void *a1)
{
    *(uint32_u *)a1 = 0xfff25f93;
    return;
}

uint64_t sub_142317320(struct s_142317320_0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_78;
    uint8_t local_60[64];

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = a5;
        v3 = *(uint32_u *)(a1->f0x8_64 + 20);
        local_78 = *(uint64_u *)a3;
        sub_1423173a0(((struct class_1461ad750 *)(local_60)), v3, a2, &local_78, ((uint64_t)(a4)), v2);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461ad750 *sub_1423173a0(struct class_1461ad750 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_10;

    v1 = a6;
    v2 = a5;
    local_10 = *(uint64_u *)a4;
    ((struct class_1461ad750 *)(a1))->ctor(a2, a3, 0, ((uint64_t)(&local_10)), v2, v1);
    return a1;
}

uint64_t sub_1423173f0(struct s_1423173f0_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_68;
    uint8_t local_60[64];

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = a5;
        local_68 = *(uint64_u *)a3;
        ((struct class_1461ad750 *)((struct class_1461ad750 *)local_60))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), 0, a2, ((uint64_t)(&local_68)), ((uint64_t)(a4)), v2);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

void sub_142317470(struct s_142317470_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t local_48[32];

    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(a1))) != 0) {
        ((struct class_1461aca90 *)((struct class_1461aca90 *)local_48))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2, a3, a4, a5);
        sub_1406c5270(((struct s_14052fd40_0 *)(a1)));
    }
    return;
}

struct class_1461aca90 *class_1461aca90::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461aca90_vtbl *)((void *)&g_1461aca90));
    this->f0x10_32 = a3;
    this->f0x14_32 = a4;
    this->f0x1c_32 = v2;
    this->f0x18_32 = v1;
    return this;
}

int8_t class_1461aca90__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423175a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461aca90__vf1(uint64_t a1, void *a2)
{
    sub_1423175a0(a2);
    return a2;
}

void sub_1423175a0(void *a1)
{
    *(uint32_u *)a1 = 0xe2760aee;
    return;
}

int8_t class_1461acad0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317660(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461adb50__vf0(((uint64_t)((struct class_1461adb50 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acad0__vf1(uint64_t a1, void *a2)
{
    sub_142317660(a2);
    return a2;
}

void *sub_142317610(uint64_t a1, void *a2)
{
    class_1461adb50__vf1(((uint64_t)((struct class_1461adb50 *)__noarg)), a2);
    return a2;
}

void *class_1461adb50__vf1(uint64_t a1, void *a2)
{
    sub_142317650(a2);
    return a2;
}

void sub_142317650(void *a1)
{
    *(uint32_u *)a1 = 0xa2117120;
    return;
}

void sub_142317660(void *a1)
{
    *(uint32_u *)a1 = 0xeecb96af;
    return;
}

int8_t class_1461adb50__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317650(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void sub_1423176b0(struct s_1423176b0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint8_t local_60[13];
    uint8_t local_50[32];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461acb10 *)((struct class_1461acb10 *)local_50))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        ((struct class_1461ac800 *)((struct class_1461ac800 *)local_60))->ctor();
        sub_1406c5270(a1);
        *(uint32_u *)a3 = *(uint32_u *)&local_60[8];
        *(uint8_t *)a4 = *(uint8_t *)&local_60[12];
    }
    return;
}

struct class_1461acb10 *class_1461acb10::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1461ad890 *)((struct class_1461ad890 *)this))->ctor(a2);
    this->vt = ((struct class_1461acb10_vtbl *)((void *)&g_1461acb10));
    this->f0x18_32 = a3;
    return this;
}

struct class_1461ac800 *class_1461ac800::ctor()
{
    ((struct class_1461ad5e0 *)((struct class_1461ad5e0 *)this))->ctor();
    this->vt = ((struct class_1461ac800_vtbl *)((void *)&g_1461ac800));
    this->f0x8_32 = 1;
    this->f0xc_8 = 0;
    return this;
}

int8_t class_1461ac800__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142312720(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad5e0__vf0(((uint64_t)((struct class_1461ad5e0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ac800__vf1(uint64_t a1, void *a2)
{
    sub_142312720(a2);
    return a2;
}

struct class_1461ad890 *class_1461ad890::ctor(uint32_t a2)
{
    struct class_1461ad890 *self = this;
    self->f0x18_64 = 0;
    *(uint128_u *)&self->f0x8_32 = 0;
    ((struct class_1461ad5a0 *)((struct class_1461ad5a0 *)self))->ctor();
    self->f0x18_32 = 0;
    self->vt = ((struct class_1461ad890_vtbl *)((void *)&g_1461ad890));
    self->f0x8_32 = a2;
    return self;
}

int8_t class_1461acb10__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423178d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad890__vf0(((uint64_t)((struct class_1461ad890 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acb10__vf1(uint64_t a1, void *a2)
{
    sub_1423178d0(a2);
    return a2;
}

void *class_1461acb10::vf2(void *a2)
{
    class_1461ad890__vf1(((uint64_t)((struct class_1461ad890 *)__noarg)), a2);
    return a2;
}

void *class_1461ad890__vf1(uint64_t a1, void *a2)
{
    sub_1423178c0(a2);
    return a2;
}

void sub_1423178c0(void *a1)
{
    *(uint32_u *)a1 = 0xd7e67a31;
    return;
}

void sub_1423178d0(void *a1)
{
    *(uint32_u *)a1 = 0x83bcc002;
    return;
}

int8_t class_1461ad890__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423178c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422fc600(v1);
    }
    return 1;
}

int8_t class_1461ad180__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316340(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad100__vf0(((uint64_t)((struct class_1461ad100 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ad180__vf1(uint64_t a1, void *a2)
{
    sub_142316340(a2);
    return a2;
}

int8_t class_1461ad1c0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316350(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad080__vf0(((uint64_t)((struct class_1461ad080 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ad1c0__vf1(uint64_t a1, void *a2)
{
    sub_142316350(a2);
    return a2;
}

void sub_1423179d0(struct s_1423179d0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x10_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_1423179e0(void *a1, struct class_14658ff50 *a2)
{
    return sub_1423179f0(((uint64_t)(a1)), ((uint64_t)(a2)));
}

int8_t sub_1423179f0(uint64_t a1, uint64_t a2)
{
    return a2 == a1;
}

void *class_1461ac3b0::vf2(void *a2)
{
    class_1461ac380__vf1(((uint64_t)((struct class_1461ac380 *)__noarg)), a2);
    return a2;
}

int8_t class_1461acc30__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317a80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461acb70__vf0(((uint64_t)((struct class_1461acb70 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acc30__vf1(uint64_t a1, void *a2)
{
    sub_142317a80(a2);
    return a2;
}

void sub_142317a80(void *a1)
{
    *(uint32_u *)a1 = 0xe22c61bf;
    return;
}

int8_t class_1461acbf0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317af0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461acb70__vf0(((uint64_t)((struct class_1461acb70 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acbf0__vf1(uint64_t a1, void *a2)
{
    sub_142317af0(a2);
    return a2;
}

void sub_142317af0(void *a1)
{
    *(uint32_u *)a1 = 0xd1a67d0f;
    return;
}

int8_t class_1461accd0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317bb0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad9b0__vf0(((uint64_t)((struct class_1461ad9b0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461accd0__vf1(uint64_t a1, void *a2)
{
    sub_142317bb0(a2);
    return a2;
}

void *class_1461accd0::vf2(void *a2)
{
    class_1461ad9b0__vf1(((uint64_t)((struct class_1461ad9b0 *)__noarg)), a2);
    return a2;
}

void *class_1461ad9b0__vf1(uint64_t a1, void *a2)
{
    sub_142317ba0(a2);
    return a2;
}

void sub_142317ba0(void *a1)
{
    *(uint32_u *)a1 = 0xc2243917;
    return;
}

void sub_142317bb0(void *a1)
{
    *(uint32_u *)a1 = 0xcde0d7ec;
    return;
}

int8_t class_1461ad9b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142317ba0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422fc600(v1);
    }
    return 1;
}

void sub_142317bf0(struct s_1409e43b0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    int32_t v1;

    v1 = ((uint32_t)(uint8_t)a2 << 16) | ((a2 & 0xff00ff00) | ((a2 >> 16) & 0xff));
    ((void (*)(FD_ANYARGS))sub_1409e43b0)(a1, insert128(xmm0, as_u64((double)v1), 0, 64), (uint32_t)v1); return;
}

void sub_142317c20(struct s_142317c20_0 *a1, uint64_t a2)
{
    uint8_t local_38[32];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461acd30 *)((struct class_1461acd30 *)local_38))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        sub_1406c5270(a1);
    }
    return;
}

struct class_1461acd30 *class_1461acd30::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1461ad8f0 *)((struct class_1461ad8f0 *)this))->ctor(a2);
    this->vt = ((struct class_1461acd30_vtbl *)((void *)&g_1461acd30));
    this->f0x18_64 = a3;
    return this;
}

int8_t class_1461acd30__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317d00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad8f0__vf0(((uint64_t)((struct class_1461ad8f0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acd30__vf1(uint64_t a1, void *a2)
{
    sub_142317d00(a2);
    return a2;
}

void sub_142317d00(void *a1)
{
    *(uint32_u *)a1 = 0x15fe94ad;
    return;
}

int8_t class_1461acc70__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317d70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad830__vf0(((uint64_t)((struct class_1461ad830 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acc70__vf1(uint64_t a1, void *a2)
{
    sub_142317d70(a2);
    return a2;
}

void sub_142317d70(void *a1)
{
    *(uint32_u *)a1 = 0x7263a7ef;
    return;
}
