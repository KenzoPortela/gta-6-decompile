#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667be30 *class_14667be30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_14667be30::dtor()
{
    uint32_t v1;
    uint64_t v2, v3, v5, v10, v11;
    void *v4, *v6, *v8;
    struct class_14667ca50 *v7;
    struct class_14667be78 *v9;

    this->vt = ((struct class_14667be30_vtbl *)((void *)&g_14667be30));
    v1 = this->f0x6c_32;
    v2 = (uint64_t)v1 << 3;
    if (__builtin_expect(!!(this->f0x104_32 == 0), 0)) {
        if (v1 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(ptr_u *)(((char *)((void *)this)) + v3 + 112);
                if (v4 != NULL) {
                    VCALL(v4, 0)(v4, 1);
                }
                v3 = v3 + 8;
                if (v2 == v3) break;
            }
        }
    } else if (v1 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)((void *)this)) + v5 + 112);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
            }
            v5 = v5 + 8;
        } while (v2 != v5);
    }
    this->f0x6c_32 = 0;
    v7 = (struct class_14667ca50 *)this->f0x90_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v7->vt->vf0_deleting_dtor(v7, 1);
        this->f0x90_64 = 0;
    }
    if (__builtin_expect(!!(this->f0x104_32 != 0), 0)) {
        v8 = (void *)this->f0x98_64;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    this->f0x98_64 = 0;
    v9 = (struct class_14667be78 *)this->f0xa0_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v9->vt->vf0_deleting_dtor(v9, 1);
        this->f0xa0_64 = 0;
    }
    this->f0x18_64 = 0;
    this->f0xa8_64 = 0;
    this->f0x104_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_64 = 0;
    v10 = this->f0x108_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0xbc_32 = 0;
    v11 = this->f0xc0_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0x68_64 = 4;
    return;
}

void sub_1412e3ed0(struct class_14667f0c0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

struct class_14667de20 *sub_1412e3f00(struct class_14667de20 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    a1->vt = ((struct class_14667de20_vtbl *)((void *)&g_14667de20));
    a1->f0x24_32 = 0;
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

struct class_14667dce0 *class_14667dce0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14667dce0_vtbl *)((void *)&g_14667dd30));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v3 = this->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14667d150 *class_14667d150::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_14667d150_vtbl *)((void *)&g_14667d1e0));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_14667dc90 *class_14667dc90::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667dc90_vtbl *)((void *)&g_14667dc90));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14667bf90 *class_14667bf90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14667d930 *class_14667d930::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_14667d930_vtbl *)((void *)&g_14667d9c0));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void sub_1412e42e0(struct s_1412e42e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

void class_14667bf90::dtor()
{
    struct class_14667cb90 *v1;
    uint64_t v2;

    this->vt = ((struct class_14667bf90_vtbl *)((void *)&g_14667bf90));
    v1 = (struct class_14667cb90 *)this->f0x128_64;
    if (__builtin_expect(!!(this->f0x134_32 != 0), 0)) {
        v1->vt->vf2(v1);
    } else if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    this->f0x128_64 = 0;
    this->f0x134_32 = 0;
    v2 = this->f0x138_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    ((struct class_14667be30 *)((struct class_14667be30 *)this))->dtor(); return;
}
