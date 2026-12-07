#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145034ac0(struct s_145034ac0_0 *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v5;
    void *v2, *v3;
    uint32_t v4;

    a1->f0x9c_8 = (a1->f0x9c_8 & 0xf7) | (a4 << 3);
    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_144f97130(v1);
    if (__builtin_expect(!!(a2 != 0 && v2 != NULL), 1)) {
        v3 = v2;
        do {
            sub_145034b60(v3);
            v3 = v3 + 8;
            v1 = v1 - 8;
        } while (v1 != 0);
    }
    v4 = a2;
    v5 = sub_144f97130(v4 << (a3 & 0x1f) << 6);
    return sub_145034ca0(a1, a2, v2, v5, ((a3 != 0 ? v4 : 0) << 6) + v5);
}

void sub_145034b60(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_14667c1b0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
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
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)*(uint64_u *)v1;
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_14667c1b0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    sub_145034c90(v6, *(uint64_u *)v1); return;
}

void sub_145034c90(struct class_14667c1b0 *a1, void *a2)
{
    sub_14017df60(a2, a1); return;
}

uint64_t sub_145034ca0(struct s_145034ca0_0 *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    a1->f0x9a_16 = a2;
    a1->f0x98_16 = a2;
    a1->f0x70_64 = (uint64_t)a3;
    a1->f0x78_64 = a4;
    a1->f0x80_64 = v1;
    if (a2 != 0) {
        v1 = 48;
        v2 = 0;
        do {
            v3 = a1->f0x78_64 + v1;
            *(uint64_u *)(v3 - 48) = 0x3f800000;
            *(uint64_u *)((void *)(v3 - 48) + 8) = 0;
            *(uint64_u *)(v3 - 32) = 0x3f80000000000000;
            *(uint64_u *)((void *)(v3 - 32) + 8) = 0;
            *(uint64_u *)(v3 - 16) = 0;
            *(uint64_u *)((void *)(v3 - 16) + 8) = 0x3f800000;
            *(uint128_t *)v3 = 0;
            v4 = a1->f0x80_64 + v1;
            *(uint64_u *)(v4 - 48) = 0x3f800000;
            *(uint64_u *)((void *)(v4 - 48) + 8) = 0;
            *(uint64_u *)(v4 - 32) = 0x3f80000000000000;
            *(uint64_u *)((void *)(v4 - 32) + 8) = 0;
            *(uint64_u *)(v4 - 16) = 0;
            *(uint64_u *)((void *)(v4 - 16) + 8) = 0x3f800000;
            *(uint128_t *)v4 = 0;
            v1 = v1 + 64;
            *(uint64_u *)(a1->f0x70_64 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while (v2 < a1->f0x98_16);
    }
    a1->f0x9c_8 = a1->f0x9c_8 | 4;
    return v1;
}
