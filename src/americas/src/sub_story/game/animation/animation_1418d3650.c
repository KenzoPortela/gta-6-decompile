#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d3650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1418d3870.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3cb80.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1418d3650(struct s_1418d3650_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    void *v1;
    int64_t v2;
    uint128_t v3;
    uint8_t v4;
    uint32_t v5;
    uint128_t local_48;
    uint128_t local_38;

    sub_141a3cf60(a1, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1453085b0((void *)a1 + 24, a2);
    sub_1453085b0((void *)a1 + 280, a2);
    if (__builtin_expect(!!((uint8_t)sub_1418b9140(a1) != 0), 0)) {
        if ((uint8_t)sub_140f6c860(a1, 0, 0, 0) == 0) {
            sub_143d5b8e0(a1);
            a1->f0x29a_8 = a1->f0x29a_8 | 0x40;
            return;
        }
    }
    v1 = (void *)a1 + 560;
    local_48 = *(uint128_t *)v1;
    v2 = a1->f0x8_64;
    v3 = sub_1418d3820(v2, &local_48);
    v4 = a1->f0x2c4_8;
    v5 = (rbx & 0xffffffffffffff00) | v4;
    if (as_f32((uint32_t)sub_1418d37e0(v4)) > as_f32((uint32_t)v3) && (a1->f0x29c_32 & 0x200) == 0) {
        local_38 = *(uint128_t *)v1;
        sub_1418d3870(v5, &local_38, 0xd83c041e);
        sub_1418d38e0(a1->f0x8_64, 0xd83c041e);
        a1->f0x29d_8 = a1->f0x29d_8 | 2;
        v5 = (rbx & 0xffffffffffffff00) | a1->f0x2c4_8;
    }
    if (!(as_f32((uint32_t)v3) > as_f32((uint32_t)sub_1418d37a0((uint8_t)v5 & 1)))) {
        a1->f0x274_32 = 0;
        a1->f0x25c_32 = *(uint32_u *)&g_14abbef40 - 1;
        sub_14172f240(a1, 3); return;
    }
    return;
}

float sub_1418d37a0(uint8_t a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1418d37c0)(a1,   &v1);
    return as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
}

void sub_1418d37c0(uint64_t a1)
{
    return;
}

float sub_1418d37e0(uint8_t a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1418d3800)(a1,   &v1);
    return as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
}

void sub_1418d3800(uint64_t a1)
{
    return;
}

uint128_t sub_1418d3820(uint64_t a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)((a1 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
}
