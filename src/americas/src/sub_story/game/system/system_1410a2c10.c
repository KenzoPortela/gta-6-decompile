#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410a2c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/system/system_1454f43f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410a2c10(void *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2;
    uint64_t local_50;
    uint8_t local_48[32];

    sub_144daa2b0(&local_50);
    if (eq1_256(*(v256_u *)a4, v256(0, 0, 0, 0))) {
        return;
    }
    v1 = a1 + 1096;
    if ((eq1_256(*(v256_u *)v1, v256(0, 0, 0, 0)) & ((uint8_t)a3 ^ 1)) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(v256_u *)local_48 = *(v256_u *)v1;
        sub_1410a2cf0(*(uint64_u *)a1, a2, local_48, a3);
        QueryPerformanceCounter(local_48);
        v2 = *(uint64_u *)a1 + 40;
        *(float_u *)v2 = f32_fma((float)(int64_t)(*(uint64_u *)local_48 - local_50), *(float_u *)&g_149e4f5c4, *(float_u *)v2);
    }
    return;
}

void sub_1410a2cf0(struct s_1410a2cf0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t local_50[32];

    a1->f0x70_8 = 1;
    sub_1410a2d80(a1);
    sub_1454f43f0(a1, 0, 0);
    sub_1452a61b0(a1, local_50, a1->f0x160_64);
    VCALL(a1, 3)(a1, a2, local_50, a3, (uint8_t)a4, (uint8_t)a4, 0, 0);
    sub_1410a2dd0(a1, 0);
    a1->f0x70_8 = 0;
    return;
}

void sub_1410a2d80(struct s_1410a2d80_0 *a1)
{
    a1->f0x94_8 = 1;
    memcpy(a1->f0x160_64, a1->f0x140_64, (uint64_t)a1->f0x13c_32 << 4);
    memcpy(a1->f0x120_64, a1->f0x110_64, (uint64_t)a1->f0x10c_32 << 7); return;
}

void sub_1410a2dd0(struct s_1410a2dd0_0 *a1, uint8_t a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v3, *v8;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x10c_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x110_64;
            v3 = (void *)a1->f0x120_64;
            v4 = 12;
            v5 = 0;
            v6 = v1;
            do {
                v7 = *(uint32_u *)(v2 + v4);
                v8 = v3 + v4;
                if (__builtin_expect(!!(*(uint32_u *)v8 != v7), 0)) {
                    *(uint32_u *)v8 = v7;
                    v6 = a1->f0x10c_32;
                }
                v5 = v5 + 1;
                v4 = v4 + 128;
            } while (v5 < v6);
        }
    }
    a1->f0x94_8 = 0;
    memcpy(a1->f0x140_64, a1->f0x160_64, (uint64_t)a1->f0x13c_32 << 4);
    memcpy(a1->f0x110_64, a1->f0x120_64, (uint64_t)a1->f0x10c_32 << 7); return;
}
