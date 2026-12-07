#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445ffd90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc30.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_144260f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

struct class_1466477e0 *sub_1445ffd90(void)
{
    struct class_1466477e0 *v1;

    v1 = (struct class_1466477e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(504, 8);
    if (v1 != NULL) {
        ((struct class_1466477e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1445ffdc0(uint64_t a1, struct class_1466477e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466477e0 *)(a2))->ctor(); return;
}

struct class_1466477e0 *class_1466477e0::ctor()
{
    v256_t v1, v2;

    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466477e0_vtbl *)((void *)&g_1466477e0));
    this->f0x10_64 = 0;
    sub_141885ad0(((char *)((void *)this)) + 24);
    sub_145741480(((char *)((void *)this)) + 40);
    sub_141885ad0(((char *)((void *)this)) + 56);
    v1 = *(v256_t *)&g_14617e6c0;
    v2 = *(v256_t *)&g_14617e6e0;
    this->f0x48_32 = 0;
    this->f0x4c_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x4479c0004479c000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x4120000041200000;
    this->f0x60_64 = 0x3f800000;
    this->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 108) = v1;
    *(v256_u *)(((char *)((void *)this)) + 140) = v2;
    *(uint64_u *)(((char *)((void *)this)) + 172) = 0xbf8000003e4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 180) = 0x3f80000041200000;
    this->f0xbc_32 = 0;
    sub_141885ad0(((char *)((void *)this)) + 192);
    this->f0xd0_64 = 0x41a0000041a00000;
    this->f0xd8_32 = 0x3f800000;
    this->f0xdc_64 = 0;
    this->f0xe3_64 = 0;
    this->f0xf0_64 = (uint64_t)&g_14671a010;
    this->f0xf8_64 = 0;
    this->f0x100_64 = (uint64_t)&g_14671a010;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    sub_1445ffef0(((struct s_1445ffef0_0 *)(((char *)((void *)this)) + 280)));
    sub_1445ffef0(((struct s_1445ffef0_0 *)(((char *)((void *)this)) + 392)));
    return this;
}

struct s_1445ffef0_0 *sub_1445ffef0(struct s_1445ffef0_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x4479c0004479c000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x4479c0004479c000;
    a1->f0x20_64 = 0x3f8000003f800000;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = (uint64_t)&g_14671a010;
    a1->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 76) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 84) = 0xbf8000003f800000;
    a1->f0x68_64 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x64_8 = 0;
    return a1;
}

struct class_1466477e0 *class_1466477e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

struct class_1465ba8e0 *class_1466477e0::vf1()
{
    struct s_1445fff90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465ba8e0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465ba8e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465ba8e0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14659e650 *class_1466477e0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d6acc8));
}

void class_1466477e0::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1466477e0_vtbl *)((void *)&g_1466477e0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1446000e0(((struct s_1445ffef0_0 *)(((char *)((void *)this)) + 392)));
    sub_1446000e0(((struct s_1445ffef0_0 *)(((char *)((void *)this)) + 280)));
    this->f0x100_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x108_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0xf0_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0xf8_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

uint64_t sub_1446000e0(struct s_1446000e0_0 *a1)
{
    struct s_144600170_0 *v1;
    void *v2, *v4;
    struct s_1446000e0_32 *v3;

    v1 = (struct s_144600170_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144600170(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (struct s_1446000e0_32 *)a1->f0x68_64;
    if (v3 != NULL) {
        sub_140164010(((void *)(v3->f0x18_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
    }
    a1->f0x30_64 = (uint64_t)&g_14671a010;
    v4 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return (uint64_t)&g_14671a010;
    }
    return VCALL(v4, 0)(v4, 1);
}

void sub_144600170(struct s_144600170_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

struct class_14659e650 *sub_1446001b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d6a128));
}

struct s_1445ffef0_0 *sub_1446001c0(void)
{
    struct s_1445ffef0_0 *v1;

    v1 = (struct s_1445ffef0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        sub_1445ffef0(v1);
    }
    return v1;
}

void sub_1446001f0(uint64_t a1, struct s_1445ffef0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1445ffef0(a2); return;
}

uint64_t sub_144600200(uint64_t a1, struct s_1446000e0_0 *a2)
{
    return sub_1446000e0(a2);
}

struct class_14659e650 *sub_144600210(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d69be0));
}

struct s_144600260_0 *sub_144600220(void)
{
    struct s_144600260_0 *v1;

    v1 = (struct s_144600260_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_144600260(v1);
    }
    return v1;
}

void sub_144600250(uint64_t a1, struct s_144600260_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144600260(a2); return;
}

struct s_144600260_0 *sub_144600260(struct s_144600260_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

struct class_14659e650 *sub_144600280(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d69ac0));
}

void sub_144600290(uint64_t a1, struct s_144600170_0 *a2)
{
    sub_144600170(a2); return;
}
