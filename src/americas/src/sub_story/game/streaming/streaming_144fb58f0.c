#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/physics/physics_144ed37c0.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fb58f0(struct s_144fb58f0_0 *a1, struct s_144fb5a30_1 *a2)
{
    struct s_144fb58f0_33 *v1;
    struct s_144fb59e0_1 *v2;

    v1 = (struct s_144fb58f0_33 *)sub_144f97130(104);
    v1->f0x19_8 = 0;
    v1->f0x10_32 = 0;
    *(uint128_u *)v1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x1a_16 = 0;
    }
    v1->f0x20_32 = 0;
    *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 68) = v256(0, 0, 0, 0);
    v1->f0x18_8 = 1;
    sub_144fb5a30(v1, a2);
    v1->f0x18_8 = 1;
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)v1;
    } else {
        v2 = (struct s_144fb59e0_1 *)a1->f0x20_64;
        if (v2 == NULL) {
            sub_144fb5b20(v1, a1->f0x18_64);
        } else {
            sub_144fb59e0(v1, v2);
            a1->f0x20_64 = 0;
        }
    }
    a1->f0x18_64 = (uint64_t)v1;
    return;
}

void sub_144fb59e0(struct s_144fb59e0_0 *a1, struct s_144fb59e0_1 *a2)
{
    struct s_144fb59e0_32 *v1;
    struct s_144fb59e0_0 *v2;
    void *v3;

    if ((void *)a2 == a1) {
        return;
    }
    sub_144ed37c0(a1);
    v1 = (struct s_144fb59e0_32 *)a2->f0x28_64;
    a1->f0x28_64 = (uint64_t)v1;
    v2 = (struct s_144fb59e0_0 *)a2->f0x30_64;
    prefetch_nta((uint64_t)v2);
    v1->f0x60_32 = v1->f0x60_32 + 1;
    a1->f0x30_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = (void *)v2 + 56;
    } else {
        v3 = (void *)v1 + 64;
    }
    *(ptr_u *)v3 = a1;
    a1->f0x38_64 = (uint64_t)a2;
    a2->f0x30_64 = (uint64_t)a1;
    return;
}

void sub_144fb5a30(struct s_144fb5a30_0 *a1, struct s_144fb5a30_1 *a2)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;

    if ((void *)a1 != a2) {
        sub_144fb5ac0(a1, a2);
        sub_144f67a40((void *)a1 + 32, (void *)a2 + 32);
        sub_144fb5ab0((void *)a1 + 24, (void *)a2 + 24);
        sub_144fb5ab0((void *)a1 + 25, (void *)a2 + 25);
        sub_144fb5ad0((void *)a1 + 26, (void *)a2 + 26);
        v1 = a1->f0x8_64;
        a1->f0x8_64 = a2->f0x8_64;
        v2 = a2->f0x10_16;
        a2->f0x8_64 = v1;
        v3 = a1->f0x10_32;
        a1->f0x10_16 = v2;
        a1->f0x12_16 = a2->f0x12_16;
        a2->f0x10_32 = v3;
    }
    return;
}

int8_t sub_144fb5ab0(void *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    *(uint8_t *)a1 = *(uint8_t *)a2;
    *(uint8_t *)a2 = v1;
    return v1;
}

void sub_144fb5ac0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = v1;
    return;
}

void sub_144fb5ad0(void *a1, void *a2)
{
    uint16_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)a1;
    *(uint16_u *)a1 = *(uint16_u *)a2;
    *(uint16_u *)a2 = v1;
    return;
}
