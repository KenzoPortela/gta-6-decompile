#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140747c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/camera/camera_140747520.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140747c20_0 *sub_140747c20(struct s_140747c20_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v3;

    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        if (a1->f0x8_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            sub_140038160(*(uint64_u *)v2, (void *)a1 + 8);
        }
    } else {
        a1->f0x8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v1;
    if (v3 != NULL) {
        if (a1->f0x10_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v1;
            }
            sub_140038160(*(uint64_u *)v3, (void *)a1 + 16);
        }
    } else {
        a1->f0x10_64 = 0;
    }
    *(uint64_u *)((void *)a1 + 24) = 0xfffffff0fffffff;
    *(uint64_u *)((void *)a1 + 32) = 0xfffffff0fffffff;
    a1->f0x28_32 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)v1;
    if (v4 == 0) {
        a1->f0x40_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        a1->f0x48_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        a1->f0x50_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v1;
    }
    if (v4 == 0) {
        a1->f0x58_64 = 0;
    }
    a1->f0x88_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_16 = 0;
    *(uint128_u *)((void *)a1 + 108) = 0;
    a1->f0x7c_64 = 0;
    sub_14528eee0((void *)a1 + 144);
    a1->f0xac_8 = 0;
    sub_140747e90(a1);
    return a1;
}

void sub_140747e90(struct s_140747e90_0 *a1)
{
    struct s_140747e90_32 *v1;
    struct s_140747e90_33 *v2;
    uint32_t v3, v4, v7, v8, v11, v12;
    struct s_140747e90_34 *v5;
    struct s_140747e90_35 *v6;
    struct s_140747e90_36 *v9;
    struct s_140747e90_37 *v10;

    v1 = (struct s_140747e90_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_140747e90_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x0_64 = 0;
    }
    sub_140747fe0((void *)a1 + 8, 0);
    v5 = (struct s_140747e90_34 *)a1->f0x30_64;
    if (v5 != NULL) {
        v6 = (struct s_140747e90_35 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x30_64 = 0;
    }
    v9 = (struct s_140747e90_36 *)a1->f0x38_64;
    if (v9 != NULL) {
        v10 = (struct s_140747e90_37 *)v9->f0x18_64;
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
        if (v10 != NULL) {
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        a1->f0x38_64 = 0;
    }
    a1->f0x68_8 = 0;
    a1->f0x40_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0xad_8 = 0;
    sub_145402560((void *)a1 + 144);
    a1->f0xa8_32 = 0;
    a1->f0xae_8 = 0;
    a1->f0x84_32 = 0x3f800000;
    return;
}
