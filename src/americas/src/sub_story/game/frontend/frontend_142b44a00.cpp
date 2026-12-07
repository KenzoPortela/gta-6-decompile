#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/frontend/frontend_145801370.h"

struct class_146333790 *sub_142b44a00(void)
{
    struct class_146333790 *v1;

    v1 = (struct class_146333790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
    if (v1 != NULL) {
        ((struct class_146333790 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b44a30(uint64_t a1, struct class_146333790 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333790 *)(a2))->ctor(); return;
}

struct class_146333790 *class_146333790::ctor()
{
    ((struct class_1463336f0 *)((struct class_1463336f0 *)this))->ctor();
    this->vt = ((struct class_146333790_vtbl *)((void *)&g_146333790));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 296)));
    this->f0x148_64 = 0x100000000;
    this->f0x150_32 = 6;
    return this;
}

struct class_1463336f0 *class_1463336f0::ctor()
{
    ((struct class_1463336d0 *)((struct class_1463336d0 *)this))->ctor();
    this->vt = ((struct class_1463336f0_vtbl *)((void *)&g_1463336f0));
    this->f0xe0_8 = 0;
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 232)));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 264)));
    return this;
}

struct class_146333790 *class_146333790::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146333790_vtbl *)((void *)&g_146333790));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 296)));
    this->vt = ((struct class_146333790_vtbl *)((void *)&g_1463336f0));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 264)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 232)));
    this->vt = ((struct class_146333790_vtbl *)((void *)&g_1463336d0));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_14659e650 *class_146333790__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b18e8));
}

struct class_1463336d0 *class_1463336d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463336d0_vtbl *)((void *)&g_1463336d0));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

struct class_14659e650 *class_1463336d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b1270));
}

struct class_1463336f0 *class_1463336f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463336f0_vtbl *)((void *)&g_1463336f0));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 264)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 232)));
    this->vt = ((struct class_1463336f0_vtbl *)((void *)&g_1463336d0));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_1463336f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b13c8));
}

struct class_1463336d0 *class_1463336d0::ctor()
{
    v256_t v1;

    ((struct class_1463336b0 *)((struct class_1463336b0 *)this))->ctor();
    v1 = *(v256_t *)&g_146165da0;
    this->vt = ((struct class_1463336d0_vtbl *)((void *)&g_1463336d0));
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    this->f0x88_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 184) = v1;
    this->f0xd8_32 = 0x3dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0xec2f71e1ec2f71e1;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0xec2f71e1ec2f71e1;
    this->f0xb0_64 = 0xd19cb4c8d19cb4c8;
    return this;
}

struct class_1463336b0 *class_1463336b0::ctor()
{
    this->vt = ((struct class_1463336b0_vtbl *)((void *)&g_1463336b0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 1;
    this->f0x14_64 = 0;
    this->f0x1c_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0x40400000;
    sub_142b44d50(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 52)));
    sub_142b44d50(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 64)));
    sub_1407cc710(((char *)((void *)this)) + 76);
    sub_145801370(((char *)((void *)this)) + 84);
    sub_145801370(((char *)((void *)this)) + 92);
    return this;
}

struct s_142b44d50_0 *sub_142b44d50(struct s_142b44d50_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x240000000;
    return a1;
}

struct class_14659e650 *class_1463336b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0dd8));
}

struct class_146334500 *sub_142b44d80(void)
{
    struct class_146334500 *v1;

    v1 = (struct class_146334500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(328, 8);
    if (v1 != NULL) {
        ((struct class_1463336f0 *)((struct class_1463336f0 *)v1))->ctor();
        v1->vt = ((struct class_146334500_vtbl *)((void *)&g_146334500));
        sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)v1)) + 296)));
    }
    return v1;
}

void sub_142b44dd0(uint64_t a1, struct class_146334500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463336f0 *)((struct class_1463336f0 *)a2))->ctor();
    a2->vt = ((struct class_146334500_vtbl *)((void *)&g_146334500));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)a2)) + 296))); return;
}

struct class_146334500 *class_146334500::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146334500_vtbl *)((void *)&g_146334500));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 296)));
    this->vt = ((struct class_146334500_vtbl *)((void *)&g_1463336f0));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 264)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 232)));
    this->vt = ((struct class_146334500_vtbl *)((void *)&g_1463336d0));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
