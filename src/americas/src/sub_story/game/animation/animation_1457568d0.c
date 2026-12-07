#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457568d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/animation/animation_145756340.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df570.h"

void sub_1457568d0(struct s_1457df6f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    float v2;
    bool v4;
    uint8_t local_34[16];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14a1e841c;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = !(v2 > (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f);
    sub_1457df550(local_34);
    *(uint32_u *)local_34 = v4;
    *(uint32_u *)&local_34[4] = 1;
    *(uint32_u *)&local_34[8] = a2;
    *(uint32_u *)&local_34[12] = 0;
    sub_1457df6f0(a1, local_34);
    return;
}

int8_t sub_145756960(struct s_145756960_0 *a1, struct s_145756960_1 *a2)
{
    struct s_145756960_32 *v1;
    float v2;
    uint64_t v3, v5;
    struct s_145756960_33 *v4;
    uint128_t v6, v7, v8;

    v1 = (struct s_145756960_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int8_t)v1->f0x40a_8 >= 0) {
        return 0;
    }
    if (a1 == NULL) {
        v2 = as_f32((uint32_t)sub_14505a210(0, a2));
        a1 = NULL;
        v3 = a2->f0x9c_32;
    } else {
        v4 = (struct s_145756960_33 *)sub_140cb9720(a1->f0x9c_32);
        if (v4 != NULL) {
            v5 = sub_145756340(v4->f0x4c_32, v4->f0x50_64);
            if ((uint8_t)v5 != 0) {
                if ((v1->f0x404_32 & 0x80000040) != 0) {
                    return 1;
                }
            }
        }
        v2 = as_f32((uint32_t)sub_14505a210(a1, a2));
        v3 = a2->f0x9c_32;
    }
    v6 = sub_1402f8ab0(a1, v3);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8450, *(uint32_u *)&g_14a1e8454,   &v7);
    if (v2 > as_f32((uint32_t)v7)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8458, *(uint32_u *)&g_14a1e845c,   &v8);
        return as_f32((uint32_t)v8) > as_f32((uint32_t)v6);
    }
    return 0;
}

int8_t sub_145756a60(struct s_145756a60_0 *a1, struct s_145756a60_1 *a2)
{
    struct s_145756a60_32 *v1;
    uint64_t v2, v4;
    float v3;
    uint128_t v5, v6, v7;

    if (a1 != NULL) {
        v1 = (struct s_145756a60_32 *)sub_140cb9720(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_145756340(v1->f0x4c_32, v1->f0x50_64);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
        v3 = as_f32((uint32_t)sub_14505a210(a1, a2));
        v4 = a2->f0x9c_32;
    } else {
        v3 = as_f32((uint32_t)sub_14505a210(0, a2));
        a1 = NULL;
        v4 = a2->f0x9c_32;
    }
    v5 = sub_1402f8ab0(a1, v4);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8430, *(uint32_u *)&g_14a1e8434,   &v6);
    if (!(v3 > as_f32((uint32_t)v6))) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8438, *(uint32_u *)&g_14a1e843c,   &v7);
    return as_f32((uint32_t)v7) > as_f32((uint32_t)v5);
}

int32_t sub_145756b30(struct s_145756b30_0 *a1, struct s_145756b30_1 *a2)
{
    uint64_t rsi;
    struct s_145756b30_32 *v1;
    uint64_t v2, v4, v6;
    float v3;
    struct s_145756b30_33 *v5;
    uint128_t v7, v8, v9;

    v1 = (struct s_145756b30_32 *)a2->f0x20_64;
    if (v1 == NULL || v1->f0x1dc_32 - 7 >= 2) {
        rsi = 0;
        return rsi;
    }
    v2 = sub_144eb3780(a2->f0x9c_32);
    if (v2 != 0) {
        if ((uint32_t)sub_14575ed60(v2 + 64, 1, 0, 0, 1, 0, 0, 1) == 0) {
            rsi = 0;
            return rsi;
        }
        rsi = 0;
    }
    if (a1 == NULL) {
        v3 = as_f32((uint32_t)sub_14505a210(0, a2));
        a1 = NULL;
        v4 = a2->f0x9c_32;
    } else {
        v5 = (struct s_145756b30_33 *)sub_140cb9720(a1->f0x9c_32);
        if (v5 != NULL) {
            v6 = sub_145756340(v5->f0x4c_32, v5->f0x50_64);
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 != 0) {
                return rsi;
            }
        }
        v3 = as_f32((uint32_t)sub_14505a210(a1, a2));
        v4 = a2->f0x9c_32;
    }
    v7 = sub_1402f8ab0(a1, v4);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8460, *(uint32_u *)&g_14a1e8464,   &v8);
    if (v3 > as_f32((uint32_t)v8)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8468, *(uint32_u *)&g_14a1e846c,   &v9);
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v9) > as_f32((uint32_t)v7));
        return rsi;
    }
    rsi = 0;
    return rsi;
}
