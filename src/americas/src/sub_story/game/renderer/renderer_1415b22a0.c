#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b22a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab90.h"
#include "americas/src/sub_story/game/physics/physics_14543fc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1415b22a0(struct s_1415b22a0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    bool v2;
    uint8_t v3, v4, v5, v6;
    void *v7;

    v1 = a1->f0x0_32;
    v2 = (v1 >> (a2 & 7)) & 1;
    if ((uint8_t)v2 == (uint8_t)a3) {
        return v2;
    }
    v3 = (uint8_t)a2 & 7;
    v4 = (-(uint8_t)a3 ^ (uint8_t)v1) & (uint8_t)shl32(1, v3);
    v5 = v4 ^ (uint8_t)v1;
    v6 = v5;
    a1->f0x0_8 = v5;
    v7 = (void *)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(*(uint32_u *)(a1->f0x8_64 + 156), v3)   + 8144);
    if (v4 == (uint8_t)v1) {
        return sub_1409e9e00(v7, 80);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = a1->f0x0_8;
    }
    return sub_1415b2350(v7, v6);
}

int8_t sub_1415b2350(struct s_14543fc60_0 *a1, uint8_t a2)
{
    uint8_t local_1c[4];

    sub_14540ab90(local_1c);
    *(uint8_t *)local_1c = 80;
    *(uint8_t *)&local_1c[2] = a2;
    *(uint8_t *)&local_1c[3] = 1;
    return sub_14543fc60(a1, local_1c);
}
