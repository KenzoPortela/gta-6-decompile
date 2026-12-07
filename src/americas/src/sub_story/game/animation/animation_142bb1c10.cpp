#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb1c10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/animation/animation_142baeea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146339298 *sub_142bb1c10(void)
{
    struct class_146339298 *v1;

    v1 = (struct class_146339298 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146339298 *)(v1))->ctor();
    }
    return v1;
}

void sub_142bb1c40(uint64_t a1, struct class_146339298 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146339298 *)(a2))->ctor(); return;
}

struct class_146339298 *class_146339298::ctor()
{
    ((struct class_14633d698 *)((struct class_14633d698 *)this))->ctor();
    this->vt = ((struct class_146339298_vtbl *)((void *)&g_146339298));
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    return this;
}

struct class_14633d698 *class_14633d698::ctor()
{
    ((struct class_14633d6a0 *)((struct class_14633d6a0 *)this))->ctor();
    this->vt = ((struct class_14633d698_vtbl *)((void *)&g_14633d698));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}

struct class_146339298 *class_146339298::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146339298_vtbl *)((void *)&g_146339298));
    sub_142bb1d20(this);
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14633d6a0 *)((struct class_14633d6a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_14659e650 *class_146339298__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469be530));
}

void sub_142bb1d20(struct class_146339298 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4;
    struct s_142baeea0_0 *v6;

    a1->f0x40_32 = 0;
    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x10_64;
            v5 = v2 << 3;
            v6 = ((struct s_14129ad60_32 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 != NULL) {
                sub_142baeea0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
                v4 = (void *)a1->f0x10_64;
                v3 = a1->f0x18_16;
            }
            *(uint64_u *)(((char *)(v4)) + v5) = 0;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

void class_14633d6a0::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7;
    struct s_142baeea0_0 *v4;

    this->vt = ((struct class_14633d6a0_vtbl *)((void *)&g_14633d6a0));
    sub_142bb1e50(((struct s_142bb1e50_0 *)(this)));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14129ad60_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_142baeea0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (this->f0x2a_16 == 0) {
        return;
    }
    v6 = this->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
        if (this->f0x1a_16 != 0) {
            v7 = this->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7); return;
            }
        }
    }
    return;
}

void sub_142bb1e50(struct s_142bb1e50_0 *a1)
{
    struct s_142bb1e50_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v8, v9;
    struct s_142bb1e50_33 *v5;
    struct s_142bb1e50_34 *v6, *v7;

    v1 = (struct s_142bb1e50_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x8_64 = 0;
        return;
    }
    v2 = v1->f0x28_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (struct s_142bb1e50_33 *)v1->f0x38_64;
            v6 = ((struct s_142bb1e50_34 *)(*(ptr_u *)(v1->f0x20_64 + (v3 << 3))));
            if (((v5 == NULL) | (v6 == NULL)) != 0) goto continue_b9;
            for (;;) {
                v7 = (struct s_142bb1e50_34 *)v6->f0x10_64;
                if (v5 != NULL) {
                    v6->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v6;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v7 == NULL) break;
                v6 = v7;
                v5 = (struct s_142bb1e50_33 *)v1->f0x38_64;
            }
            v4 = v1->f0x28_32;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = v1->f0x20_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v1->f0x20_64 = 0;
    v1->f0x30_32 = 0;
    v1->f0x28_32 = 0;
    v9 = v1->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    a1->f0x8_64 = 0;
    return;
}

struct class_14633d6a0 *class_14633d6a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14633d6a0 *class_14633d6a0::ctor()
{
    this->vt = ((struct class_14633d6a0_vtbl *)((void *)&g_14633d6a0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
