#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142309df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dd20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/network/network_141d675f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

int8_t class_1461a9730::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14131c330(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = class_1466878a0__vf0(((uint64_t)((struct class_1466878a0 *)__noarg)), &local_20);
    }
    return v2;
}

void *class_1461a9730__vf1(uint64_t a1, void *a2)
{
    sub_14131c330(a2);
    return a2;
}

struct class_1461a9730 *class_1461a9730::ctor(uint32_t a2, uint64_t a3)
{
    uint32_t local_14;

    local_14 = a2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)this))->ctor(&local_14);
    this->vt = ((struct class_1461a9730_vtbl *)((void *)&g_1461a9730));
    this->f0x10_64 = a3;
    return this;
}

void class_1461a9730::vf8(struct class_1461a9730 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9730_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->vt = ((struct class_1461a9730_vtbl *)((void *)&g_1461a9730));
        a2->f0x10_64 = this->f0x10_64;
    }
    return;
}

int8_t class_1461a9780::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14131dd20(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = ((struct class_1461a9730 *)((struct class_1461a9730 *)__noarg))->vf0(&local_20);
    }
    return v2;
}

void *class_1461a9780__vf1(uint64_t a1, void *a2)
{
    sub_14131dd20(a2);
    return a2;
}

void *sub_142309f20(uint64_t a1, void *a2)
{
    class_1461a9730__vf1(((uint64_t)((struct class_1461a9730 *)__noarg)), a2);
    return a2;
}

void class_1461a9780::vf8(struct class_1461a9780 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a9780_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x10_64 = this->f0x10_64;
        a2->vt = ((struct class_1461a9780_vtbl *)((void *)&g_1461a9780));
    }
    return;
}

int8_t class_1461a97d0::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_141d675f0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = ((struct class_1461a9730 *)((struct class_1461a9730 *)__noarg))->vf0(&local_20);
    }
    return v2;
}

void *class_1461a97d0__vf1(uint64_t a1, void *a2)
{
    sub_141d675f0(a2);
    return a2;
}

struct class_1461a97d0 *class_1461a97d0::ctor(uint32_t a2, void *a3)
{
    ((struct class_1461a9730 *)((struct class_1461a9730 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1461a97d0_vtbl *)((void *)&g_1461a97d0));
    return this;
}

void class_1461a97d0::vf8(struct class_1461a97d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a97d0_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x10_64 = this->f0x10_64;
        a2->vt = ((struct class_1461a97d0_vtbl *)((void *)&g_1461a97d0));
    }
    return;
}
