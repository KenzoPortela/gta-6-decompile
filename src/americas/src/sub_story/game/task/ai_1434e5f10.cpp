#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e5f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/task/ai_1434e6be0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1434e5f10(struct class_146412c90 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_1434e5f10_33 *v1;
    struct s_1434e5f10_34 *v2;
    uint32_t v3, v7, v8, v11, v17;
    uint64_t v4, v6;
    struct s_1434e5f10_37 *v5;
    uint8_t v9;
    struct s_1434e5f10_36 *v10;
    uint128_t v12, v13, v15, v16;
    uint16_t v14;
    uint128_t local_250;
    uint64_t local_240;
    uint8_t local_238[424];

    v1 = (struct s_1434e5f10_33 *)a1->f0x10_64;
    v2 = (struct s_1434e5f10_34 *)sub_1451ae730(v1, ((void *)(a2)), ((void *)(a3)), a4);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v3 = *(uint32_u *)&local_238[64];
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v2) {
        v9 = v2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v9 & 0x1f) << 17) | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | v11;
    }
    v12 = (uint128_t)*(uint64_u *)&local_238[200] ^ 0x40000000008;
    local_250 = 0x1000010;
    local_240 = 0x40000000008;
    if (((local_250 ^ *(uint128_u *)&local_238[184]) | v12) != 0) {
        v13 = local_250;
        *(uint64_u *)&local_238[200] = local_240;
        *(uint128_u *)&local_238[184] = v13;
    }
    v14 = v1->f0xf8_16;
    v15 = sub_145255c10(v14, *(uint32_u *)&g_149e44588, *(uint32_u *)&g_149e4458c);
    v16 = *(uint32_u *)&g_149e44594;
    v17 = *(uint32_u *)&g_149e44590;
    *(uint32_u *)&local_238[420] = v15;
    *(uint32_u *)&local_238[388] = (uint32_t)sub_145255c10(v14, v17, v16);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_238))))), 0);
    sub_1434e6be0(a1);
    return;
}
