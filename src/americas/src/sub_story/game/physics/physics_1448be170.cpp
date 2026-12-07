#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448be170.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694420 *sub_1448be170(void)
{
    struct class_146694420 *v1;

    v1 = (struct class_146694420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_146694420 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448be1a0(uint64_t a1, struct class_146694420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146694420 *)(a2))->ctor(); return;
}

struct class_146694420 *class_146694420::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146694420_vtbl *)((void *)&g_146694420));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    return this;
}

struct class_146694420 *class_146694420::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;

    this->vt = ((struct class_146694420_vtbl *)((void *)&g_146694420));
    this->f0x68_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x78_64;
    v2 = this->f0x74_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x50_64 = (uint64_t)&g_14671def8;
    v4 = (void *)this->f0x60_64;
    v5 = this->f0x5c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_14671def8;
    v7 = (void *)this->f0x48_64;
    v8 = this->f0x44_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
