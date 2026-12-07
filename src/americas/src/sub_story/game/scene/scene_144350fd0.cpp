#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144350fd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_144350fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145903870.h"
#include "americas/src/sub_story/game/network/network_145abe880.h"

struct class_1465e5e20 *class_1465e5e20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_1465e5e20::dtor()
{
    uint16_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v10, v11;
    void *v4, *v8;

    this->vt = ((struct class_1465e5e20_vtbl *)((void *)&g_1465e5e20));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = this->f0x40_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x38_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    if (this->f0x42_16 != 0) {
        v9 = this->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x2a_16 != 0) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    this->vt = ((struct class_1465e5e20_vtbl *)((void *)&g_1465e8fc0));
    sub_1443510e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v11 = this->f0x10_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_1443510e0(struct s_1443510e0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v11, *v13, *v15;
    uint64_t v3, v5, v8, v10, v12, v14, v16;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 2064 + (uint64_t)v2;
    v4 = ((char *)(v2)) + 136;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b15;
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(((char *)(v6)) - 4) = 0;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) - 8) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v6)) - 28) = 0;
            v9 = ((char *)(v6)) - 24;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v6)) - 32) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(((char *)(v6)) - 52) = 0;
            v11 = ((char *)(v6)) - 48;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v6)) - 56) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(((char *)(v6)) - 76) = 0;
            v13 = ((char *)(v6)) - 72;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v6)) - 80) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(((char *)(v6)) - 100) = 0;
            v15 = ((char *)(v6)) - 96;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v6)) - 104) = 0;
            *(uint64_u *)v15 = 0;
        continue_b15:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 128;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 2064;
        v4 = ((char *)(v4)) + 2064;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_1465e8fc0 *class_1465e8fc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465e8fc0_vtbl *)((void *)&g_1465e8fc0));
    sub_1443510e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1465e8fc0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce11f8));
}

void sub_144351280(uint64_t a1, struct class_1465e5e10 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465e5e10 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1465e5e10 *class_1465e5e10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_1465e5e10::dtor()
{
    uint16_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v10, v11;
    void *v4, *v8;

    this->vt = ((struct class_1465e5e10_vtbl *)((void *)&g_1465e5e10));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = this->f0x40_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x38_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    if (this->f0x42_16 != 0) {
        v9 = this->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x2a_16 != 0) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    this->vt = ((struct class_1465e5e10_vtbl *)((void *)&g_1465e8fc0));
    sub_1443510e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v11 = this->f0x10_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_1465e5e00 *sub_1443513a0(void)
{
    struct class_1465e5e00 *v1;

    v1 = (struct class_1465e5e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1465e5e00 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443513d0(uint64_t a1, struct class_1465e5e00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e5e00 *)(a2))->ctor(); return;
}

struct class_1465e5e00 *class_1465e5e00::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1465e5e00_vtbl *)((void *)&g_1465e5e00));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_8 = 1;
    return this;
}

struct class_1465e5e00 *class_1465e5e00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_1465e5e00__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce1568));
}

void class_1465e5e00::dtor()
{
    uint16_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v10, v11;
    void *v4, *v8;

    this->vt = ((struct class_1465e5e00_vtbl *)((void *)&g_1465e5e00));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = this->f0x40_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x38_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    if (this->f0x42_16 != 0) {
        v9 = this->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x2a_16 != 0) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    this->vt = ((struct class_1465e5e00_vtbl *)((void *)&g_1465e8fc0));
    sub_1443510e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v11 = this->f0x10_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_144351530(uint64_t a1, struct class_1465e5df0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465e5df0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1465e5df0 *class_1465e5df0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_1465e5df0::dtor()
{
    uint16_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v10, v11;
    void *v4, *v8;

    this->vt = ((struct class_1465e5df0_vtbl *)((void *)&g_1465e5df0));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = this->f0x40_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x38_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    if (this->f0x42_16 != 0) {
        v9 = this->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x2a_16 != 0) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    this->vt = ((struct class_1465e5df0_vtbl *)((void *)&g_1465e8fc0));
    sub_1443510e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v11 = this->f0x10_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
