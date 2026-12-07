#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412d1670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/scene/scene_140986760.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412d1670(struct s_1412d1670_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x3028_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0xe88_32 = v1;
        return;
    }
    v2 = *(uint32_u *)&g_14a15e2c0;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    a1->f0xe88_32 = v2;
    ((void (*)(FD_ANYARGS))sub_1412d16b0)(v3, (void *)a1 + 3720, (uint8_t)v2); return;
}

void sub_1412d16b0(struct s_1412d16b0_0 *a1, struct s_1412d16b0_1 *a2)
{
    struct s_1412d16b0_33 *v1;
    void *v2;
    uint128_t v3, v4, v7, v9;
    uint32_t v5, v8;
    uint64_t v6;
    struct s_1412d16b0_35 *v10;
    struct s_1412d16b0_36 *v11;
    uint8_t local_98[32];
    uint8_t local_78[28];
    uint8_t local_50[8];

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    v1 = (struct s_1412d16b0_33 *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_1451b1100(v1->f0x5c_32) != 0), 0)) {
        a2->f0x1_8 = a2->f0x1_8 & 0xef;
    }
    v2 = (void *)v1 + 1028;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint128_u *)v2;
    v4 = *(uint128_u *)((void *)v1 + 1040);
    *(uint64_u *)local_50 = 6;
    *(uint128_u *)&local_78[12] = v4;
    *(uint128_t *)local_78 = v3;
    sub_144eb44c0(a1->f0x30_8, a1->f0x9c_32, local_50);
    v5 = *(uint32_u *)&local_50[4];
    if (__builtin_expect(!!(v5 == 0), 1)) {
        sub_140986880(local_78, a2);
        return;
    }
    v6 = 0;
    v7 = *(uint128_t *)local_78;
    v9 = *(uint64_u *)&local_78[16];
    v8 = *(uint32_u *)&local_78[24];
    do {
        v10 = *(ptr_u *)(local_98 + (v6 << 3) + 80);
        if (v10 != NULL && v10->f0x30_8 == 2) {
            v11 = (struct s_1412d16b0_36 *)v10->f0x20_64;
            v7 = v7 | *(uint128_u *)((void *)v11 + 1028);
            v8 = v8 | v11->f0x41c_32;
            v9 = v9 | (uint128_t)v11->f0x414_64;
        }
        v6 = v6 + 1;
    } while (v5 != v6);
    *(uint128_t *)local_78 = v7;
    *(uint64_u *)&local_78[16] = v9;
    *(uint32_u *)&local_78[24] = v8;
    sub_140986880(local_78, a2);
    return;
}
