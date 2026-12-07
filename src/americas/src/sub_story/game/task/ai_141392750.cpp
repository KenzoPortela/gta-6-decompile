#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

struct class_146408de0 *class_146408de0::ctor(struct s_1404e9720_34 *a2)
{
    struct class_146408de0 *self = this;
    void *v1;
    uint64_t v2, v3;

    ((struct class_146408570 *)((struct class_146408570 *)self))->ctor(a2);
    self->vt = ((struct class_146408de0_vtbl *)((void *)&g_146408de0));
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x220_64))->ctor();
    self->f0x220_64 = (uint64_t)&g_1466596e0;
    self->f0x228_64 = 0;
    self->f0x238_64 = 0;
    self->f0x240_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 584) = 0;
    self->f0x230_64 = (uint64_t)&g_1466dff70;
    sub_14002fc10(((char *)((void *)self)) + 600);
    self->f0x278_64 = 0;
    v1 = ((char *)((void *)self)) + 736;
    self->f0x280_64 = 0x1ffff00000000;
    self->f0x288_64 = 0;
    self->f0x290_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2a8_32 = 0xffffffff;
    self->f0x2b0_64 = 0;
    self->f0x2b8_64 = 3;
    self->f0x2c0_32 = 0;
    self->f0x2c4_8 = self->f0x2c4_8 & 0xf8;
    *(uint128_t *)(((char *)((void *)self)) + 720) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    self->f0x330_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 800) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 824) = 0;
    self->f0x348_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 848) = 0;
    self->f0x360_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 872) = 0;
    self->f0x378_32 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x60;
    if ((*(uint8_t *)&g_14a95501c & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955018, 0x100000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x100000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955098, 0x100000000);
    }
    return self;
}

struct class_146408570 *class_146408570::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146408570_vtbl *)((void *)&g_146408570));
    sub_141392990(((struct s_141392990_0 *)(((char *)((void *)this)) + 256)), a2);
    this->f0x1f0_8 = 0;
    sub_140438820(((char *)((void *)this)) + 504);
    this->f0x208_64 = 0xffffffff00000000;
    this->f0x210_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x5e;
    if ((*(uint8_t *)&g_14a95501b & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a95509b & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x40000000);
    }
    return this;
}

struct s_141392990_0 *sub_141392990(struct s_141392990_0 *a1, struct s_141392990_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6;

    sub_145072400(((struct s_1400ff690_0 *)(a1)), a2);
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 64)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 64)));
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x84_32 = a2->f0x84_32;
    a1->f0x88_32 = a2->f0x88_32;
    a1->f0x8c_32 = a2->f0x8c_32;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_32 = a2->f0x94_32;
    a1->f0x98_32 = a2->f0x98_32;
    a1->f0x9c_32 = a2->f0x9c_32;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(((char *)((void *)a2)) + 176);
    *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)(((char *)((void *)a2)) + 208);
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xe8_32 = a2->f0xe8_32;
    v1 = (a1->f0xec_8 & 0xfe) | (a2->f0xec_8 & 1);
    a1->f0xec_8 = v1;
    v2 = (v1 & 0xfd) | (a2->f0xec_8 & 2);
    a1->f0xec_8 = v2;
    v3 = (v2 & 0xfb) | (a2->f0xec_8 & 4);
    a1->f0xec_8 = v3;
    v4 = (v3 & 0xf7) | (a2->f0xec_8 & 8);
    a1->f0xec_8 = v4;
    v5 = (v4 & 0xef) | (a2->f0xec_8 & 0x10);
    a1->f0xec_8 = v5;
    v6 = (v5 & 0xdf) | (a2->f0xec_8 & 0x20);
    a1->f0xec_8 = v6;
    a1->f0xec_8 = (v6 & 0xbf) | (a2->f0xec_8 & 0x40);
    a1->f0xed_8 = a2->f0xed_8;
    a1->f0xee_8 = a2->f0xee_8;
    a1->f0xef_8 = a2->f0xef_8;
    return a1;
}
