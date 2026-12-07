#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c58510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e140.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14055e2a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_1409f0f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_143d13af0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140c58510(void *a1, uint64_t a2, uint32_t a3, struct class_1465435f0 *a4)
{
    struct s_140c58510_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140c58510_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 6) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 96) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a21b6a0));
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
                a4 = ((struct class_1465435f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465435f0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a21b6a0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 6) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140c58640(struct s_140c58640_0 *a1, uint64_t a2, struct s_140c58640_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465435f0 *)((struct class_1465435f0 *)a3))->vf1(__noarg, ((uint32_t)(a3)));
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140c58690(struct s_140c58690_0 *a1, uint64_t a2)
{
    struct s_140c58690_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c58690_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 183) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1456)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a21b6a0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_1465435f0::vf1(uint64_t a2, uint32_t a3)
{
    struct class_1465435f0 *self = this;
    void *v1, *v2;
    uint32_t v3, v5, v6, v8, v9, v11;
    uint64_t v4;
    struct s_140c586e0_32 *v7;
    struct s_14098ba10_0 *v10;

    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    self->f0x20_64 = (uint64_t)v1;
    sub_140271460(self, 0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14002e140)(v3, 0)));
    if (*(uint8_t *)v4 != 1) {
        v5 = v3;
    } else {
        self->sub_143d13af0((uint64_t)(0));
        ((void (*)(FD_ANYARGS))sub_1409f0fa0)(((char *)((void *)self)) + 32, 0);
        v6 = atomic_or32((uint64_t)&self->f0x14_32, 1);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_140c586e0_32 *)((void * (*)(FD_ANYARGS))sub_144eb34d0)(v5, 0);
    if (v7 != NULL && (v7->f0x10_8 & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_1409f0fa0)(((char *)((void *)self)) + 32, 0);
        v8 = atomic_or32((uint64_t)&self->f0x14_32, 1);
        v9 = atomic_or32((uint64_t)&self->f0x14_32, 16);
        v5 = *(uint32_u *)v2;
    }
    v10 = (struct s_14098ba10_0 *)((void * (*)(FD_ANYARGS))sub_144eae8c0)(v5, 0);
    if (v10 != NULL) {
        if (*(uint8_t *)v4 == 0) {
            sub_14055e2a0(((struct s_1400016d0_33 *)(v1)), 0, a3);
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14098ba10)(v10, 0);
        }
    }
    v11 = *(uint32_u *)&g_14abbef40;
    self->f0x98_32 = v11;
    return v11;
}

struct class_1465435f0 *class_1465435f0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465435f0_vtbl *)((void *)&g_1465435f0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x20_64 = 0;
    this->f0x28_64 = 0x700000000;
    this->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_16 = 257;
    this->f0x62_64 = 0;
    this->f0x6a_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    return this;
}
