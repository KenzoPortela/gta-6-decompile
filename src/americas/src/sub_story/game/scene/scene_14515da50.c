#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14515da50(struct s_14515dac0_0 *a1, struct s_14515da80_0 *a2)
{
    sub_14515dac0(a1, a2);
    return ((uint64_t (*)(FD_ANYARGS))sub_14515da80)(a2, (void *)a1 + 64);
}

void sub_14515da80(struct s_14515da80_0 *a1, struct s_14515da80_1 *a2)
{
    *(uint128_u *)a1 = v_fadd32x4(*(uint128_u *)a1, *(uint128_u *)a2);
    a1->f0x10_64 = v_fadd32x4((uint128_t)a1->f0x10_64, (uint128_t)a2->f0x10_64);
    a1->f0x18_f32 = a1->f0x18_f32 + a2->f0x18_f32;
    a1->f0x1c_8 = a1->f0x1c_8 | a2->f0x1c_8;
    return;
}

int32_t sub_14515dac0(struct s_14515dac0_0 *a1, struct s_14515dac0_1 *a2)
{
    uint32_t v1;
    float v2, v3, v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x3c_32 | a1->f0x38_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        v2 = 0.5f;
        a2->f0x0_f32 = v2 + a2->f0x0_f32;
    } else if (((uint8_t)v1 & 1) != 0) {
        v3 = 0.2f;
        a2->f0x0_f32 = v3 + a2->f0x0_f32;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
        v4 = 0.3f;
        a2->f0x4_f32 = v4 + a2->f0x4_f32;
    } else if (((uint8_t)v1 & 4) != 0) {
        v5 = 0.15f;
        a2->f0x4_f32 = v5 + a2->f0x4_f32;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        a2->f0x8_32 = 0x3f800000;
    }
    return v1;
}
