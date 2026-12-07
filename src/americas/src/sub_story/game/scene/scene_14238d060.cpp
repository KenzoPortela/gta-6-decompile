#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238d060.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14238d2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c1dc0 *sub_14238d060(void)
{
    struct class_1461c1dc0 *v1;

    v1 = (struct class_1461c1dc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461c1dc0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238d090(uint64_t a1, struct class_1461c1dc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c1dc0 *)(a2))->ctor(); return;
}

struct class_1461c1dc0 *class_1461c1dc0::ctor()
{
    ((struct class_1461c1d60 *)((struct class_1461c1d60 *)this))->ctor();
    this->vt = ((struct class_1461c1dc0_vtbl *)((void *)&g_1461c1dc0));
    this->f0x20_32 = 0;
    return this;
}

struct class_1461c1d60 *class_1461c1d60::ctor()
{
    this->vt = ((struct class_1461c1d60_vtbl *)((void *)&g_1461c1d60));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 1;
    return this;
}

int8_t class_1461c1dc0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14238d1a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461c1d60__vf0(((uint64_t)((struct class_1461c1d60 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461c1dc0__vf1(uint64_t a1, void *a2)
{
    sub_14238d1a0(a2);
    return a2;
}

void *sub_14238d150(uint64_t a1, void *a2)
{
    class_1461c1d60__vf1(((uint64_t)((struct class_1461c1d60 *)__noarg)), a2);
    return a2;
}

void *class_1461c1d60__vf1(uint64_t a1, void *a2)
{
    sub_14238d190(a2);
    return a2;
}

void sub_14238d190(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146874ea8;
    return;
}

void sub_14238d1a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146874ff8;
    return;
}

int8_t class_1461c1d60__vf0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_14238d190(&local_14);
    return local_14 == *(uint32_u *)a2;
}

struct class_14659e650 *class_1461c1d60__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874e98));
}

struct class_14659e650 *class_1461c1d90__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874f90));
}

struct class_1461c1d90 *sub_14238d200(void)
{
    struct class_1461c1d90 *v1;

    v1 = (struct class_1461c1d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461c1d90 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238d230(uint64_t a1, struct class_1461c1d90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c1d90 *)(a2))->ctor(); return;
}

struct class_1461c1d90 *class_1461c1d90::ctor()
{
    ((struct class_1461c1d60 *)((struct class_1461c1d60 *)this))->ctor();
    this->vt = ((struct class_1461c1d90_vtbl *)((void *)&g_1461c1d90));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x9a6411e7;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

int8_t class_1461c1d90__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14238d2d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461c1d60__vf0(((uint64_t)((struct class_1461c1d60 *)__noarg)), &local_18);
    }
    return v3;
}
