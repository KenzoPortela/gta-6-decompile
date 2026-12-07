#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141170f50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e0fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_143987b20.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_141170f50(void *a1, uint64_t a2, uint32_t a3, struct class_14651e2d0 *a4)
{
    struct s_141170f50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141170f50_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 4) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 64) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab148));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14651e2d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651e2d0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab148));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 4) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141171080(struct s_141171080_0 *a1, uint64_t a2, struct s_141171080_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_14651e2d0 *)((struct class_14651e2d0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_14651e2d0::vf1()
{
    void *v1;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_143987b20(((struct s_141089d00_0 *)(((char *)((void *)this)) + 32)), v1);
    sub_143b2c490(((struct s_1400016d0_33 *)(v1))); return;
}

void sub_141171100(struct s_141171100_0 *a1, uint64_t a2)
{
    struct s_141171100_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141171100_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 104) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 824)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab148));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_14651e2d0 *class_14651e2d0::ctor()
{
    struct class_14651e2d0 *self = this;
    self->f0x8_64 = 0;
    self->vt = ((struct class_14651e2d0_vtbl *)((void *)&g_14651e2d0));
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x20_64))->ctor();
    self->f0x20_64 = (uint64_t)&g_146562c70;
    self->f0x28_64 = (uint64_t)&g_146562c88;
    self->f0x30_32 = 0x1ffff;
    self->f0x40_64 = 0;
    self->f0x48_32 = 0;
    self->f0x50_64 = 0;
    self->f0x38_64 = (uint64_t)&g_1466dff70;
    self->f0xa7_16 = 0;
    self->f0xa9_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 88) = 0;
    self->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 124) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 143) = 0;
    self->f0x9c_64 = 0;
    self->f0xc7_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 176) = 0;
    self->f0xc0_32 = 0;
    self->f0xd0_64 = 127;
    self->f0xc8_64 = 0xffffffff00000000;
    self->f0xd8_32 = 0;
    self->f0xe4_32 = 1000;
    return self;
}
