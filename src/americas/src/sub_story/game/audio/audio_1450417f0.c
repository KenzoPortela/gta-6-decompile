#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450417f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140188960.h"
#include "americas/src/sub_story/game/renderer/renderer_1401889a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46a40.h"
#include "americas/src/sub_story/game/physics/physics_144e46b50.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58a90.h"
#include "americas/src/sub_story/game/camera/camera_144ed39d0.h"

void sub_1450417f0(struct s_145041980_2 *a1, struct s_145041980_0 *a2, void *a3)
{
    sub_145041980(a2, a3, a1); return;
}

struct s_145041810_16 *sub_145041810(struct s_145041810_0 *a1, void *a2)
{
    struct s_145041810_32 *v1;
    uint64_t v2, v4;
    struct s_145041810_33 *v3;
    struct s_145041810_16 *v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_145041810_32 *)a1->f0x20_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 40);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465e67d0__vf5), 0)) {
        if (v2 != (uint64_t)class_1465e69a0__vf5) {
            ((fn_t)v2)(v1, &local_48);
        } else {
            class_1465e69a0__vf5((struct class_1465e69a0 *)v1, &local_48);
        }
    } else {
        class_1465e67d0__vf5((struct class_1465e67d0 *)v1, &local_48);
    }
    v3 = (struct s_145041810_33 *)a1->f0x18_64;
    v4 = *(uint64_u *)(v3->f0x0_64 + 96);
    if (v4 != (uint64_t)sub_144ed3c10) {
        if (__builtin_expect(!!(v4 != (uint64_t)class_1465e7430__vf12), 0)) {
            v5 = (struct s_145041810_16 *)((fn_t)v4)(v3, class_1465e7430__vf12);
        } else {
            v5 = (struct s_145041810_16 *)((void * (*)(FD_ANYARGS))class_1465e7430__vf12)((struct class_1465e7430 *)v3, 240);
        }
    } else {
        v5 = (struct s_145041810_16 *)((void * (*)(FD_ANYARGS))sub_144ed3c10)(v3, 16);
    }
    local_38 = local_48;
    sub_144df3830(v5->f0x20_64, &local_28, &local_38);
    *(uint128_t *)a2 = local_28;
    return v5;
}

void *class_1465e67d0__vf5(struct class_1465e67d0 *self, void *a2)
{
    struct s_1450418d0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1450418d0_32 *)self->f0x28_64;
    v2 = *(uint32_u *)sub_144e46d50((void *)self + 48);
    v3 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145041920), 0)) {
        ((fn_t)v3)(v1, a2, v2);
    } else {
        sub_145041920(v1, a2);
    }
    return a2;
}

void *sub_145041920(struct s_145041920_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)(a1->f0x0_64 + 136);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465ea650__vf17), 0)) {
        ((fn_t)v1)(a1, &local_38);
    } else {
        class_1465ea650__vf17((struct class_1465ea650 *)a1, &local_38);
    }
    local_28 = local_38;
    sub_144e46b50(a1->f0x20_64, a2, &local_28);
    return a2;
}

void sub_145041980(struct s_145041980_0 *a1, void *a2, struct s_145041980_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;
    uint32_t v9;

    v1 = *(uint64_u *)(a3->f0x0_64 + 40);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465e74a0__vf5), 0)) {
        if (v1 != (uint64_t)class_1465e7430__vf5) {
            v2 = ((fn_t)v1)(a3);
        } else {
            v2 = class_1465e7430__vf5((struct class_1465e7430 *)a3);
        }
    } else {
        v2 = class_1465e74a0__vf5((struct class_1465e74a0 *)a3);
    }
    v3 = (void *)a3->f0x0_64;
    if (__builtin_expect(!!((uint32_t)v2 - 4 < 7), 0)) {
        v4 = VTCALL(v3, 7)(a3);
        VCALL(a2, 3)(a2, a1, (uint32_t)v4); return;
    }
    v5 = *(uint64_u *)(v3 + 40);
    if (__builtin_expect(!!(v5 != (uint64_t)class_1465e74a0__vf5), 0)) {
        if (v5 != (uint64_t)class_1465e7430__vf5) {
            v6 = ((fn_t)v5)(a3);
        } else {
            v6 = class_1465e7430__vf5((struct class_1465e7430 *)a3);
        }
    } else {
        v6 = class_1465e74a0__vf5((struct class_1465e74a0 *)a3);
    }
    if ((uint32_t)v6 == 3) {
        v7 = *(uint64_u *)(a3->f0x0_64 + 48);
        if (__builtin_expect(!!(v7 != (uint64_t)class_1465e74a0__vf6), 0)) {
            if (v7 != (uint64_t)class_1465e7430__vf6) {
                ((fn_t)v7)(a3,   &v8);
            } else {
                ((uint64_t (*)(FD_ANYARGS))class_1465e7430__vf6)((struct class_1465e7430 *)a3,   &v8);
            }
        } else {
            ((uint64_t (*)(FD_ANYARGS))class_1465e74a0__vf6)((struct class_1465e74a0 *)a3,   &v8);
        }
        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, (uint32_t)v8);
        if (v9 != -1) {
            a1->f0x0_64 = (uint64_t)a2;
            a1->f0x8_32 = v9;
            return;
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    return;
}

int32_t class_1465e74a0__vf5(struct class_1465e74a0 *self)
{
    return *(uint32_u *)(self->f0x40_64 + 40);
}

int32_t class_1465e7430__vf5(struct class_1465e7430 *self)
{
    struct s_145041ac0_32 *v1;
    uint64_t v2;
    struct s_145041ac0_33 *v3;

    v1 = (struct s_145041ac0_32 *)self->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 200);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144df3e70), 0)) {
        v3 = (struct s_145041ac0_33 *)((fn_t)v2)(v1, sub_144df3e70);
    } else {
        v3 = (struct s_145041ac0_33 *)v1->f0x28_64;
    }
    return v3->f0x28_32;
}

uint64_t class_1465e74a0__vf6(struct class_1465e74a0 *self)
{
    struct s_145041af0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145041af0_32 *)self->f0x40_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 96);
    if (v2 != (uint64_t)class_1465ea210__vf12) {
        return ((fn_t)v2)(v1, class_1465ea210__vf12);
    }
    return ((int32_t (*)(FD_ANYARGS))class_1465ea210__vf12)((struct class_1465ea210 *)v1, 144);
}
