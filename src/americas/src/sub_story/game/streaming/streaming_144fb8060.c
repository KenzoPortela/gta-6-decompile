#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

float sub_144fb8060(struct s_144fb8060_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v8;
    float v7;
    uint8_t local_78[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        *(uint8_t *)a3 = 0;
        v2 = 0x7f7fffff;
    } else {
        *(uint8_t *)a3 = 1;
        local_68 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_68, &local_58);
        v3 = v_fsub32x4(*(uint128_t *)a2, local_58);
        v4 = sub_144f7b090(v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        sub_144fb81a0(sub_144ecfea0(v1), local_78, 1);
        v5 = sub_144f7b090(*(uint32_u *)local_78, *(uint32_u *)&local_78[4]);
        sub_144fb81a0(sub_145033e90(v1), local_78, 1);
        ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(sub_144f7b090(*(uint32_u *)local_78, *(uint32_u *)&local_78[4]), insert128(v5, as_u32(as_f32((uint32_t)v5) + -0.87266463f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + 0.87266463f), 0, 32),   &v6);
        v7 = as_f32((uint32_t)v4) - as_f32((uint32_t)v6);
        v8 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), insert128(v4, as_u32(v7), 0, 32), insert128(v4, as_u32(v7 + -6.2831855f), 0, 32));
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 3.1415927f), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32));
    }
    return as_f32(v2);
}
