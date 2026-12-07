#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433b7ea0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/task/ai_140f149e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186fc0.h"
#include "americas/src/sub_story/game/stats/stats_141d81690.h"
#include "americas/src/sub_story/game/streaming/streaming_1420196a0.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145a821d0.h"

void sub_1433b7ea0(uint64_t a1, struct s_1433b7eb0_0 *a2)
{
    sub_1433b7eb0(a2); return;
}

void sub_1433b7eb0(struct s_1433b7eb0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_14237fc30_0 *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_140095400_0 *)(*(ptr_u *)(a1->f0x0_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_14237fc30(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = a1->f0x8_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1433b7f20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1ae68));
}

void sub_1433b7f30(uint64_t a1, struct class_1463fac90 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463fac90 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1463fac90 *class_1463fac90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1463fac90__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x59a130bb) | (a2 == 0x68657520);
}

void *class_1463fac90__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x68657520;
    return a2;
}

int32_t class_1463fac90::vf4()
{
    uint64_t rbx;
    uint64_t v1, v2;
    void *v3;

    if (this->f0x10_16 == 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
        v1 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v3 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
            v2 = v2 + 1;
        } while (v2 < this->f0x10_16);
    }
    return v1;
}

uint64_t class_1463fac90::vf5()
{
    uint64_t v1, v2;
    void *v3;

    if (this->f0x10_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            v1 = VCALL(v3, 5)(v3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < this->f0x10_16);
    }
    return v1;
}

void class_1463fac90::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1463fac90_vtbl *)((void *)&g_1463fac90));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1433b80a0(uint64_t a1, struct class_1463fe190 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1463fe190_vtbl *)((void *)&g_1463fe190));
    }
    return;
}

int8_t class_1463fe190__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xa942866c);
}

void *class_1463fe190__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa942866c;
    return a2;
}

void sub_1433b80f0(uint64_t a1, struct class_1463fe130 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1463fe130_vtbl *)((void *)&g_1463fe130));
    }
    return;
}

int8_t class_1463fe130__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xa87f1a22);
}

void *class_1463fe130__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa87f1a22;
    return a2;
}

void sub_1433b8140(uint64_t a1, struct class_1463fe0d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1463fe0d0_vtbl *)((void *)&g_1463fe0d0));
    }
    return;
}

int8_t class_1463fe0d0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xf89ba015);
}

void *class_1463fe0d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf89ba015;
    return a2;
}

void sub_1433b8190(uint64_t a1, struct class_1463fe070 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1463fe070_vtbl *)((void *)&g_1463fe070));
    }
    return;
}

int8_t class_1463fe070__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xcb44f67f);
}

void *class_1463fe070__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcb44f67f;
    return a2;
}

void sub_1433b81e0(uint64_t a1, struct class_1463fe010 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1463fe010_vtbl *)((void *)&g_1463fe010));
        a2->f0x10_32 = 0;
    }
    return;
}

int8_t class_1463fe010__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xea2eb7b0);
}

void *class_1463fe010__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xea2eb7b0;
    return a2;
}

void sub_1433b8230(uint64_t a1, struct class_1463fdfb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1463fdfb0_vtbl *)((void *)&g_1463fdfb0));
    }
    return;
}

int8_t class_1463fdfb0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x22babc7d);
}

void *class_1463fdfb0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x22babc7d;
    return a2;
}

int8_t class_1463fdf50__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xfe25fa80);
}

void *class_1463fdf50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfe25fa80;
    return a2;
}

struct class_14659e650 *class_1463fdf50__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1aaa0));
}

void sub_1433b82c0(uint64_t a1, struct class_1463fdef0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1463fdef0_vtbl *)((void *)&g_1463fdef0));
    }
    return;
}

int8_t class_1463fdef0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xe8eb17fa);
}

void *class_1463fdef0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe8eb17fa;
    return a2;
}

struct class_14659e650 *class_1463fdef0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1aa40));
}

struct class_1463fad18 *class_1463fad18::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1463fad18::dtor()
{
    this->vt = ((struct class_1463fad18_vtbl *)((void *)&g_1463fad18));
    sub_1433b7eb0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 8))); return;
}
