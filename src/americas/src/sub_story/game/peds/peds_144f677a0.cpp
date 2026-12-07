#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145258e30.h"
#include "americas/src/sub_story/game/scene/scene_145ecdb20.h"

void sub_144f677a0(struct s_144f677a0_0 *a1)
{
    void *v1;
    int32_t v2, v4, v6;
    uint64_t v3, v7, v8, v12;
    uint32_t v5, v9, v11;
    struct s_144f677a0_32 *v10;

    v1 = ((char *)((void *)a1)) + 1808;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1a00_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v3 + 1;
        v6 = a1->f0x19f4_32 + v5;
        v7 = (int64_t)v6 * 458129845;
        v8 = v7 >> 63;
        v9 = ((uint32_t)((int64_t)v7 >> 37) + (uint32_t)v8) * 300;
        v10 = ((struct class_14638d530 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v6 - v9) << 3) + 4240)));
        v11 = v10->f0xc_32;
        if (__builtin_expect(!!(v11 != 2), 0)) {
            if (v11 != 3) {
                v3 = v5;
                continue;
            }
        } else {
            v12 = *(uint64_u *)(v10->f0x0_64 + 48);
            if (v12 != (uint64_t)class_14638d530__vf6) {
                ((fn_t)v12)(v10, v9, v8);
            } else {
                class_14638d530__vf6((struct class_14638d530 *)v10);
            }
        }
        sub_144f678f0(a1, v10, (uint32_t)v3);
        v4 = v4 - 1;
    } while ((int32_t)v3 < v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_14638d530__vf6(struct class_14638d530 *self)
{
    uint32_t v1, v2, v3, v8;
    struct s_144f67870_34 *v4;
    struct s_144f67870_32 *v5;
    struct s_144f67870_33 *v6;
    uint64_t v7;

    v1 = self->f0x640_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (__builtin_expect(!!(self->f0x646_8 == 1), 0)) {
            v4 = (struct s_144f67870_34 *)sub_144febb80(((char *)((void *)self)) + 48);
            v5 = (struct s_144f67870_32 *)(v4->f0xc8_32 * v2 + v4->f0xc0_64);
        } else {
            v5 = (struct s_144f67870_32 *)self->f0x30_64;
        }
        v6 = (struct s_144f67870_33 *)v5->f0x10_64;
        if (v6 == NULL) goto continue_b6;
        v7 = v6->f0x8_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            ((fn_t)v7)(v6->f0x10_64);
            v3 = self->f0x640_32;
        }
    continue_b6:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < v3);
    return;
}

void sub_144f678f0(struct s_144f678f0_0 *a1, struct s_144f678f0_1 *a2, int32_t a3)
{
    uint16_t v1;
    uint32_t v2, v6, v9;
    uint64_t v3, v4, v7, v8, v10;
    int32_t v5;

    v1 = a2->f0x8_32;
    sub_144f679f0(((struct s_1405fa040_0 *)(a1)), v1);
    a2->f0x8_32 = 0xffffffff;
    v2 = a1->f0x19f4_32;
    if (__builtin_expect(!!(a3 > 0), 0)) {
        v3 = (uint32_t)(a3 + 1);
        for (;;) {
            v4 = v2 + v3;
            v5 = v4 - 1;
            v6 = (uint32_t)v3 - 1;
            v7 = (int64_t)v5 * 458129845;
            v8 = (int64_t)(int32_t)v4 * 458129845;
            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)((uint32_t)v4 - ((uint32_t)((int64_t)v8 >> 37) + (uint32_t)(v8 >> 63)) * 300) << 3) + 4240) = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v5 - ((uint32_t)((int64_t)v7 >> 37) + (uint32_t)(v7 >> 63)) * 300) << 3) + 4240);
            if (v6 < 2) break;
            v3 = v6;
        }
    }
    a1->f0x19f8_32 = a1->f0x19f8_32 - 1;
    if (__builtin_expect(!!(v2 == 299), 1)) {
        v9 = 0;
    } else {
        v9 = v2 + 1;
    }
    a1->f0x19f4_32 = v9;
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 1840) = 0;
    v10 = *(uint64_u *)(a2->f0x0_64 + 40);
    if (v10 != (uint64_t)class_14638d530__vf5) {
        ((fn_t)v10)(a2); return;
    }
    class_14638d530__vf5((struct class_14638d530 *)a2); return;
}

void sub_144f679f0(struct s_144f679f0_0 *a1, uint16_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = ((char *)((void *)a1)) + 600;
    v2 = a1->f0x708_16;
    v3 = 299;
    for (;;) {
        v4 = v3 << 2;
        if (*(uint32_u *)(((char *)((void *)a1)) + v4 + 600) == a2) break;
        if (v3 > v2) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_144f67a40(((char *)(v1)) + (v2 << 2), ((char *)(v1)) + v4);
    a1->f0x708_16 = a1->f0x708_16 + 1;
    return;
}

int32_t sub_144f67a40(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v1;
    return v1;
}

void class_14638d530__vf5(struct class_14638d530 *self)
{
    uint32_t v1, v6;
    struct s_144f67a50_34 *v2;
    struct s_144f67a50_32 *v3;
    struct s_144f67a50_33 *v4;
    uint64_t v5;
    uint64_t local_40;
    uint8_t local_34[4];

    if (__builtin_expect(!!(self->f0x640_32 == 0), 1)) {
        ((struct class_14651d140 *)((struct class_14651d140 *)self))->ctor(); return;
    }
    v1 = 0;
    do {
        if (self->f0x646_8 == 1) {
            v2 = (struct s_144f67a50_34 *)sub_144febb80(((char *)((void *)self)) + 48);
            v3 = (struct s_144f67a50_32 *)(v2->f0xc8_32 * v1 + v2->f0xc0_64);
        } else {
            v3 = (struct s_144f67a50_32 *)self->f0x30_64;
        }
        v4 = (struct s_144f67a50_33 *)v3->f0x10_64;
        if (v4 == NULL) {
            sub_145258e30(v3->f0x0_64, v3->f0x18_16, &local_40, local_34);
            v5 = local_40;
            if (v5 != 0) {
                sub_144ec6720();
                sub_144d9c130(v5);
                sub_144ec6670();
            }
        } else {
            v4->f0x18_32 = 0xffffffff;
        }
        v6 = v1 + 1;
        v1 = v6;
    } while (v1 < self->f0x640_32);
    ((struct class_14651d140 *)((struct class_14651d140 *)self))->ctor(); return;
}

void class_14651d140::ctor()
{
    struct s_144f67b10_32 *v1;
    uint64_t v2, v8, v10, v12;
    void *v3, *v4;
    uint32_t v5, v6, v7, v9, v11;
    bool v13;

    if (this == NULL) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed0458));
    v2 = (uint64_t)this->vt->vf0_deleting_dtor;
    if (__builtin_expect(!!(v2 != (uint64_t)class_14638d530__vf0), 0)) {
        ((fn_t)v2)(this, 0);
    } else {
        this->vt = ((struct class_14651d140_vtbl *)((void *)&g_14638d530));
        this->f0x654_32 = 0;
        v3 = ((char *)((void *)this)) + 1632;
        v4 = (void *)this->f0x658_64;
        if ((v3 != v4 || v4 == NULL) && v3 != v4 && v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        this->f0x650_32 = 6;
        this->f0x658_64 = 0;
        sub_144f67c80(((struct s_140095710_0 *)(((char *)((void *)this)) + 48)));
        this->vt = ((struct class_14651d140_vtbl *)((void *)&g_14651d140));
    }
    v5 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    if (__builtin_expect(!!(v6 > 0xfffdffff), 0)) {
        v7 = (v5 & 0x1ffff) | 0x20000;
    } else {
        v7 = v6 + 0x20000;
    }
    v8 = v1->f0x20_64;
    v9 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v11 = v7 & 0xfffe0000;
    v10 = v7 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v1->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v1, this, 0, 0x100000000); return;
    }
    return;
}
