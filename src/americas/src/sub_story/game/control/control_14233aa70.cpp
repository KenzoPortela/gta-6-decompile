#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/control/control_142335800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461b7700 *sub_14233aa70(void)
{
    struct class_1461b7700 *v1;

    v1 = (struct class_1461b7700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_1461b7700 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233aaa0(uint64_t a1, struct class_1461b7700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b7700 *)(a2))->ctor(); return;
}

struct class_1461b7700 *class_1461b7700::ctor()
{
    ((struct class_1461b7160 *)((struct class_1461b7160 *)this))->ctor();
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 1;
    this->vt = ((struct class_1461b7700_vtbl *)((void *)&g_1461b7700));
    this->f0x8_64 = (uint64_t)&g_1461b76b0;
    this->f0x10_64 = (uint64_t)&g_1461b76c0;
    this->f0x18_64 = (uint64_t)&g_1461b76d0;
    this->f0x20_64 = (uint64_t)&g_1461b76e0;
    this->f0x28_64 = (uint64_t)&g_1461b76f0;
    return this;
}

uint64_t sub_14233ab20(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233ab30(((struct class_1461bba20 *)(((char *)(a1)) - 40)), a2)));
}

struct class_1461bba20 *sub_14233ab30(struct class_1461bba20 *a1, uint32_t a2)
{
    sub_142335ab0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}

uint64_t sub_14233ab60(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233ab30(((struct class_1461bba20 *)(((char *)(a1)) - 32)), a2)));
}

uint64_t sub_14233ab70(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233ab30(((struct class_1461bba20 *)(((char *)(a1)) - 24)), a2)));
}

uint64_t sub_14233ab80(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233ab30(((struct class_1461bba20 *)(((char *)(a1)) - 16)), a2)));
}

uint64_t sub_14233ab90(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233ab30(((struct class_1461bba20 *)(((char *)(a1)) - 8)), a2)));
}

struct class_14659e650 *class_1461b7700__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146866448));
}

int8_t class_1461b7700__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233acd0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7160__vf3(((uint64_t)((struct class_1461b7160 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7700__vf4(uint64_t a1, void *a2)
{
    sub_14233acd0(a2);
    return a2;
}

void class_1461b7700::vf29(uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_30[16];

    if (a2 != 0) {
        v1 = this->f0xa8_32 * a2;
        if (v1 != 0) {
            this->f0xa0_64 = this->f0xa0_64 + v1;
            sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
            this->vt->vf31(this);
            v2 = this->f0xa0_64;
            ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)local_30))->ctor();
            *(ptr_u *)local_30 = (void *)&g_1461cdb10;
            *(uint64_u *)&local_30[8] = v2;
            sub_142335fb0(((struct s_142332bb0_0 *)(this)), a2, ((struct class_1461ca4e0 *)(local_30)));
        }
    }
    return;
}

struct class_1461cdb10 *class_1461cdb10::vf5()
{
    struct class_1461cdb10 *v1;

    v1 = (struct class_1461cdb10 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cdb10_vtbl *)((void *)&g_1461cdb10));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

struct class_14659e650 *class_1461cdb10__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885878));
}

void sub_14233acd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866458;
    return;
}

uint64_t sub_14233ace0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a80c : 0;
}

uint64_t sub_14233ad00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a808 : 0;
}

struct class_1461b75b0 *sub_14233ad20(void)
{
    struct class_1461b75b0 *v1;

    v1 = (struct class_1461b75b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_1461b75b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233ad50(uint64_t a1, struct class_1461b75b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b75b0 *)(a2))->ctor(); return;
}

struct class_1461b75b0 *class_1461b75b0::ctor()
{
    ((struct class_1461b7160 *)((struct class_1461b7160 *)this))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3ff0000000000000;
    this->vt = ((struct class_1461b75b0_vtbl *)((void *)&g_1461b75b0));
    this->f0x8_64 = (uint64_t)&g_1461b76b0;
    this->f0x10_64 = (uint64_t)&g_1461b76c0;
    this->f0x18_64 = (uint64_t)&g_1461b76d0;
    this->f0x20_64 = (uint64_t)&g_1461b76e0;
    this->f0x28_64 = (uint64_t)&g_1461b76f0;
    return this;
}
