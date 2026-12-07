#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c0410.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/physics/physics_1448b83a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146692150 *sub_1448c0410(void)
{
    struct class_146692150 *v1;

    v1 = (struct class_146692150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146692150 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c0440(uint64_t a1, struct class_146692150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692150 *)(a2))->ctor(); return;
}

struct class_146692150 *class_146692150::ctor()
{
    this->vt = ((struct class_146692150_vtbl *)((void *)&g_146692150));
    this->f0x8_64 = (uint64_t)&g_14671dfa8;
    this->f0x10_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = 0;
    return this;
}

struct class_146692150 *class_146692150::deleting_dtor(uint64_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;

    this->vt = ((struct class_146692150_vtbl *)((void *)&g_146692150));
    this->f0x8_64 = (uint64_t)&g_14671dfa8;
    this->f0x40_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x50_64;
        a2 = (uint32_t)a2;
    }
    this->f0x4c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x28_64 = (uint64_t)&g_14671def8;
    v4 = (void *)this->f0x38_64;
    v5 = this->f0x34_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x10_64 = (uint64_t)&g_14671def8;
    v7 = (void *)this->f0x20_64;
    v8 = this->f0x1c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)this->f0x20_64;
        a2 = (uint32_t)a2;
    }
    this->f0x1c_32 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
