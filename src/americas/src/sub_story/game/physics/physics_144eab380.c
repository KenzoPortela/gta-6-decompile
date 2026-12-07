#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/physics/physics_144eab5a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_144eab380(struct s_144eab380_0 *a1)
{
    uint32_t v1, v3, v8;
    uint128_t v2, v11;
    bool v4, v9;
    float v5, v6;
    uint64_t v7;
    uint8_t v10;

    v1 = a1->f0x7c_32;
    if ((uint8_t)sub_140065eb0(v1) != 0) {
        v2 = sub_140065ec0((uint8_t)v1 & 1, (uint8_t)((v1 & 2) >> 1), a1->f0x78_32);
    } else {
        v2 = 0x3f800000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = a1->f0x7c_32;
    v4 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0;
    v5 = *(float_u *)(v4 ? (uint64_t)&g_14ab4910c : (uint64_t)&g_14ab4a7cc);
    v6 = *(float_u *)(v4 ? (uint64_t)&g_14ab49108 : (uint64_t)&g_14ab4a7c8);
    v7 = sub_144eab530(v3);
    if ((uint8_t)v7 == 0) {
        v8 = 0x3f800000;
    } else {
        v9 = f32_unordered(v5, 1.0f);
        if (f32_lessgreater(v5, 1.0f) || v9) {
            v10 = 1;
        } else {
            v10 = v6 != 1.0f;
        }
        if (v10 != 0) {
            if (((uint8_t)v3 & 1) != 0) {
                v8 = as_u32(v5);
            } else {
                v8 = as_u32(f32_max_x86(v5, v6));
            }
            if (((uint8_t)v3 & 2) != 0) {
                v8 = as_u32(v6);
            }
        } else {
            v8 = 0x3f800000;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7f990 + 397) == 1) {
        ((void (*)(FD_ANYARGS))sub_144eab540)(a1,   &v11);
        if (!(as_f32((uint32_t)v11) > as_f32(v8))) {
            v8 = v11;
        }
    }
    if (!(as_f32(v8) > as_f32((uint32_t)v2))) {
        v2 = v8;
    }
    return as_f32((uint32_t)v2) * a1->f0x40_f32;
}

int8_t sub_144eab530(uint32_t a1)
{
    return (a1 & 0x2080418) == 0;
}

void sub_144eab540(struct s_144eab540_0 *a1)
{
    (void)((uint8_t)sub_144eab5a0(a1) != 0);
    return;
}
