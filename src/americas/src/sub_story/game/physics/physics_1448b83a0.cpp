#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b83a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694640 *sub_1448b83a0(void)
{
    struct class_146694640 *v1;

    v1 = (struct class_146694640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(504, 8);
    if (v1 != NULL) {
        ((struct class_146694640 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448b83d0(uint64_t a1, struct class_146694640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146694640 *)(a2))->ctor(); return;
}

struct class_146694640 *class_146694640::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146694640_vtbl *)((void *)&g_146694640));
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 56)))->ctor();
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 104)))->ctor();
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 152)))->ctor();
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 200)))->ctor();
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 248)))->ctor();
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 296)))->ctor();
    this->f0x158_64 = (uint64_t)&g_14671dfa8;
    this->f0x160_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    this->f0x1a8_64 = (uint64_t)&g_14671dfa8;
    this->f0x1b0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    return this;
}

struct class_14659e650 *class_14671dfa8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de74f8));
}

struct class_146694640 *class_146694640::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16;
    uint32_t v2, v5, v8, v11, v14, v17;
    uint64_t v3, v6, v9, v12, v15, v18, v19, v20, v21, v22, v23, v24;

    this->vt = ((struct class_146694640_vtbl *)((void *)&g_146694640));
    this->f0x1a8_64 = (uint64_t)&g_14671dfa8;
    this->f0x1e0_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x1f0_64;
    v2 = this->f0x1ec_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x1f0_64;
    }
    this->f0x1ec_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1c8_64 = (uint64_t)&g_14671def8;
    v4 = (void *)this->f0x1d8_64;
    v5 = this->f0x1d4_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)this->f0x1d8_64;
    }
    this->f0x1d4_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1b0_64 = (uint64_t)&g_14671def8;
    v7 = (void *)this->f0x1c0_64;
    v8 = this->f0x1bc_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)this->f0x1c0_64;
    }
    this->f0x1bc_32 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    this->f0x158_64 = (uint64_t)&g_14671dfa8;
    this->f0x190_64 = (uint64_t)&g_14671def8;
    v10 = (void *)this->f0x1a0_64;
    v11 = this->f0x19c_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        do {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
        v10 = (void *)this->f0x1a0_64;
    }
    this->f0x19c_32 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x178_64 = (uint64_t)&g_14671def8;
    v13 = (void *)this->f0x188_64;
    v14 = this->f0x184_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
        do {
            VCALL(v13, 0)(v13, 0);
            v13 = ((char *)(v13)) + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
        v13 = (void *)this->f0x188_64;
    }
    this->f0x184_32 = 0;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x160_64 = (uint64_t)&g_14671def8;
    v16 = (void *)this->f0x170_64;
    v17 = this->f0x16c_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
        do {
            VCALL(v16, 0)(v16, 0);
            v16 = ((char *)(v16)) + 24;
            v18 = v18 - 24;
        } while (v18 != 0);
        v16 = (void *)this->f0x170_64;
    }
    this->f0x16c_32 = 0;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x128_64 = (uint64_t)&g_146694670;
    if (this->f0x152_16 != 0) {
        v19 = this->f0x148_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    this->f0xf8_64 = (uint64_t)&g_146694670;
    if (this->f0x122_16 != 0) {
        v20 = this->f0x118_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    this->f0xc8_64 = (uint64_t)&g_146694670;
    if (this->f0xf2_16 != 0) {
        v21 = this->f0xe8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    this->f0x98_64 = (uint64_t)&g_146694670;
    if (this->f0xc2_16 != 0) {
        v22 = this->f0xb8_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    this->f0x68_64 = (uint64_t)&g_146694670;
    if (this->f0x92_16 != 0) {
        v23 = this->f0x88_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146694670;
    if (this->f0x62_16 != 0) {
        v24 = this->f0x58_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
