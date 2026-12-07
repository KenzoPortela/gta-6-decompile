#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a17250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_14269be70.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a17250(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_140a17390_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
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
    v6 = (struct s_140a17390_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    sub_140a17380(v6, *(uint64_u *)*(uint64_u *)v1); return;
}

void sub_140a17380(struct s_140a17390_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140a17390(a1, a2); return;
    }
    return;
}

struct s_140a17390_0 *sub_140a17390(struct s_140a17390_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    if (a1->f0x0_64 == 0) {
        return a1;
    }
    v1 = a1->f0x10_16;
    sub_140038160(a2, a1);
    if (v1 == 0) {
        return a1;
    }
    v2 = a1->f0x0_64;
    if (v2 == 0) {
        return a1;
    }
    v3 = (uint64_t)((uint32_t)v1 << 6) - 64;
    v4 = 0;
    for (;;) {
        if (v2 != 0) {
            sub_14269be70(v2 + v4);
        }
        if (v3 == v4) break;
        v2 = a1->f0x0_64;
        v4 = v4 + 64;
    }
    return a1;
}
