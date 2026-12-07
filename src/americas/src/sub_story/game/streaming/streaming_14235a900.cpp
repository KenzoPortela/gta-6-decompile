#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a900.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461b33e0::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14235a940(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = class_1466878a0__vf0(((uint64_t)((struct class_1466878a0 *)__noarg)), &local_20);
    }
    return v2;
}

void sub_14235a940(void *a1)
{
    *(uint32_u *)a1 = 0x3a831f2f;
    return;
}

void *class_1461b33e0__vf1(uint64_t a1, void *a2)
{
    sub_14235a940(a2);
    return a2;
}

struct class_1461b33e0 *class_1461b33e0::ctor(uint32_t a2)
{
    uint32_t local_c;

    local_c = a2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)this))->ctor(&local_c);
    this->vt = ((struct class_1461b33e0_vtbl *)((void *)&g_1461b33e0));
    return this;
}

int8_t class_1461b3430::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14235a9e0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = ((struct class_1461b33e0 *)((struct class_1461b33e0 *)__noarg))->vf0(&local_20);
    }
    return v2;
}

void sub_14235a9e0(void *a1)
{
    *(uint32_u *)a1 = 0xb8c356f3;
    return;
}

void *class_1461b3430__vf1(uint64_t a1, void *a2)
{
    sub_14235a9e0(a2);
    return a2;
}

void *class_1461b3430::vf2(void *a2)
{
    class_1461b33e0__vf1(((uint64_t)((struct class_1461b33e0 *)__noarg)), a2);
    return a2;
}

struct class_1461b3430 *class_1461b3430::ctor(uint32_t a2, uint32_t a3, struct s_14220cc40_0 *a4)
{
    v256_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    ((struct class_1461b33e0 *)((struct class_1461b33e0 *)this))->ctor(a2);
    this->vt = ((struct class_1461b3430_vtbl *)((void *)&g_1461b3430));
    this->f0x10_32 = a3;
    v1 = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)this)) + 36) = *(v256_u *)(((char *)((void *)a4)) + 12);
    *(v256_u *)(((char *)((void *)this)) + 24) = v1;
    v2 = a4->f0x88_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 87) & 0xfffffffffffffff0, ((uint64_t)a4 + 63) & 0xfffffffffffffff0);
    }
    this->f0x98_64 = a4->f0x80_64;
    this->f0xa0_64 = v2;
    this->f0xa8_64 = a4->f0x90_64;
    v3 = a4->f0xf0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 191) & 0xfffffffffffffff0, ((uint64_t)a4 + 167) & 0xfffffffffffffff0);
    }
    this->f0x100_64 = a4->f0xe8_64;
    this->f0x108_64 = v3;
    this->f0x110_64 = a4->f0xf8_64;
    v4 = a4->f0x158_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)this + 295) & 0xfffffffffffffff0, ((uint64_t)a4 + 271) & 0xfffffffffffffff0);
    }
    this->f0x168_64 = a4->f0x150_64;
    this->f0x170_64 = v4;
    v5 = a4->f0x160_64;
    this->f0x178_64 = v5;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)a4 + 271) & 0xfffffffffffffff0);
    }
    v6 = a4->f0xf8_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a4 + 167) & 0xfffffffffffffff0);
    }
    v7 = a4->f0x90_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a4 + 63) & 0xfffffffffffffff0);
    }
    return this;
}

struct class_1461b3430 *class_1461b3430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1461b3430::dtor(uint64_t x1)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1461b3430_vtbl *)((void *)&g_1461b3430));
    v1 = this->f0x178_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 295) & 0xfffffffffffffff0);
    }
    v2 = this->f0x110_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 191) & 0xfffffffffffffff0);
    }
    v3 = this->f0xa8_64;
    if (v3 == 0) {
        return;
    }
    ((fn_t)v3)(((uint64_t)this + 87) & 0xfffffffffffffff0); return;
}

int8_t class_1461b3480::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14235ac80(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = ((struct class_1461b3430 *)((struct class_1461b3430 *)__noarg))->vf0(&local_20);
    }
    return v2;
}

void sub_14235ac80(void *a1)
{
    *(uint32_u *)a1 = 0xe6a919f0;
    return;
}

void *class_1461b3480__vf1(uint64_t a1, void *a2)
{
    sub_14235ac80(a2);
    return a2;
}

void *class_1461b3480::vf2(void *a2)
{
    class_1461b3430__vf1(((uint64_t)((struct class_1461b3430 *)__noarg)), a2);
    return a2;
}

struct class_1461b3480 *class_1461b3480::ctor(void *a2, uint32_t a3, struct s_14220cc40_0 *a4)
{
    v256_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint8_t local_198[44];
    uint8_t local_159[89];
    uint8_t local_f1[89];
    uint8_t local_89[89];

    v1 = *(v256_u *)a4;
    *(v256_u *)&local_198[12] = *(v256_u *)(((char *)((void *)a4)) + 12);
    *(v256_u *)local_198 = v1;
    v2 = a4->f0x88_64;
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_159 & 0xfffffffffffffff0, ((uint64_t)a4 + 63) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_159[65] = a4->f0x80_64;
    *(uint64_u *)&local_159[73] = v2;
    *(uint64_u *)&local_159[81] = a4->f0x90_64;
    v3 = a4->f0xf0_64;
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_f1 & 0xfffffffffffffff0, ((uint64_t)a4 + 167) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_f1[65] = a4->f0xe8_64;
    *(uint64_u *)&local_f1[73] = v3;
    *(uint64_u *)&local_f1[81] = a4->f0xf8_64;
    v4 = a4->f0x158_64;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a4 + 271) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a4->f0x150_64;
    *(uint64_u *)&local_89[73] = v4;
    *(uint64_u *)&local_89[81] = a4->f0x160_64;
    ((struct class_1461b3430 *)((struct class_1461b3430 *)this))->ctor(*(uint32_u *)a2, a3, ((struct s_14220cc40_0 *)(local_198)));
    this->vt = ((struct class_1461b3480_vtbl *)((void *)&g_1461b3480));
    this->f0x180_32 = 0;
    v5 = a4->f0x160_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)a4 + 271) & 0xfffffffffffffff0);
    }
    v6 = a4->f0xf8_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a4 + 167) & 0xfffffffffffffff0);
    }
    v7 = a4->f0x90_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a4 + 63) & 0xfffffffffffffff0);
    }
    return this;
}
