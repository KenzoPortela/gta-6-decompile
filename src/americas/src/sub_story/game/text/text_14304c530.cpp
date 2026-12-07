#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14304c530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

struct class_1463be090 *class_1463be090::ctor(uint8_t a2, uint32_t a3, struct class_1463be090 *a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463be090_vtbl *)((void *)&g_1463be090));
    this->f0x100_8 = a2;
    this->f0x104_32 = a3;
    this->f0x108_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(((struct s_1400016d0_33 *)(a4)), ((char *)((void *)this)) + 264);
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x45;
    if ((*(uint8_t *)&g_14a955018 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 32);
    }
    if ((*(uint8_t *)&g_14a955098 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 32);
    }
    return this;
}

struct class_1463be090 *class_1463be090::deleting_dtor(uint32_t a2)
{
    struct s_14304c5c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14304c950(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1463be090 *class_1463be090::vf4()
{
    struct class_1463be090 *v1;
    struct class_1463be090 *v2;
    struct s_14304c690_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11;
    struct class_1463be090 *v12;

    v1 = (struct class_1463be090 *)this->f0x108_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_1463be090 *)v1->vt->vf4__purecall(v1);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_1463be090 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463be090 *)(v12))->ctor(this->f0x100_8, this->f0x104_32, v2);
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int32_t class_1463be090::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14304c750_32 *v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_14304c750_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14304c7e0(this, v1);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14304c810(this, v1->f0x9c_32);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_14304c8b0(this, v1->f0x9c_32);
                return 0;
            }
            break;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_14304c7e0(struct class_1463be090 *a1, void *a2)
{
    uint32_t v1;

    v1 = 2 - ((uint32_t)a1->f0x100_8 & 1);
    ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, a2 != NULL ? v1 : 3, (uint8_t)v1); return;
}

void sub_14304c810(struct class_1463be090 *a1, uint32_t a2)
{
    struct s_14304c810_32 *v1;
    void *v2, *v5;
    struct class_1463be090 *v3;
    uint64_t v4;
    uint8_t local_1c[4];

    v1 = (struct s_14304c810_32 *)sub_144da10f0(a2);
    v2 = *(ptr_u *)(v1->f0x658_64 + ((uint64_t)a1->f0x104_32 << 3) + 32);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, 0, 0, local_1c)   == 0) {
            return;
        }
    }
    v3 = (struct class_1463be090 *)a1->f0x108_64;
    v4 = v3->vt->vf4__purecall(v3);
    v5 = (void *)v1->f0x658_64;
    VCALL(v5, 8)(v5, v4, a1->f0x104_32);
    VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    return;
}

void sub_14304c8b0(struct class_1463be090 *a1, uint32_t a2)
{
    struct s_14304c8b0_32 *v1;
    void *v2, *v3;
    uint8_t local_1c[4];

    v1 = (struct s_14304c8b0_32 *)sub_144da10f0(a2);
    v2 = *(ptr_u *)(v1->f0x658_64 + ((uint64_t)a1->f0x104_32 << 3) + 32);
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, 0, 0, local_1c)   != 0) {
        v3 = (void *)v1->f0x658_64;
        VCALL(v3, 8)(v3, 0, 1);
        VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    return;
}

void sub_14304c950(struct class_1463be090 *a1)
{
    struct class_1463be090 *v1, *v2;

    v1 = (struct class_1463be090 *)a1->f0x108_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v2 = (struct class_1463be090 *)a1->f0x108_64;
        if (v2 != NULL) {
            sub_1450cb0e0(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 264);
        }
    }
    a1->f0x108_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
