#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/audio/audio_144e555e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144e55390(uint32_t a1, uint8_t a2)
{
    void *v1, *v7;
    struct s_144e55390_34 *v2;
    int8_t v3, v4, v8, v13;
    uint64_t v5, v6, v10, v11;
    struct s_144e55390_37 *v9;
    uint32_t v12;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)v1;
        v3 = v2->f0x1294_8;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v3;
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            v6 = *(uint8_t *)v5 + (uint64_t)v4;
        } else {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v7 + 4368;
            v6 = *(uint8_t *)v5 + (uint64_t)v3;
            if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v8 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        v6 = *(uint8_t *)v5 + (uint64_t)v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2584) == 0), 0)) {
        if ((uint8_t)sub_144e555c0() == 0) {
            if ((uint8_t)sub_144e555e0() == 0) {
                v9 = (struct s_144e55390_37 *)sub_144e555a0();
                if ((uint8_t)(uint64_t)v9 == 0 && a2 == 0) {
                    return (uint64_t)v9;
                }
            }
        }
    }
    v10 = v6 << 2;
    v11 = (uint32_t)v10;
    v12 = a1 | *(uint32_u *)(g_148fcf900 + v11);
    *(uint32_u *)(g_148fcf8e0 + v11) = v12;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)v5 == 0) {
        *(uint128_t *)g_148fcf8e0 = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0);
        *(uint32_u *)&g_148fcf8f0 = v12;
        *(uint32_u *)&g_148fcf8f4 = v12;
    }
    v13 = *(uint8_t *)(g_148fcf8e0 + v10);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v9->f0x12368_32 == v13) {
        return (uint64_t)v9;
    }
    v9->f0x12368_32 = v13;
    v9->f0x12520_64 = ((uint32_t)(v9->f0x123e8_32 != v13) << 25) | (v9->f0x12520_64 & 0xfffffffffdffffff);
    return (uint64_t)v9;
}

int8_t sub_144e555a0(void)
{
    return *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1969);
}

int8_t sub_144e555c0(void)
{
    return *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1982);
}
