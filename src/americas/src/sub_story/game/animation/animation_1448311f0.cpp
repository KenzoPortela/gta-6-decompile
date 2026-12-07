#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448311f0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/animation/animation_140f5b560.h"
#include "americas/src/sub_story/game/renderer/renderer_1411798c0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

struct class_146680680 *class_146680680::ctor(struct s_1448311f0_1 *a2)
{
    struct class_146680680 *self = this;
    struct s_1400746e0_0 *v1;
    struct s_1448311f0_32 *v2, *v8;
    struct s_144f92480_0 *v3;
    uint64_t v4, v6;
    struct s_144e3f570_0 *v5;
    uint32_t v7, v9;
    uint64_t local_38;

    ((struct class_146680610 *)((struct class_146680610 *)self))->ctor();
    self->vt = ((struct class_146680680_vtbl *)((void *)&g_146680680));
    v1 = (struct s_1400746e0_0 *)a2->f0x8_64;
    self->f0x8_64 = (uint64_t)&g_1466806e8;
    *(uint128_u *)(((char *)((void *)self)) + 32) = *(uint128_u *)a2;
    *(uint128_u *)&self->f0x30_64 = 0;
    self->f0x48_32 = a2->f0x48_32;
    self->f0x40_64 = a2->f0x40_64;
    self->f0x50_32 = a2->f0x24_32;
    v2 = (struct s_1448311f0_32 *)a2->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_144f92480_0 *)sub_144f97130(72);
        if (v3 == NULL) {
            sub_140433170(&local_38);
        } else {
            sub_144f92480(v3);
            sub_1400f2130(&local_38, v3);
        }
        v4 = local_38;
        self->f0x38_64 = v4;
        v5 = (struct s_144e3f570_0 *)sub_144f97130(64);
        if (v5 == NULL) {
            sub_140433170(&local_38);
        } else {
            sub_144e3f570(v5);
            sub_1400f2130(&local_38, v5);
        }
        v6 = local_38;
        self->f0x30_64 = v6;
        sub_1411798c0(((void *)(v6)), ((void *)(v4)), v1, ((struct s_140004ce0_1 *)(((char *)((void *)a2)) + 40)), a2->f0x10_64, a2->f0x38_32, a2->f0x3c_32);
    } else {
        v7 = atomic_add32((uint64_t)&v2->f0x30_32, 1);
        v8 = (struct s_1448311f0_32 *)self->f0x30_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
            if (v9 == 1) {
                sub_144e3f350(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
            }
        }
        self->f0x30_64 = (uint64_t)v2;
    }
    self->f0x4c_32 = a2->f0x20_32;
    return self;
}

uint64_t sub_144831350(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146680680 *)((struct class_146680680 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

void class_146680680::dtor()
{
    struct s_144831360_32 *v1;
    uint32_t v2, v4;
    struct s_144831360_33 *v3;

    this->vt = ((struct class_146680680_vtbl *)((void *)&g_146680680));
    this->f0x8_64 = (uint64_t)&g_1466806e8;
    v1 = (struct s_144831360_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v2 == 1) {
            ((int32_t (*)(FD_ANYARGS))sub_14521d280)(v1, 232);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        }
    }
    v3 = (struct s_144831360_33 *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    this->f0x8_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 8))); return;
}
