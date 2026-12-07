#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/audio/audio_1400136a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

uint64_t sub_144dd1ac0(struct s_144dd1ac0_0 *a1)
{
    uint64_t v1;
    struct s_144dd1ac0_32 *v2;

    sub_1400136a0(a1->f0x8_64, (void *)a1 + 16, (void *)a1 + 224, (void *)a1 + 288);
    v1 = sub_144dd1b20(a1);
    v2 = (struct s_144dd1ac0_32 *)a1->f0x218_64;
    while (v2 != NULL) {
        v1 = sub_144dd1dc0(v2);
        v2 = (struct s_144dd1ac0_32 *)v2->f0x210_64;
    }
    return v1;
}

uint64_t sub_144dd1b20(struct s_144dd1b20_0 *a1)
{
    void *v1;
    struct s_144dd1b20_32 *v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 1760);
    sub_144dd1b90(v1 + (~*(uint32_u *)v1 & 1) * 48 + 8);
    v2 = (struct s_144dd1b20_32 *)a1->f0x8_64;
    sub_144dd1b90((void *)v2 + (~v2->f0x648_32 & 1) * 48 + 1616);
    return sub_144dd1c50(a1->f0x8_64, a1->f0x200_64);
}

int32_t sub_144dd1b90(struct s_144dd1b90_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_144dd1b90_32 *v4;

    sub_144dd1c20(a1->f0x0_64);
    a1->f0x0_64 = 0;
    v1 = a1->f0x2a_16;
    if (((uint32_t)v1 & 0x1000) == 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x24_16;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = (struct s_144dd1b90_32 *)(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16);
            v5 = v3;
            do {
                if (__builtin_expect(!!((v4->f0xd_8 & 0x10) != 0), 0)) {
                    sub_144dd1ca0(v4);
                }
                v4 = (void *)v4 + v4->f0xe_8;
                v5 = v5 - 1;
            } while (v5 != 0);
            v2 = a1->f0x2a_16;
        }
    }
    v6 = v2 & 0x4000;
    a1->f0x2a_16 = v6;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0;
    return v6;
}

void sub_144dd1c20(struct s_144dd1df0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_144dd1df0(a1);
        sub_140018ce0(a1); return;
    }
    return;
}

uint64_t sub_144dd1c50(struct s_144dd1c50_0 *a1, struct s_144dd1c50_1 *a2)
{
    uint32_t v1, v3;
    struct s_144dd1c50_1 *v2;

    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    v2 = (struct s_144dd1c50_1 *)a1->f0x700_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v2 = (struct s_144dd1c50_1 *)VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x700_64 = (uint64_t)a2;
    return (uint64_t)v2;
}

void sub_144dd1ca0(struct s_144dd1ca0_0 *a1)
{
    int32_t v1, v4, v5, v7, v9, v10, v11;
    struct s_144dd1ca0_33 *v2, *v3, *v8;
    void *v6;

    v1 = (uint32_t)a1->f0xf_8 - 17;
    if (__builtin_expect(!!(v1 > 19), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 6: case 10: case 15: case 16: case 17:
        v2 = (struct s_144dd1ca0_33 *)a1->f0x10_64;
        v3 = (struct s_144dd1ca0_33 *)v2->f0x18_64;
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                v6 = (void *)v3->f0x0_64;
                ((fn_t)*(uint64_u *)v6)(v3, 1); return;
            }
        }
        break;
    case 2:
        v3 = (struct s_144dd1ca0_33 *)a1->f0x10_64;
        v7 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v7 == 1), 1)) {
            v6 = (void *)v3->f0x0_64;
            ((fn_t)*(uint64_u *)v6)(v3, 1); return;
        }
        break;
    case 3:
        v8 = (struct s_144dd1ca0_33 *)a1->f0x10_64;
        v9 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v9 == 1), 1)) {
            ((void (*)(FD_ANYARGS))sub_144e3f350)(v8, 252);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64); return;
        }
        break;
    case 4: case 5: case 11: case 12: case 13: case 14: case 19:
        v3 = (struct s_144dd1ca0_33 *)a1->f0x10_64;
        v10 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            v6 = (void *)v3->f0x0_64;
            ((fn_t)*(uint64_u *)v6)(v3, 1); return;
        }
        break;
    case 7:
        ((void (*)(FD_ANYARGS))sub_144ea36f0)(a1->f0x10_64, 252); return;
    case 8:
        v3 = (struct s_144dd1ca0_33 *)a1->f0x10_64;
        v11 = atomic_add32((uint64_t)&v3->f0x18_32, 0xffffffff);
        if (__builtin_expect(!!(v11 == 1), 0)) {
            v6 = (void *)v3->f0x0_64;
            ((fn_t)*(uint64_u *)v6)(v3, 1); return;
        }
        break;
    case 9:
        ((void (*)(FD_ANYARGS))sub_144dd1d70)(*(uint64_u *)(a1->f0x28_64 + 48), 252); return;
    case 18:
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_144dd1d70(struct s_144dd1d70_0 *a1)
{
    struct s_144dd1d70_32 *v1;
    struct s_144dd1d70_33 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_144dd1d70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144dd1d70_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

uint64_t sub_144dd1dc0(struct s_144dd1dc0_0 *a1)
{
    sub_1400136a0(a1->f0x8_64, (void *)a1 + 16, (void *)a1 + 224, (void *)a1 + 288);
    return sub_144dd1b20(a1);
}

void sub_144dd1df0(struct s_144dd1df0_0 *a1)
{
    a1->f0x1c0_64 = 0;
    a1->f0x1d0_32 = 0;
    a1->f0x1c8_32 = 0;
    return;
}
