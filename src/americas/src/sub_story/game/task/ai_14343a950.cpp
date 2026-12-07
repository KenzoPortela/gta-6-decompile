#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14343a950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_14343ac40.h"
#include "americas/src/sub_story/game/task/ai_14343acd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_14343a950(struct s_14343a950_0 *a1, void *a2)
{
    struct class_146403628 *v1;
    struct class_14633d7c0 *v2, *v3;
    uint32_t v4, v5;

    v1 = (struct class_146403628 *)a1->f0x120_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v1 = (struct class_146403628 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146403628 *)(v1))->ctor(((uint64_t)(a2)), a1->f0x320_32);
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v3 = (struct class_14633d7c0 *)a1->f0x128_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    a1->f0x120_64 = (uint64_t)v1;
    a1->f0x128_64 = (uint64_t)v2;
    return (void *)v1;
}

struct class_146403628 *class_146403628::ctor(uint64_t a2, uint32_t a3)
{
    struct class_146403628 *self = this;
    struct s_144ea5550_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    self->vt = ((struct class_146403628_vtbl *)((void *)&g_14640a8f0));
    self->f0x8_64 = a2;
    *(uint64_u *)(((char *)((void *)self)) + 16) = 0x7ffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 24) = 99;
    self->f0x20_8 = 0;
    *(uint128_u *)&self->f0x28_32 = 0;
    v1 = (struct s_144ea5550_0 *)sub_144d9c140(2, 44);
    v2 = self->f0x2c_32;
    if (v2 != 0) {
        v3 = (struct s_144ea5550_0 *)self->f0x30_64;
        v4 = (uint64_t)v2 << 2;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_144ea55a0(v5, v6);
            }
            v5 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v5)) + 4));
            v6 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v6)) + 4));
            v7 = v7 - 4;
        } while (v7 != 0);
        do {
            sub_144ea5460(v3);
            v3 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v3)) + 4));
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    v8 = self->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    self->f0x30_64 = (uint64_t)v1;
    self->f0x28_32 = 11;
    self->vt = ((struct class_146403628_vtbl *)((void *)&g_146403628));
    self->f0x38_32 = a3;
    self->f0x3c_8 = 0;
    return self;
}

struct class_146403628 *class_146403628::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_146403628::dtor()
{
    struct s_14343ab30_32 *v1;
    uint64_t v2, v6;
    struct s_1400b25e0_0 *v3;
    struct s_144ea5550_0 *v4;
    uint32_t v5;

    this->vt = ((struct class_146403628_vtbl *)((void *)&g_146403628));
    v1 = (struct s_14343ab30_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
            if ((uint8_t)sub_14044d3a0(v3, 0x3ae3b420) != 0) {
                sub_1402191e0(v3, 0x3ae3b420);
            }
            if ((uint8_t)sub_1401ff310(v3, 0xf3011ed) != 0) {
                sub_1400b25e0(v3, 0xf3011ed);
            }
            if ((uint8_t)sub_14044d3a0(v3, 0x443c6121) != 0) {
                sub_1402191e0(v3, 0x443c6121);
            }
        }
    }
    sub_14343ac40(this, 0x46407730, 0);
    this->vt = ((struct class_146403628_vtbl *)((void *)&g_14640a8f0));
    ((struct class_14640a8f0 *)(this))->sub_14343acd0();
    v4 = (struct s_144ea5550_0 *)this->f0x30_64;
    v5 = this->f0x2c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        do {
            sub_144ea5460(v4);
            v4 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v4)) + 4));
            v6 = v6 - 4;
        } while (v6 != 0);
        v4 = (struct s_144ea5550_0 *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}
