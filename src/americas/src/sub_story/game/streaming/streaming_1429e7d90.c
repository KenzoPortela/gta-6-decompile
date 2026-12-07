#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1429e7d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/peds/peds_141a044b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda2d0.h"

void *sub_1429e7d90(struct s_1429e7d90_0 *a1, struct class_146622e20 *a2, uint32_t a3, struct s_14192d780_1 *a4, uint64_t a5)
{
    void *v1, *v5, *v6, *v7, *v8;
    uint32_t v2, v3;
    uint64_t v4, v9;

    v1 = (void *)VCALL(a1, 19)(a1, a2, a5);
    v2 = a1->f0x12c_32;
    if (v2 == a1->f0x128_32) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145cda2d0)((void *)a1 + 296, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = a1->f0x12c_32;
    } else {
        v4 = v2;
    }
    v5 = (void *)a1->f0x130_64;
    a1->f0x12c_32 = v4 + 1;
    if (v5 == NULL) {
        return v1;
    }
    v6 = v5 + (uint64_t)(uint32_t)v4 * 40;
    *(uint8_t *)(v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
    *(uint128_u *)(v6 + 16) = 0;
    sub_14192d780(v6, a4);
    v7 = v6 + 32;
    *(uint32_u *)v7 = 0xfffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint64_u *)v8 + 2160;
    *(uint8_t *)v9 = 1;
    sub_144fefc40(v7, a3, (__clobbered_r8 & 0xffffffffffff0000) | 40);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v9 = 0;
    return v1;
}
