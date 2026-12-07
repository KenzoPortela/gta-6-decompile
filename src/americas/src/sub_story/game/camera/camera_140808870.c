#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140808870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/scene/scene_1405eabd0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/camera/camera_140808b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140808870(struct s_140808870_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140808870_33 *v2;
    uint128_t v3;
    struct s_140808870_34 *v4;
    struct s_140808870_36 *v5;
    uint64_t v6, v10, v13;
    struct s_140808870_38 *v7, *v11, *v14;
    struct s_140808870_40 *v8;
    struct s_140808870_42 *v9;
    struct s_140808870_45 *v12;
    uint8_t local_50[6];
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!((uint8_t)sub_140808b50() == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_140808b80() == 0;
    }
    a1->f0x60_32 = v1;
    local_40 = 0;
    local_48 = 0;
    v2 = *(ptr_u *)&g_148767518;
    v3 = *(uint128_u *)(a2 + 4);
    sub_140808b30(&local_40, &local_48);
    v4 = (struct s_140808870_34 *)local_40;
    if (v4 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = (struct s_140808870_36 *)v4->f0x8_64;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = *(ptr_u *)v6;
            *(uint16_u *)&local_50[4] = v4->f0x1c_16;
            *(uint32_u *)local_50 = v4->f0x18_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v5, local_50, 259);
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_1406fe120(*(uint64_u *)v6, 0xadfa3735, v4->f0x8_64);
    }
    v8 = (struct s_140808870_40 *)local_48;
    if (v8 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = (struct s_140808870_42 *)v8->f0x8_64;
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v11 = *(ptr_u *)v10;
            *(uint16_u *)&local_50[4] = v8->f0x1c_16;
            *(uint32_u *)local_50 = v8->f0x18_32;
            v11->f0x121a4_8 = 1;
            sub_144dbce00(v11, 0, v9, local_50, 259);
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_1406fe120(*(uint64_u *)v10, 0xeaaca5df, v8->f0x8_64);
    }
    if (v2 == NULL) {
        *(uint128_u *)((void *)a1 + 100) = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_140808870_45 *)v2->f0x8_64;
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v14 = *(ptr_u *)v13;
        *(uint16_u *)&local_50[4] = v2->f0x1c_16;
        *(uint32_u *)local_50 = v2->f0x18_32;
        v14->f0x121a4_8 = 1;
        sub_144dbce00(v14, 0, v12, local_50, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe120(*(uint64_u *)v13, 0xe8676fc2, v2->f0x8_64);
    *(uint128_u *)((void *)a1 + 100) = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    return;
}

void sub_140808b30(void *a1, void *a2)
{
    *(uint64_u *)a1 = *(uint64_u *)&g_147b95810;
    *(uint64_u *)a2 = *(uint64_u *)&g_147b95850;
    return;
}

int8_t sub_140808b50(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140808b80();
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)&g_147b95861 & *(uint8_t *)&g_147b95860;
    }
    return v2;
}
