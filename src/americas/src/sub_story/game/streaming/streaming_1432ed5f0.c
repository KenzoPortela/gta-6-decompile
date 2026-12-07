#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432ed5f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485682dc = 0;
    v1 = *(uint64_u *)&g_1485682e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485682d8 = 0;
    *(uint64_u *)&g_1485682e0 = 0;
    return;
}

int8_t sub_1432ed630(struct s_1432ed630_0 *a1, uint32_t a2, struct s_144e6e530_1 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    uint8_t v2;
    uint128_t v4, v8;
    void *v7, *v10;

    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 == 0) {
        return (v2 | (uint8_t)(uint64_t)a1) & 1;
    }
    a1 = (struct s_1432ed630_0 *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = (void *)a1 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a2) goto continue_1432ed69a;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (v2 | (uint8_t)(uint64_t)a1) & 1;
                }
                a1 = (struct s_1432ed630_0 *)(uint64_t)(uint32_t)sub_14519fae0(*(uint64_u *)((void *)a1 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24), a3);
                return (0 | (uint8_t)(uint64_t)a1) & 1;
            continue_1432ed69a:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (v2 | (uint8_t)(uint64_t)a1) & 1;
}

int32_t sub_1432ed700(struct s_1432ed700_0 *a1, uint32_t a2, struct s_1419c6da0_3 *a3)
{
    uint32_t v1, v2;
    uint32_t local_1c;
    uint8_t local_18[8];

    sub_1419c6da0(&local_1c, a1, a2, a3);
    v1 = local_1c;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_18, v1);
        if (*(uint8_t *)local_18 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_18[4];
        }
    }
    return v2;
}

float sub_1432ed770(uint64_t a1, uint64_t a2)
{
    void *v1, *v5, *v6;
    struct s_1432ed770_33 *v2;
    uint32_t v3, v4, v10;
    uint64_t v7, v8, v9, v11;

    v1 = *(ptr_u *)&g_148568310;
    if (v1 == NULL) {
        if (*(int32_u *)&g_148568308 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148568308);
            if (*(uint32_u *)&g_148568308 == -1) {
                *(uint128_u *)&g_1485682f8 = 0;
                atexit(sub_1432ed860);
                sub_1455db934(&g_148568308);
            }
        }
        v2 = (struct s_1432ed770_33 *)&g_1485682f8;
        a2 = (uint32_t)a2;
        a1 = (uint32_t)a1;
    } else {
        v2 = v1 + 16;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = 0x3f800000;
    } else {
        v5 = (void *)v2->f0x8_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v3 << 2;
        v8 = ((uint64_t)((uint8_t)a2 ^ 1) << 2) + 12;
        v9 = 0;
        v4 = 0x3f800000;
        do {
            v10 = *(uint32_u *)(v5 + v9);
            v11 = v10 == 0 ? (uint64_t)v10 : (uint64_t)v6 + v10;
            if (*(uint32_u *)(v11 + 8) == (uint32_t)a1) {
                v4 = as_u32(as_f32(v4) * *(float_u *)(v11 + v8));
            }
            v9 = v9 + 4;
        } while (v7 != v9);
    }
    return as_f32(v4);
}

void sub_1432ed860(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485682fc = 0;
    v1 = *(uint64_u *)&g_148568300;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485682f8 = 0;
    *(uint64_u *)&g_148568300 = 0;
    return;
}
