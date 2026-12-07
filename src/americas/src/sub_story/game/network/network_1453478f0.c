#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453478f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/system/system_1408b7930.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_1453478f0(struct s_1453478f0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v5, v7, v8, v10;
    void *v4, *v9;
    struct s_1453478f0_32 *v6, *v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x156_8 == 3) {
        return v1;
    }
    if ((a1->f0x1f_8 & 1) != 0) {
        return 0;
    }
    if ((a1->f0x1d_8 & 0x40) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 24);
        if (__builtin_expect(!!(v2 != (uint64_t)class_146208640__vf3), 0)) {
            if (v2 == (uint64_t)sub_144da2350) goto L_b11;
            v3 = ((fn_t)v2)(a1);
        } else {
            v3 = class_146208640__vf3((struct class_146208640 *)a1);
        }
        if (v3 != (uint64_t)a1) {
            v4 = (void *)VCALL(a1, 3)(a1);
            if (v4 != a1) {
                if (__builtin_expect(!!((uint8_t)sub_1453478f0(v4, 1)   == 0), 1)) {
                    return 0;
                }
            }
        }
    }
L_b11:
    v5 = *(uint64_u *)(a1->f0x0_64 + 760);
    if (v5 != (uint64_t)class_146535930__vf95) {
        if (v5 != (uint64_t)class_14651c380__vf95) {
            v6 = (struct s_1453478f0_32 *)((fn_t)v5)(a1);
        } else {
            v6 = (struct s_1453478f0_32 *)class_14651c380__vf95((struct class_14651c380 *)a1);
        }
    } else {
        v6 = (struct s_1453478f0_32 *)class_146535930__vf95((struct class_146535930 *)a1);
    }
    if (__builtin_expect(!!((((void *)v6 == a1) | (v6 == NULL)) != 0), 0)) {
        return v1;
    }
    for (;;) {
        if (v6->f0x156_8 == 3) {
            return v1;
        }
        if ((v6->f0x1f_8 & 1) != 0 || (v6->f0x1d_8 & 0x40) != 0) {
            return 0;
        }
        v7 = *(uint64_u *)(v6->f0x0_64 + 24);
        if (__builtin_expect(!!(v7 != (uint64_t)class_146208640__vf3), 0)) {
            if (v7 == (uint64_t)sub_144da2350) goto L_b26;
            v8 = ((fn_t)v7)(v6);
        } else {
            v8 = class_146208640__vf3((struct class_146208640 *)v6);
        }
        if (__builtin_expect(!!(v8 != (uint64_t)v6), 0)) {
            v9 = (void *)VCALL(v6, 3)(v6);
            if (v9 != v6) {
                if ((uint8_t)sub_1453478f0(v9, 1)   == 0) {
                    return 0;
                }
            }
        }
    L_b26:
        v10 = *(uint64_u *)(v6->f0x0_64 + 760);
        if (v10 != (uint64_t)class_146535930__vf95) {
            if (v10 != (uint64_t)class_14651c380__vf95) {
                v11 = (struct s_1453478f0_32 *)((fn_t)v10)(v6);
            } else {
                v11 = (struct s_1453478f0_32 *)class_14651c380__vf95((struct class_14651c380 *)v6);
            }
        } else {
            v11 = (struct s_1453478f0_32 *)class_146535930__vf95((struct class_146535930 *)v6);
        }
        if (__builtin_expect(!!(((v11 != NULL) & (v11 != v6)) != 0), 0)) {
            v6 = v11;
        } else {
            break;
        }
    }
    return v1;
}

void *class_146208640__vf3(struct class_146208640 *self)
{
    struct s_145347ab0_32 *v1;
    struct s_145347ab0_33 *v2;

    v1 = (struct s_145347ab0_32 *)self->f0x170_64;
    if (v1 != NULL) {
        v2 = (struct s_145347ab0_33 *)v1->f0x468_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return (void *)v2->f0x100_64;
        }
    }
    return (void *)self;
}

void *class_146535930__vf95(struct class_146535930 *self)
{
    struct s_145347ae0_32 *v1;
    struct s_145347ae0_33 *v2;
    struct s_145347ae0_34 *v3;
    uint64_t v4;

    if (__builtin_expect(!!((self->f0x154_8 & 1) == 0), 1)) {
        return (void *)self;
    }
    v1 = (struct s_145347ae0_32 *)self->f0x48_64;
    if (v1 != NULL) {
        v2 = (struct s_145347ae0_33 *)sub_1450ed6c0(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x14c_8 == 1) {
            v3 = (struct s_145347ae0_34 *)sub_144f51620(v2->f0x8_64, v2->f0x10_64);
            v4 = v3->f0x38_64;
            self = (struct class_146535930 *)((void *)v3 != v1 ? (v4 == 0 ? (uint64_t)self : v4) : (uint64_t)self);
        }
    }
    return (void *)self;
}

void *class_14651c380__vf95(struct class_14651c380 *self)
{
    struct s_145347b40_32 *v1;
    uint8_t v2;
    struct s_145347b40_33 *v3;
    struct s_145347b40_34 *v4;
    uint64_t v5;

    v1 = (struct s_145347b40_32 *)self->f0x48_64;
    if ((self->f0x154_8 & 1) == 0) {
        v2 = 1;
    } else {
        v2 = v1 == NULL;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (struct s_145347b40_33 *)sub_1450ed6c0(v1->f0x9c_32);
        if (v3 != NULL && v3->f0x14c_8 == 1) {
            v4 = (struct s_145347b40_34 *)sub_144f51620(v3->f0x8_64, v3->f0x10_64);
            v5 = v4->f0x38_64;
            self = (struct class_14651c380 *)((void *)v4 != v1 ? (v5 == 0 ? (uint64_t)self : v5) : (uint64_t)self);
        }
    }
    return (void *)self;
}
