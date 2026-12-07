#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_144896f30.h"
#include "americas/src/sub_story/game/physics/physics_144bacb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466e2148 *class_1466e2148::ctor(int32_t a2, int32_t a3)
{
    struct class_1466e2148 *self = this;
    void *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    v1 = ((char *)((void *)self)) + 32;
    self->vt = ((struct class_1466e2148_vtbl *)((void *)&g_1466e2148));
    ((struct class_1466e2290 *)((struct class_1466e2290 *)v1))->ctor();
    ((struct class_1466e2290 *)((struct class_1466e2290 *)&self->f0x90_64))->ctor();
    self->f0x90_64 = (uint64_t)&g_1466e2150;
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_32 = 0;
    *(uint128_u *)&self->f0x118_32 = 0;
    self->f0x18_32 = a2;
    v2 = a2;
    self->f0x10_64 = sub_144d9c140(16, v2);
    sub_145b3be60(((struct class_1466e2290 *)(v1)), v2);
    sub_145b3be60(((struct class_1466e2290 *)(((char *)((void *)self)) + 144)), (int64_t)a3);
    self->f0x8_64 = sub_141662430(0);
    v3 = self->f0x118_32;
    if (v3 > 255) {
        v4 = v3;
    } else {
        sub_145b3bee0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 280)));
        v4 = self->f0x118_32;
    }
    v5 = v4;
    memset(((void *)(self->f0x120_64)), 0, (v5 << 7) + (v5 << 2));
    return self;
}

void sub_145b3be60(struct s_145b3be60_0 *a1, uint64_t a2)
{
    a1->f0x20_64 = sub_144d9c140(16, a2);
    a1->f0x28_64 = a2;
    a1->f0x38_64 = a2;
    a1->f0x30_64 = 0;
    return;
}

struct class_1466e2290 *class_1466e2290::ctor()
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_1466e2290_vtbl *)((void *)&g_1466e2290));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0;
    return this;
}

void sub_145b3bee0(struct s_145b3bee0_0 *a1)
{
    uint64_t v1, v5, v6, v7, v14;
    void *v2, *v4, *v8, *v9, *v10;
    uint32_t v3;
    v256_t v11, v12, v13;

    v1 = sub_144d9c140(4, 0x8400);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = ((char *)(v2)) + 4;
            v5 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 2);
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v7 = 0;
            do {
                v8 = (void *)(v1 + v7);
                if (v8 == NULL) goto continue_b11;
                v9 = ((char *)(v4)) + v7;
                *(uint32_u *)v8 = *(uint32_u *)(((char *)(v9)) - 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = ((char *)(v8)) + 4;
                if (*(uint64_u *)v6 == 0) {
                    *(v256_u *)(((char *)(v8)) + 100) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v8)) + 68) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v8)) + 36) = v256(0, 0, 0, 0);
                    *(v256_u *)v10 = v256(0, 0, 0, 0);
                }
                v11 = *(v256_u *)v9;
                v12 = *(v256_u *)(((char *)(v9)) + 32);
                v13 = *(v256_u *)(((char *)(v9)) + 64);
                *(v256_u *)(((char *)(v8)) + 100) = *(v256_u *)(((char *)(v9)) + 96);
                *(v256_u *)(((char *)(v8)) + 68) = v13;
                *(v256_u *)(((char *)(v8)) + 36) = v12;
                *(v256_u *)v10 = v11;
            continue_b11:
                v7 = v7 + 132;
            } while (v5 != v7);
        }
    }
    v14 = a1->f0x8_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 256;
    return;
}
