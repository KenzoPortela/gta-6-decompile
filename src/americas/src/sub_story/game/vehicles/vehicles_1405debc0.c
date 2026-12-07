#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405debc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/camera/camera_14013b2e0.h"
#include "americas/src/sub_story/game/physics/physics_1402a4e60.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1405debc0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_1405ded00_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)*(uint64_u *)v1;
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct s_1405ded00_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    sub_1405decf0(v6, *(uint64_u *)v1); return;
}

void sub_1405decf0(struct s_1405ded00_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1405ded00(a1, a2); return;
    }
    return;
}

struct s_1405ded00_0 *sub_1405ded00(struct s_1405ded00_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    struct s_1405ded00_32 *v7;

    sub_140038160(*(uint64_u *)a2, a1);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1405dedf0(a1->f0x0_64 + v1, *(uint64_u *)a2);
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < a1->f0x8_16);
    }
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 16);
    if (a1->f0x18_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_1405dee00(a1->f0x10_64 + v3, a2);
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 < a1->f0x18_16);
    }
    a1->f0x2c_32 = 0;
    sub_140038160(*(uint64_u *)a2, (void *)a1 + 32);
    if (a1->f0x28_32 == 0) {
        return a1;
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        sub_144db82a0(*(uint64_u *)a2, v6 + a1->f0x20_64);
        v7 = *(ptr_u *)(a1->f0x20_64 + v6);
        while (v7 != NULL) {
            sub_1402a4e60((void *)v7 + 8);
            sub_144db82a0(*(uint64_u *)a2, (void *)v7 + 16);
            v7 = (struct s_1405ded00_32 *)v7->f0x10_64;
        }
        v5 = v5 + 1;
    } while (v5 < a1->f0x28_32);
    return a1;
}

void sub_1405dedf0(struct s_1405dee10_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1405dee10(a1, a2); return;
    }
    return;
}

void sub_1405dee00(struct s_1405dee40_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1405dee40(a1, a2); return;
    }
    return;
}

struct s_1405dee10_0 *sub_1405dee10(struct s_1405dee10_0 *a1, void *a2)
{
    uint64_t v1;

    sub_144e774d0(a1, a2);
    a1->f0x8_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1->f0x0_64,   &v1);
    a1->f0x8_32 = v1;
    return a1;
}

struct s_1405dee40_0 *sub_1405dee40(struct s_1405dee40_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_140038160(*(uint64_u *)a2, a1);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14013b2e0(a1->f0x0_64 + v1, *(uint64_u *)a2);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < a1->f0x8_16);
    }
    return a1;
}
