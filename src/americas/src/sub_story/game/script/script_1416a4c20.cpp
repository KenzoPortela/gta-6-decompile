#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/scene/scene_1416a51d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dab20.h"
#include "americas/src/sub_story/game/frontend/frontend_145798420.h"

struct class_1466406c0 *class_1466406c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

struct class_1463d8f28 *class_1463d8f28::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1466406c0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1466406c0_vtbl *)((void *)&g_1466406c0));
    v1 = (void *)this->f0xd8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0xca_16 != 0) {
        v2 = this->f0xc0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1416a4cf0(((struct s_1416a4cf0_0 *)(((char *)((void *)this)) + 64))); return;
}

void sub_1416a4cf0(struct s_1416a4cf0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        if (a1->f0x2a_16 != 0) {
            v2 = a1->f0x20_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x20_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = a1->f0x28_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_1463d8f38 *class_1463d8f38::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1463d8f38::dtor()
{
    this->vt = ((struct class_1463d8f38_vtbl *)((void *)&g_1463d8f38));
    sub_1416a4d90(this); return;
}

void sub_1416a4d90(struct s_1416a4d90_0 *a1)
{
    struct s_1416a4d90_32 *v1;

    v1 = (struct s_1416a4d90_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        a1->f0x30_64 = 0;
        return;
    }
    if (__builtin_expect(!!(v1->f0xc_8 == 1), 0)) {
        if (sub_145798420() != 0) {
            sub_1456dab20(a1);
            v1 = (struct s_1416a4d90_32 *)a1->f0x30_64;
            if (v1 == NULL) {
                a1->f0x30_64 = 0;
                return;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 20);
    a1->f0x30_64 = 0;
    return;
}

void class_1463d8f28::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463d8f28_vtbl *)((void *)&g_1463d8f28));
    sub_1416a4f90(this);
    sub_1416a5010(this);
    this->f0x140_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x110_64 = (uint64_t)&g_146510a80;
    v2 = (void *)this->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_1416a4e80(((struct s_1416a4e80_0 *)(((char *)((void *)this)) + 160)));
    sub_1416a4e80(((struct s_1416a4e80_0 *)(((char *)((void *)this)) + 48))); return;
}

uint64_t sub_1416a4e80(struct s_1416a4e80_0 *a1)
{
    void *v1, *v2;

    sub_1416a4fd0(a1);
    sub_1416a4ef0(((struct s_1416a4ef0_0 *)(a1)));
    a1->f0x30_64 = (uint64_t)&g_14671a010;
    v1 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x20_64 = (uint64_t)&g_146510a80;
    v2 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return VCALL(v2, 0)(v2, 1);
    }
    return (uint64_t)&g_146510a80;
}

void sub_1416a4ef0(struct s_1416a4ef0_0 *a1)
{
    struct s_1416a4ef0_32 *v1;
    struct s_1416a4ef0_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1416a4ef0_34 *v5;

    v1 = (struct s_1416a4ef0_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x60_64 = 0;
        return;
    }
    v2 = (struct s_1416a4ef0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = (struct s_1416a4ef0_34 *)v1->f0x8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    a1->f0x60_64 = 0;
    return;
}

void sub_1416a4f90(struct s_1416a4f90_0 *a1)
{
    struct s_1416a50b0_0 *v1;

    sub_1416a4fd0(((struct s_1416a4e80_0 *)(((char *)((void *)a1)) + 48)));
    sub_1416a4fd0(((struct s_1416a4e80_0 *)(((char *)((void *)a1)) + 160)));
    v1 = (struct s_1416a50b0_0 *)a1->f0x1b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1416a50b0(v1); return;
    }
    return;
}

void sub_1416a4fd0(struct s_1416a4fd0_0 *a1)
{
    struct s_1416a4fd0_32 *v1;

    v1 = (struct s_1416a4fd0_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140c2e1d0(((struct s_140c2e1d0_0 *)(v1)));
        sub_140c2e1d0(((struct s_140c2e1d0_0 *)(a1->f0x60_64 + 16)));
        *(uint8_t *)(a1->f0x60_64 + 216) = 0;
    }
    return;
}

void sub_1416a5010(struct s_1416a5010_0 *a1)
{
    struct s_1416a5010_32 *v1;
    struct s_1416a5010_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1416a5010_34 *v5;

    v1 = (struct s_1416a5010_32 *)a1->f0x1b8_64;
    if (v1 == NULL) {
        a1->f0x1b8_64 = 0;
        return;
    }
    sub_1416a50b0(v1);
    sub_1416a50e0(((struct s_1416a50e0_0 *)(((char *)((void *)v1)) + 32)));
    v2 = (struct s_1416a5010_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = (struct s_1416a5010_34 *)v1->f0x8_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
    a1->f0x1b8_64 = 0;
    return;
}

uint64_t sub_1416a50b0(struct s_1416a50b0_0 *a1)
{
    uint64_t v1;

    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(a1)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)a1)) + 16)));
    v1 = sub_1416a51d0(((struct s_1416a50e0_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x1b8_8 = 0;
    return v1;
}

void sub_1416a50e0(struct s_1416a50e0_0 *a1)
{
    struct s_1416a50e0_32 *v1;
    struct s_1416a50e0_33 *v2;
    uint32_t v3, v4;

    sub_1416a51d0(a1);
    sub_144fefc30(((char *)((void *)a1)) + 20);
    v1 = (struct s_1416a50e0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1416a50e0_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}
