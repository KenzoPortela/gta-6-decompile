#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167a750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14167a750_0 *sub_14167a750(struct s_14167a750_0 *a1, struct s_14167a750_1 *a2)
{
    uint128_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v9;
    v256_t v6;
    struct s_1450caf90_0 *v7;
    struct s_1450caf90_0 *v8;

    *(v256_u *)a1 = *(v256_u *)a2;
    *(uint128_u *)((void *)a1 + 44) = *(uint128_u *)((void *)a2 + 44);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    v1 = *(uint128_u *)((void *)a2 + 60);
    *(uint128_u *)((void *)a1 + 72) = *(uint128_u *)((void *)a2 + 72);
    *(uint128_u *)((void *)a1 + 60) = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)a1 + 88;
    v3 = (void *)a2 + 88;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    *(v256_u *)v2 = *(v256_u *)v3;
    v6 = *(v256_u *)((void *)a2 + 120);
    *(v256_u *)((void *)a1 + 152) = *(v256_u *)((void *)a2 + 152);
    *(v256_u *)((void *)a1 + 120) = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        a1->f0xc0_32 = 0;
    }
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xd4_32 = a2->f0xd4_32;
    *(uint128_u *)((void *)a1 + 196) = *(uint128_u *)((void *)a2 + 196);
    a1->f0xe8_32 = a2->f0xe8_32;
    *(uint128_u *)((void *)a1 + 216) = *(uint128_u *)((void *)a2 + 216);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        a1->f0xec_32 = 0;
    }
    a1->f0xec_32 = a2->f0xec_32;
    a1->f0x100_64 = a2->f0x100_64;
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)((void *)a2 + 240);
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x118_16 = a2->f0x118_16;
    v7 = (struct s_1450caf90_0 *)a2->f0x120_64;
    a1->f0x120_64 = (uint64_t)v7;
    if (v7 != NULL) {
        sub_1450caf90(v7, (void *)a1 + 288);
    }
    v8 = (struct s_1450caf90_0 *)a2->f0x128_64;
    a1->f0x128_64 = (uint64_t)v8;
    if (v8 != NULL) {
        sub_1450caf90(v8, (void *)a1 + 296);
    }
    memcpy((void *)a1 + 304, (void *)a2 + 304, 147);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)v4;
    if (v9 == 0) {
        a1->f0x1c4_32 = 0;
    }
    a1->f0x1c4_32 = a2->f0x1c4_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint64_u *)v4;
    }
    if (v9 == 0) {
        a1->f0x1c8_32 = 0;
    }
    a1->f0x1c8_32 = a2->f0x1c8_32;
    a1->f0x1cc_64 = a2->f0x1cc_64;
    a1->f0x1d4_32 = a2->f0x1d4_32;
    return a1;
}
