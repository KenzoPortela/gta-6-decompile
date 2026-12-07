#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143031be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143031be0(void *a1, void *a2, void *a3, struct s_143031be0_3 *a4)
{
    sub_143031f40(a1, a2, a3, a4, a4->f0x150_64);
    *(uint8_t *)a3 = *(uint8_t *)a3 | ((uint8_t)(a4->f0x9a8_32 >> 9) & 1);
    return;
}

void sub_143031c20(struct s_143031c20_0 *a1)
{
    uint128_t v1, v3, v5;
    struct s_143031c20_35 *v2;
    uint64_t v4;
    uint32_t v6;
    struct class_146216120 *v7;
    uint8_t local_a8[60];
    uint8_t local_68[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_a8[32] = v1;
    *(ptr_u *)local_a8 = local_a8;
    *(uint32_u *)&local_a8[8] = 0;
    *(uint32_u *)&local_a8[24] = 0;
    *(uint8_t *)&local_a8[28] = 0;
    *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
    *(uint32_u *)&local_a8[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
    v2 = ((struct s_140754e20_0 *)(*(ptr_u *)(a1->f0x8_64 + 336)));
    if (v2 == NULL || (v2->f0xc7_8 & 8) == 0) {
        sub_140332520(((struct class_1462e6510 *)(a1->f0x0_64)), ((struct s_1403315c0_1 *)(local_a8)));
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v3 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_68[32] = v3;
        *(ptr_u *)local_68 = local_68;
        *(uint32_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[24] = 0;
        *(uint8_t *)&local_68[28] = 0;
        *(uint64_u *)&local_68[16] = 0xffffffff00000000;
        *(uint32_u *)&local_68[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
        v4 = *(uint64_u *)&local_68[48];
        *(v256_u *)local_a8 = *(v256_u *)local_68;
        v5 = *(uint128_u *)&local_68[32];
        *(uint64_u *)&local_a8[48] = v4;
        v6 = *(uint32_u *)&local_68[56];
        *(uint128_u *)&local_a8[32] = v5;
        *(uint32_u *)&local_a8[56] = v6;
        *(ptr_u *)local_a8 = local_a8;
    }
    v7 = (struct class_146216120 *)sub_140871a00();
    if (v7 != NULL) {
        ((struct class_146216120 *)(v7))->ctor(a1->f0x10_32, ((struct s_1400016d0_33 *)(a1->f0x8_64)), (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x14_8, a1->f0x18_32, ((uint64_t)(local_a8)), 0, 0, 1);
        sub_140871790(*(uint32_u *)(a1->f0x0_64 + 156), v7);
    }
    return;
}

void sub_143031e50(struct s_143031e50_0 *a1)
{
    if (sub_144fdf400(*(uint32_u *)(a1->f0x20_64 + 156)) == 0) {
        return;
    }
    sub_143031c20(((struct s_143031c20_0 *)(a1))); return;
}

void sub_143031e80(struct s_143031e80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_143031e80_32 *v2;
    void *v6, *v11;
    struct s_143031e80_33 *v8;

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (((v11 == NULL) | (v6 == NULL)) == 0) {
            sub_142bf8430(((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), v6, 0, 0); return;
        }
    }
    return;
}

void sub_143031f40(void *a1, void *a2, void *a3, struct s_143031f90_0 *a4, uint64_t a5)
{
    struct s_143031f40_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_143031f40_32 *)a5;
    *(uint32_u *)a1 = 3;
    v2 = sub_143031f90(a4, v1);
    *(uint32_u *)a2 = v2;
    if (v1 == NULL) {
        v3 = 0;
    } else if (v1->f0x10_32 == 1) {
        v3 = 1;
    } else {
        v4 = v1->f0xc4_32;
        v3 = (uint8_t)(v4 >> 23) & 1;
    }
    *(uint8_t *)a3 = v3;
    return;
}

int32_t sub_143031f90(struct s_143031f90_0 *a1, struct s_143031f90_1 *a2)
{
    bool v1;
    uint32_t v2;

    v1 = a2 == NULL;
    if (!v1) {
        if (a2->f0x10_32 == 1) {
            return 473;
        }
    }
    if (a1 == NULL) {
        return 472;
    }
    v2 = a1->f0x9a8_64;
    if ((v2 & 0x20200) != 0 || (!v1 && ((int8_t)a2->f0xc6_8 < 0 || ((v2 >> 10) & 1 && a2->f0x10_32 == 2)))) {
        return 473;
    }
    return 472;
}
