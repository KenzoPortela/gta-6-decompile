#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/task/ai_142df0140.h"
#include "americas/src/sub_story/game/task/ai_1457656c0.h"

void sub_1414daf60(struct s_1414daf60_0 *a1, struct s_1414daf60_1 *a2)
{
    struct s_1419ceba0_1 *v1;
    int32_t v2;
    bool v3;
    int8_t v4;
    uint128_t v5;
    float v6;

    v1 = (struct s_1419ceba0_1 *)VCALL(a2, 94)(a2);
    v2 = a2->f0x10_32;
    v3 = v2 == 160;
    if (__builtin_expect(!!(v2 < 161), 0)) {
        if (v3 || v2 == 39) {
            if (v1 == NULL) {
                return;
            }
            if (sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, v1, 0) == 0) {
                return;
            }
            sub_142df0140(a1, v1); return;
        }
        if (v2 != 41) {
            return;
        }
    } else {
        if (__builtin_expect(!!(v2 == 165), 1)) {
            v4 = a2->f0x158_8;
            if (v1 != NULL) {
                if (__builtin_expect(!!(sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, v1, 0) != 0), 0)) {
                    ((void (*)(FD_ANYARGS))sub_142df0300)(a1, v1, v4, 0);
                }
            }
            if (v4 != 0) {
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) == 0), 1)) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_1414db100)(a1,   &v5);
            if (!(as_f32((uint32_t)v5) >= 0.0f)) {
                return;
            }
            if (a1->f0x3a4_8 != 1 || (v6 = a1->f0x39c_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32((a1->f0x390_f32 - a1->f0x398_f32) / v6))) > as_f32((uint32_t)v5))) {
                sub_1457656c0((void *)a1 + 912, v5); return;
            }
            return;
        }
        if (v2 != 161) {
            return;
        }
    }
    if (v1 == NULL) {
        return;
    }
    if (sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, v1, 0) == 0) {
        return;
    }
    sub_142df0220(a1, v1); return;
}

int8_t sub_1414db0f0(uint32_t a1, uint8_t a2)
{
    return !((a1 >> 18) & 1) & ((a2 & 2) == 0);
}

void sub_1414db100(struct s_1414db100_0 *a1)
{
    uint8_t v1;
    struct s_1414db100_32 *v2;
    uint32_t v3, v7;
    struct s_1414db100_34 *v4, *v8;
    uint64_t v5, v9;
    struct s_1414db100_33 *v6;

    v1 = a1->f0x48c_8 + 1;
    a1->f0x48c_8 = v1;
    v2 = (struct s_1414db100_32 *)a1->f0x228_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x1c_32;
        if (v3 != 0) {
            v4 = (struct s_1414db100_34 *)v2->f0x20_64;
            v5 = (uint64_t)v3 << 3;
            do {
                if (v1 >= v4->f0x0_8) {
                    return;
                }
                v4 = (void *)v4 + 8;
                v5 = v5 - 8;
            } while (v5 != 0);
            return;
        }
    }
    v6 = (struct s_1414db100_33 *)sub_140698610(a1->f0x294_32);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x1c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1414db100_34 *)v6->f0x20_64;
    v9 = (uint64_t)v7 << 3;
    do {
        if (v1 >= v8->f0x0_8) {
            return;
        }
        v8 = (void *)v8 + 8;
        v9 = v9 - 8;
    } while (v9 != 0);
    return;
}
