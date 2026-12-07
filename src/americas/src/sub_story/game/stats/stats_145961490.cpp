#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145961490.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/animation/animation_141aee4c0.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/system/system_141c746a0.h"
#include "americas/src/sub_story/game/system/system_141c820b0.h"
#include "americas/src/sub_story/game/physics/physics_1448b5cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_1454dce20.h"
#include "americas/src/sub_story/game/script/script_14594da40.h"
#include "americas/src/sub_story/game/script/script_14594db20.h"

struct class_1466788e0 *class_1466788e0::vf0(uint32_t a2)
{
    ((struct class_14668bca0 *)((struct class_14668bca0 *)this))->ctor();
    if (a2 != 0) {
        sub_1459614c0(this);
    }
    return this;
}

void sub_1459614c0(struct class_1466788e0 *a1)
{
    sub_144ea30b0(552, ((struct class_1466768c0 *)(a1))); return;
}

void class_14668bca0::ctor()
{
    void *v1;

    this->vt = ((struct class_14668bca0_vtbl *)((void *)&g_14668bca0));
    this->vf1();
    v1 = ((char *)((void *)this)) + 280;
    sub_144e2aa90(((char *)((void *)this)) + 544);
    sub_144e2aa90(((char *)((void *)this)) + 536);
    sub_144e2aa90(((char *)((void *)this)) + 528);
    sub_144e2aa90(((char *)((void *)this)) + 520);
    sub_144e2aa90(((char *)((void *)this)) + 512);
    sub_144e2aa90(((char *)((void *)this)) + 504);
    sub_144e2aa90(((char *)((void *)this)) + 496);
    sub_144e2aa90(((char *)((void *)this)) + 488);
    sub_144e2aa90(((char *)((void *)this)) + 480);
    sub_144e2aa90(((char *)((void *)this)) + 472);
    sub_144e2aa90(((char *)((void *)this)) + 464);
    sub_144e2aa90(((char *)((void *)this)) + 456);
    sub_144e2aa90(((char *)((void *)this)) + 448);
    sub_144e2aa90(((char *)((void *)this)) + 440);
    sub_144e2aa90(((char *)((void *)this)) + 432);
    sub_144e2aa90(((char *)((void *)this)) + 424);
    sub_144e2aa90(((char *)((void *)this)) + 416);
    sub_144e2aa90(((char *)((void *)this)) + 408);
    sub_144e2aa90(((char *)((void *)this)) + 400);
    sub_144e2aa90(((char *)((void *)this)) + 392);
    sub_144e2aa90(((char *)((void *)this)) + 384);
    sub_144e2aa90(((char *)((void *)this)) + 376);
    sub_144e2aa90(((char *)((void *)this)) + 368);
    sub_144e2aa90(((char *)((void *)this)) + 360);
    sub_144e2aa90(((char *)((void *)this)) + 352);
    sub_144e2aa90(((char *)((void *)this)) + 344);
    sub_144e2aa90(((char *)((void *)this)) + 336);
    sub_144e2aa90(((char *)((void *)this)) + 328);
    sub_144e2aa90(((char *)((void *)this)) + 320);
    sub_144e2aa90(((char *)((void *)this)) + 312);
    sub_144e2aa90(((char *)((void *)this)) + 304);
    sub_144e2aa90(((char *)((void *)this)) + 296);
    sub_144e29fd0(((struct s_1405283a0_0 *)(v1)));
    sub_145961880(((struct s_141c746a0_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor(); return;
}

void class_14668bca0::vf1()
{
    sub_1459616b0(((struct s_141c746a0_0 *)(((char *)((void *)this)) + 64)), 0);
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->vf1(); return;
}

void sub_1459616b0(struct s_1459616b0_0 *a1, struct s_1459617f0_1 *a2)
{
    void *v1, *v2, *v4, *v7, *v9;
    uint32_t v3;
    uint64_t v5, v6;
    struct s_1459616b0_32 *v8;

    if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)a2), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 56;
    ((struct class_14668c160 *)((struct class_14668c160 *)v1))->vf3();
    v2 = ((char *)((void *)a1)) + 112;
    ((struct class_14668c160 *)((struct class_14668c160 *)v2))->vf3();
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0xb4_32 = 0;
    sub_1459617f0(a1, a2);
    v8 = (struct s_1459616b0_32 *)a1->f0x0_64;
    if (v8 != NULL) {
        v9 = (void *)(v8->f0x20_64 + 8);
        ((struct class_14668c160 *)((struct class_14668c160 *)v1))->vf2(((struct s_140f369f0_1 *)(v9)), 1, 1);
        sub_1459617b0(((void *)(a1->f0x58_64)), *(uint16_u *)(a1->f0x60_64 + 122));
        ((struct class_14668c160 *)((struct class_14668c160 *)v2))->vf2(((struct s_140f369f0_1 *)(v9)), 1, 1);
        sub_1459617b0(((void *)(a1->f0x90_64)), *(uint16_u *)(a1->f0x98_64 + 122)); return;
    }
    return;
}

uint64_t sub_1459617b0(void *a1, uint16_t a2)
{
    return ((uint64_t)(memset(a1, 0, a2)));
}

struct class_146680810 *class_146680810::vf0(uint32_t a2)
{
    sub_1454dce20(((struct class_14655f2f0 *)(this->f0x20_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void *sub_1459617f0(void *a1, struct s_1459617f0_1 *a2)
{
    struct s_1459617f0_1 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_1459617f0_32 *v3, *v5;

    v1 = ((struct s_1459617f0_1 *)(*(ptr_u *)a1));
    if (v1 == a2) {
        return a1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_1459617f0_32 *)a2->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1 = ((struct s_1459617f0_1 *)(*(ptr_u *)a1));
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(ptr_u *)a1 = a2;
        return a1;
    }
    v5 = (struct s_1459617f0_32 *)v1->f0x18_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v6 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v5 != NULL) {
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    *(ptr_u *)a1 = a2;
    return a1;
}

void sub_145961880(struct s_145961880_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x70_64 = (uint64_t)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)&a1->f0x70_64))->vf3();
    a1->f0x70_64 = (uint64_t)&g_14669e9b0;
    sub_141c820b0(((struct s_141c820b0_0 *)(a1->f0x98_64)));
    a1->f0x70_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)a1)) + 112)));
    a1->f0x38_64 = (uint64_t)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)&a1->f0x38_64))->vf3();
    a1->f0x38_64 = (uint64_t)&g_14669e9b0;
    sub_141c820b0(((struct s_141c820b0_0 *)(a1->f0x60_64)));
    a1->f0x38_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)a1)) + 56)));
    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    sub_1459619b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)));
    sub_145961960(((struct s_141ba8980_0 *)(a1->f0x0_64))); return;
}

void sub_145961960(struct s_145961960_0 *a1)
{
    struct s_145961960_32 *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_145961960_32 *)a1->f0x18_64;
    v2 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        VCALL(a1, 0)(a1, 1);
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}

void sub_1459619b0(struct s_1459619b0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
