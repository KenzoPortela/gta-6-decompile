#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ee170.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140333b70.h"
#include "americas/src/sub_story/game/physics/physics_140333b80.h"
#include "americas/src/sub_story/game/physics/physics_140333b90.h"
#include "americas/src/sub_story/game/physics/physics_140333bc0.h"
#include "americas/src/sub_story/game/physics/physics_140333bd0.h"
#include "americas/src/sub_story/game/animation/animation_140a643a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431701b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1451ee170(uint64_t a1, struct s_1451ee170_1 *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2->f0xc_32 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = a2->f0x10_64;
        for (;;) {
            v1 = sub_1451ee1d0(a1, *(uint64_u *)v2);
            if (v1 != 0) break;
            v2 = v2 + 8;
            if (v2 == ((uint64_t)a2->f0xc_32 << 3) + a2->f0x10_64) {
                return 0;
            }
        }
    }
    return v1;
}

uint64_t sub_1451ee1d0(void *a1, struct s_1451ee1d0_1 *a2)
{
    uint64_t v1;
    struct s_144d9f880_0 *v2;
    void *v3;
    struct s_1451ee1d0_32 *v4;
    struct s_1451ee1d0_34 *v5;
    struct s_144d9f880_0 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (v1 != (uint64_t)class_1463d2600__vf1) {
        if (v1 != (uint64_t)class_1463cf720__vf1) {
            v2 = (struct s_144d9f880_0 *)((fn_t)v1)(a2);
        } else {
            v2 = *(ptr_u *)&g_146abb170;
        }
    } else {
        v2 = *(ptr_u *)&g_146abbd50;
    }
    v3 = *(ptr_u *)&g_146abb0a8;
    if ((uint8_t)sub_144d9f880(v2, v3) != 0) {
        return sub_1451ee2d0(a1, a2);
    }
    v4 = (struct s_1451ee1d0_32 *)VCALL(a2, 1)(a2, v3);
    if (v4->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146abafc8 + 104)) {
        return (uint64_t)a2 + 8;
    }
    v5 = (struct s_1451ee1d0_34 *)VCALL(a2, 1)(a2);
    if (v5->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146abb170 + 104)) {
        return sub_1451ee170(a1, a2);
    }
    v6 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
    if ((uint8_t)sub_144d9f880(v6, *(uint64_u *)&g_146abb1e8) != 0) {
        return sub_140333bd0(a1, a2);
    }
    return 0;
}

uint64_t sub_1451ee2d0(struct s_1451ee2d0_0 *a1, struct class_1463d2b50 *a2)
{
    uint64_t v1, v3;
    struct class_146600350 *v2;

    v1 = (uint64_t)a2->vt->vf2__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140333b90), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1463d2b50__vf2), 0)) {
            v2 = (struct class_146600350 *)((fn_t)v1)(a2);
        } else {
            v2 = (struct class_146600350 *)class_1463d2b50__vf2(a2);
        }
    } else {
        v2 = (struct class_146600350 *)sub_140333b90(a2);
    }
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14519fae0(v2, a1->f0x8_64) != 0) {
        v3 = a2->f0x8_64;
    } else {
        v3 = a2->f0x10_64;
    }
    if (v3 != 0) {
        return sub_1451ee1d0(a1, v3);
    }
    return 0;
}
