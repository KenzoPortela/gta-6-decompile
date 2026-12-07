#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142317d80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/physics/physics_1409e44b0.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142317d80(struct s_142317d80_0 *a1, void *a2)
{
    struct s_142317d80_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_1028[4112];

    __chkstk();
    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = (struct s_142317d80_32 *)a1->f0x8_64;
        v2 = (uint64_t)local_1028;
        a2 = NULL;
    } else {
        v3 = (uint32_t)strlen(a2);
        if ((int32_t)v3 > 255) {
            if (!(v3 > 2047)) {
                ((struct class_1461acd90 *)((struct class_1461acd90 *)local_1028))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
            } else {
                ((struct class_1461ace10 *)((struct class_1461ace10 *)local_1028))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
            }
            sub_1406c5270(a1);
            return;
        }
        v1 = (struct s_142317d80_32 *)a1->f0x8_64;
        v2 = (uint64_t)local_1028;
    }
    ((struct class_1461acdd0 *)((struct class_1461acdd0 *)v2))->ctor(v1->f0x14_32, a2);
    sub_1406c5270(a1);
    return;
}

struct class_1461acdd0 *class_1461acdd0::ctor(uint32_t a2, void *a3)
{
    ((struct class_1461ada50 *)((struct class_1461ada50 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1461acdd0_vtbl *)((void *)&g_1461acdd0));
    return this;
}

struct class_1461acd90 *class_1461acd90::ctor(uint32_t a2, void *a3)
{
    ((struct class_1461ada10 *)((struct class_1461ada10 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1461acd90_vtbl *)((void *)&g_1461acd90));
    return this;
}

struct class_1461ace10 *class_1461ace10::ctor(uint32_t a2, void *a3)
{
    ((struct class_1461ada90 *)((struct class_1461ada90 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1461ace10_vtbl *)((void *)&g_1461ace10));
    return this;
}

struct class_1461ada90 *class_1461ada90::ctor(uint32_t a2, uint64_t a3)
{
    void *v1;
    uint64_t local_20;

    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor();
    this->vt = ((struct class_1461ada90_vtbl *)((void *)&g_1461ada90));
    local_20 = a3;
    v1 = ((char *)((void *)this)) + 16;
    sub_144dac8f0(v1, &local_20, 4096);
    sub_1454f9210(v1);
    this->f0x8_32 = a2;
    return this;
}

int8_t class_1461ace10__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317fe0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ada90__vf0(((uint64_t)((struct class_1461ada90 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ace10__vf1(uint64_t a1, void *a2)
{
    sub_142317fe0(a2);
    return a2;
}

void *class_1461ace10::vf2(void *a2)
{
    class_1461ada90__vf1(((uint64_t)((struct class_1461ada90 *)__noarg)), a2);
    return a2;
}

int32_t class_1461ada90__vf3(void)
{
    return 4112;
}

struct class_1461ada90 *class_1461ada90::deleting_dtor(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void *class_1461ada90__vf1(uint64_t a1, void *a2)
{
    sub_142317fd0(a2);
    return a2;
}

void sub_142317fd0(void *a1)
{
    *(uint32_u *)a1 = 0xa6d18ba0;
    return;
}

void sub_142317fe0(void *a1)
{
    *(uint32_u *)a1 = 0xf773e5ce;
    return;
}

int8_t class_1461ada90__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142317fd0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

struct class_1461ada10 *class_1461ada10::ctor(uint32_t a2, uint64_t a3)
{
    void *v1;
    uint64_t local_20;

    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor();
    this->vt = ((struct class_1461ada10_vtbl *)((void *)&g_1461ada10));
    local_20 = a3;
    v1 = ((char *)((void *)this)) + 16;
    sub_144dac8f0(v1, &local_20, 2048);
    sub_1454f9210(v1);
    this->f0x8_32 = a2;
    return this;
}

int8_t class_1461acd90__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142318170(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ada10__vf0(((uint64_t)((struct class_1461ada10 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acd90__vf1(uint64_t a1, void *a2)
{
    sub_142318170(a2);
    return a2;
}

void *class_1461acd90::vf2(void *a2)
{
    class_1461ada10__vf1(((uint64_t)((struct class_1461ada10 *)__noarg)), a2);
    return a2;
}

int32_t class_1461ada10__vf3(void)
{
    return 2064;
}

struct class_1461ada10 *class_1461ada10::deleting_dtor(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void *class_1461ada10__vf1(uint64_t a1, void *a2)
{
    sub_142318160(a2);
    return a2;
}

void sub_142318160(void *a1)
{
    *(uint32_u *)a1 = 0xf2d4effb;
    return;
}

void sub_142318170(void *a1)
{
    *(uint32_u *)a1 = 0x6cfec733;
    return;
}

int8_t class_1461ada10__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142318160(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

struct class_1461ada50 *class_1461ada50::ctor(uint32_t a2, uint64_t a3)
{
    uint64_t local_28;

    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor();
    this->vt = ((struct class_1461ada50_vtbl *)((void *)&g_1461ada50));
    local_28 = a3;
    if (a3 == 0) {
        this->f0x10_8 = 0;
    } else {
        sub_144dac8f0(((char *)((void *)this)) + 16, &local_28, 256);
        sub_1454f9210(((char *)((void *)this)) + 16);
    }
    this->f0x8_32 = a2;
    return this;
}
