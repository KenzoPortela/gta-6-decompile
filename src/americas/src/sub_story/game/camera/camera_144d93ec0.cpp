#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d93ec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b4b0 *sub_144d93ec0(void)
{
    struct class_14674b4b0 *v1;

    v1 = (struct class_14674b4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        ((struct class_14674b4b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144d93ef0(uint64_t a1, struct class_14674b4b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14674b4b0 *)(a2))->ctor(); return;
}

struct class_14674b4b0 *class_14674b4b0::ctor()
{
    this->vt = ((struct class_14674b4b0_vtbl *)((void *)&g_14674b4b0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    ((struct class_14674b4a0 *)((struct class_14674b4a0 *)((uint64_t)this + 24)))->ctor();
    ((struct class_14674b480 *)((struct class_14674b480 *)((uint64_t)this + 192)))->ctor();
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    return this;
}

struct class_14674b4a0 *class_14674b4a0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461861e0;
    this->vt = ((struct class_14674b4a0_vtbl *)((void *)&g_14674b4a0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 20) = v1;
    this->f0x34_32 = 0x3dcccccd;
    this->f0x38_16 = 0;
    this->f0x3a_8 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_8 = 0;
    this->f0x5c_64 = 0x459c3800459c4000;
    this->f0x64_64 = 0xc8793f800000;
    this->f0x6c_32 = 72;
    this->f0x70_16 = 256;
    this->f0x74_32 = 0x459c4000;
    this->f0x78_16 = 1;
    ((struct class_14674b490 *)((struct class_14674b490 *)((uint64_t)this + 128)))->ctor();
    return this;
}

struct class_14674b480 *class_14674b480::ctor()
{
    this->vt = ((struct class_14674b480_vtbl *)((void *)&g_14674b480));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    return this;
}

struct class_14659e650 *class_14674b480__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dfd398));
}

struct class_14674b490 *class_14674b490::ctor()
{
    this->vt = ((struct class_14674b490_vtbl *)((void *)&g_14674b490));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x47c34f80c7c34f80;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000bf800000;
    this->f0x18_64 = 0x47c34f80358637bd;
    this->f0x20_8 = 0;
    this->f0x24_32 = 0x43800000;
    return this;
}

struct class_14659e650 *class_14674b490__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dfd540));
}

struct class_14674b4a0 *class_14674b4a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14674b4a0_vtbl *)((void *)&g_14674b4a0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

struct class_14659e650 *class_14674b4a0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dfdb40));
}

struct class_14674b4b0 *class_14674b4b0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v6, v12;
    void *v2, *v5, *v7, *v10, *v13, *v16;
    uint64_t v3, v4, v8, v9, v11, v14, v15, v17;

    this->vt = ((struct class_14674b4b0_vtbl *)((void *)&g_14674b4b0));
    v1 = this->f0x122_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x118_64;
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 56;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = this->f0x112_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x108_64;
        v8 = (uint32_t)v6 << 5;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 32;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    if (this->f0x102_16 != 0) {
        v11 = this->f0xf8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v12 = this->f0xf2_16;
    if (v12 != 0) {
        v13 = (void *)this->f0xe8_64;
        v14 = (uint32_t)v12 << 5;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            VCALL(v16, 0)(v16, 0);
            v15 = v15 + 32;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    this->f0x18_64 = (uint64_t)&g_14674b4a0;
    if (this->f0x62_16 != 0) {
        v17 = this->f0x58_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
