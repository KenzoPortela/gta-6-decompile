#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9310.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/camera/camera_140f60df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1463cc140 *class_1463cc140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1463cbb20::dtor()
{
    struct s_140c2e6b0_0 *v1;
    struct s_140c2e460_32 *v2;
    uint32_t v3, v5, v13, v14, v18;
    struct s_140c2e460_33 *v4;
    struct s_140c2e460_34 *v6;
    uint16_t v7;
    void *v8;
    uint64_t v9, v10, v19;
    struct s_140c2e460_36 *v11;
    struct s_140c2e460_37 *v12;
    struct s_140f60df0_0 *v15;
    struct s_140c2e720_0 *v16;
    struct s_140c2e460_35 *v17;

    this->vt = ((struct class_1463cbb20_vtbl *)((void *)&g_1463cbb20));
    sub_140f7b3f0(((struct s_14008e810_0 *)(this)));
    sub_140f7b560(((struct s_14008e810_0 *)(this)), 1);
    v1 = ((struct s_14008e740_0 *)(*(ptr_u *)&g_147f0a490));
    if (v1 != NULL) {
        sub_140c2e6b0(v1, this);
    }
    v2 = (struct s_140c2e460_32 *)this->f0x7b8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
    }
    v4 = (struct s_140c2e460_33 *)this->f0x7b0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
        if (v5 == 1) {
            sub_144e3f350(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
        }
    }
    v6 = (struct s_140c2e460_34 *)this->f0x798_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v6->f0xc8_32 = 0;
        v7 = v6->f0x7a_16;
        if (v7 != 0) {
            v8 = (void *)v6->f0x70_64;
            v9 = (uint64_t)((uint32_t)v7 << 5) * 3;
            v10 = 0;
            do {
                v11 = ((struct s_140c2e460_36 *)(*(ptr_u *)(((char *)(v8)) + v10 + 88)));
                if (v11 == NULL) goto continue_b16;
                v12 = (struct s_140c2e460_37 *)v11->f0x18_64;
                v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
                if (v12 == NULL) goto continue_b16;
                v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b16:
                v10 = v10 + 96;
            } while (v9 != v10);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 216);
    }
    v15 = (struct s_140f60df0_0 *)this->f0x790_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_140f60df0(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 96);
    }
    v16 = (struct s_140c2e720_0 *)this->f0x788_64;
    if (v16 != NULL) {
        sub_140c2e6a0(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 112);
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1848)));
    v17 = (struct s_140c2e460_35 *)this->f0x728_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v18 = atomic_add32((uint64_t)&v17->f0x30_32, 0xffffffff);
        if (v18 == 1) {
            sub_144e3f350(v17);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
        }
    }
    v19 = this->f0x700_64;
    if (v19 != 0) {
        ((fn_t)v19)(((char *)((void *)this)) + 1696);
    }
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 1520)))->dtor();
    sub_140c2e890(((struct s_140380920_0 *)(((char *)((void *)this)) + 320)));
    this->vt = ((struct class_1463cbb20_vtbl *)((void *)&g_1463cc3c0));
    this->f0xa8_64 = 16;
    this->f0x20_64 = 16;
    return;
}

void sub_140c2e6a0(struct s_140c2e720_0 *a1)
{
    sub_140c2e720(a1, 1); return;
}

void sub_140c2e6b0(struct s_140c2e6b0_0 *a1, struct class_1463cbb20 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    void *v4, *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a4a0)));
    v1 = a1->f0x596c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0))); return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (uint64_t)a1 + v2 + 0x5970;
    v4 = ((char *)((void *)a1)) + 0x5970;
    for (;;) {
        v5 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v6 = v2 - 8;
        if (v2 == 8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0))); return;
        }
        v4 = v5;
        v2 = v6;
    }
    memmove(v4, v5, v3 - (uint64_t)v5);
    a1->f0x596c_32 = a1->f0x596c_32 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0))); return;
}

uint64_t sub_140c2e720(struct s_140c2e720_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16;
    struct s_140c2e720_33 *v2;
    struct s_140c2e720_32 *v3;
    uint64_t v4, v8;
    v256_t v9;
    uint8_t v10;
    void *v14, *v15;

    v1 = a1->f0x4_32;
    v2 = (struct s_140c2e720_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (uint64_t)v2 << 2;
    v5 = *(uint32_u *)(v3->f0x28_64 + v4);
    v6 = (v5 >> 17) & 0x3ff;
    if (v6 != v1 >> 22) {
        return (uint64_t)v2;
    }
    v7 = v3->f0x30_32;
    if ((v5 & v7) != v7 || v3->f0x0_64 == 0) {
        return (uint64_t)v2;
    }
    if (a1->f0x63_8 != 1) {
        return (uint64_t)v2;
    }
    a1->f0x60_32 = 0;
    v8 = v3->f0x0_64 + v3->f0x8_32 * (uint32_t)(uint64_t)v2;
    v9 = *(v256_u *)(v8 + 64);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(v8 + 96);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v9;
    v10 = a2 & a1->f0x64_8;
    a1->f0x64_8 = 0;
    if (v10 != 1) {
        return (uint64_t)v2;
    }
    v11 = v3->f0x30_32;
    v12 = *(uint32_u *)(v3->f0x28_64 + v4);
    v13 = (((v12 >> 17) & 0x3ff) ^ v6) | ((v12 & v11) ^ v11);
    v14 = (void *)(v13 == 0 ? v3->f0x8_32 * (uint32_t)(uint64_t)v2 + v3->f0x0_64 : 0);
    v15 = ((char *)(v14)) + 156;
    v16 = *(uint32_u *)v15;
    v2 = (struct s_140c2e720_33 *)((void * (*)(FD_ANYARGS))sub_144faf160)(v16, (uint8_t)v13);
    if (v2 == NULL) {
        v2 = (struct s_140c2e720_33 *)sub_144faf160(v16);
        if (v2 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v14)), *(uint16_u *)(((char *)(v14)) + 192), 37, 1, 1, 1, 1, 5);
            v2 = (struct s_140c2e720_33 *)sub_144faf160(*(uint32_u *)v15);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
    v2->f0xd2_8 = v2->f0xd2_8 | 2;
    return (uint64_t)v2;
}

void sub_140c2e890(struct s_140c2e890_0 *a1)
{
    struct s_140c2e890_32 *v1;
    uint32_t v2, v4, v6;
    struct s_140c2e890_33 *v3;
    struct s_140c2e890_34 *v5;
    struct s_140c2e890_35 *v7;
    uint64_t v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;

    v1 = (struct s_140c2e890_32 *)a1->f0x3b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x2b0_32 = 0x1ffff;
    sub_140c2e9d0(((struct s_14037f170_32 *)(a1)));
    sub_140c2ea10(a1);
    sub_140c2ea80(a1);
    v3 = (struct s_140c2e890_33 *)a1->f0x3a8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_140c2e890_34 *)a1->f0x350_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_140c2e890_35 *)a1->f0x130_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    v9 = (struct s_1450cb0e0_0 *)a1->f0xc0_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 192);
    }
    a1->f0xc0_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 80);
    }
    a1->f0x50_64 = 0;
    return;
}

void sub_140c2e9d0(struct s_140c2e9d0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x3b0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
        a1->f0x3b0_64 = 0;
    }
    return;
}

void sub_140c2ea10(struct s_140c2ea10_0 *a1)
{
    struct s_140c2ea10_32 *v1;
    uint32_t v2;

    v1 = (struct s_140c2ea10_32 *)a1->f0x3a8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x3a8_64 = 0;
    }
    return;
}

struct class_1463fa7b8 *class_1463fa7b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_140c2ea80(struct s_140c2ea80_0 *a1)
{
    struct s_140c2ea80_32 *v1;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18;
    void *v4, *v8, *v9, *v12, *v16, *v17;
    uint32_t v5, v13;

    v1 = (struct s_140c2ea80_32 *)a1->f0x358_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x151a_16 != 0) {
        v2 = v1->f0x1510_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v1->f0x1504_32 = 0;
    v3 = v1->f0x1508_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x1500_32 = 0;
    v1->f0x1508_64 = 0;
    v4 = (void *)v1->f0x14f8_64;
    v5 = v1->f0x14f4_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v8)) + 4) = 0;
            v9 = ((char *)(v8)) + 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v8 = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 16;
        } while (v6 != v7);
        v4 = (void *)v1->f0x14f8_64;
    }
    v1->f0x14f4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    v1->f0x14f0_32 = 0;
    v1->f0x14f8_64 = 0;
    v1->f0xa90_64 = 32;
    v1->f0xa84_32 = 0;
    v11 = v1->f0xa88_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0xa80_32 = 0;
    v1->f0xa88_64 = 0;
    v12 = (void *)v1->f0xa78_64;
    v13 = v1->f0xa74_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 4;
        v15 = 0;
        do {
            v16 = ((char *)(v12)) + v15;
            *(uint32_u *)(((char *)(v16)) + 4) = 0;
            v17 = ((char *)(v16)) + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 16;
        } while (v14 != v15);
        v12 = (void *)v1->f0xa78_64;
    }
    v1->f0xa74_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    a1->f0x358_64 = 0;
    return;
}

void class_1463fa7b8::dtor()
{
    void *v1, *v4, *v5, *v10;
    int16_t v2;
    uint64_t v3, v6, v7, v8, v9, v11, v12, v13;

    this->vt = ((struct class_1463fa7b8_vtbl *)((void *)&g_1463fa7b8));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875b650)));
    v1 = *(ptr_u *)&g_14875b670;
    v2 = *(uint16_u *)&g_14875b678;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        v5 = v1;
    } else {
        v6 = v3 - 8;
        v7 = 0;
        for (;;) {
            v5 = ((char *)(v1)) + v7;
            if (*(uint64_u *)v5 == (uint64_t)this) break;
            v7 = v7 + 8;
            if (v3 == v7) {
                v5 = v4;
                goto L_b10;
            }
        }
        if (v6 != v7) {
            v8 = (uint32_t)v2 << 3;
            v9 = v7 + 8;
            do {
                v10 = *(ptr_u *)(((char *)(v1)) + v9);
                if (v10 != this) {
                    *(ptr_u *)v5 = v10;
                    v5 = ((char *)(v5)) + 8;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    }
L_b10:
    sub_140c2ed60(v5, v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b650)));
    sub_140c2edb0(this);
    v11 = this->f0x198_64;
    if (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 128);
        this->f0x198_64 = 0;
    }
    this->f0x154_32 = 0;
    v12 = this->f0x158_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    v13 = this->f0x148_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        ((fn_t)v13)(((uint64_t)this + 247) & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_1463fa7b8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void *sub_140c2ed60(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(uint16_u *)&g_14875b678;
    v2 = (v1 << 3) + *(uint64_u *)&g_14875b670;
    if (__builtin_expect(!!(v2 != (uint64_t)a2), 0)) {
        v3 = a2;
        v4 = a1;
        for (;;) {
            v5 = ((char *)(v3)) + 8;
            *(uint64_u *)v4 = *(uint64_u *)v3;
            v4 = ((char *)(v4)) + 8;
            if ((uint64_t)v5 == v2) break;
            v3 = v5;
        }
    }
    *(uint16_u *)&g_14875b678 = v1 - (((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)a1) >> 3);
    return a1;
}

void sub_140c2edb0(struct s_140c2edb0_0 *a1)
{
    struct s_140c2eea0_0 *v1;
    struct s_140c2edb0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = (struct s_140c2eea0_0 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    sub_140c2eea0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875b648));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    a1->f0xe0_64 = 0;
    a1->f0x1a0_8 = a1->f0x1a0_8 & 0xef;
    return;
}

void sub_140c2eea0(struct s_140c2eea0_0 *a1)
{
    void *v1, *v3;
    struct s_1450cb0e0_0 *v2;

    v1 = (void *)a1->f0x8b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_1450cb0e0(v2, v1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
        a1->f0x8b8_64 = 0;
    }
    a1->f0x690_64 = 128;
    a1->f0x654_32 = 0;
    v3 = (void *)a1->f0x658_64;
    if (__builtin_expect(!!((uint64_t)a1 + 1632 != (uint64_t)v3 && v3 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x650_32 = 6;
    a1->f0x658_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(((char *)((void *)a1)) + 48)));
    sub_144e510e0(((struct class_1463708a0 *)(a1))); return;
}

void class_1463cc140::dtor()
{
    struct s_140c2ef60_32 *v1;
    uint32_t v2, v3, v5;
    struct s_140c2ef60_33 *v4;
    uint64_t v6;

    this->vt = ((struct class_1463cc140_vtbl *)((void *)&g_1463cc140));
    v1 = (struct s_140c2ef60_32 *)this->f0xc0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_140c2ef60_33 *)this->f0xb0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
        if (v5 == 1) {
            sub_144e3f350(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
        }
    }
    this->f0x74_32 = 0;
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    return;
}
