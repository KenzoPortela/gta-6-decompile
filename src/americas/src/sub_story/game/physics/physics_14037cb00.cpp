#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14037cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"

struct class_14667f650 *sub_14037cb00(void *a1, struct class_14667f650 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f650 *)(a2))->ctor(a1);
}

struct class_14667f600 *sub_14037cb20(void *a1, struct class_14667f600 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f600 *)(a2))->ctor(a1);
}

struct class_14667f650 *class_14667f650::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f650_vtbl *)((void *)&g_14667f650));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    if (this->f0x28_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14037cbb0(((void *)(this->f0x20_64 + v1)), a2);
            v2 = v2 + 1;
            v1 = v1 + 120;
        } while (v2 < this->f0x28_16);
    }
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    return this;
}

void sub_14037cbb0(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_14037cbc0(a1, a2); return;
    }
    return;
}

void *sub_14037cbc0(void *a1, void *a2)
{
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 8);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 24);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 40);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 56);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 72);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 88);
    return a1;
}

struct class_14667f5b0 *class_14667f5b0::ctor(void *a2)
{
    this->vt = ((struct class_14667f5b0_vtbl *)((void *)&g_14667f5b0));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 16);
    return this;
}

struct class_14667f600 *class_14667f600::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f600_vtbl *)((void *)&g_14667f600));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    if (this->f0x28_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140038160(((void *)(*(uint64_u *)a2)), ((void *)(this->f0x20_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < this->f0x28_16);
    }
    return this;
}
