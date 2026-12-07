#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451e4e0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/task/ai_141905250.h"

int32_t sub_14451e4e0(struct class_146627820 *a1, void *a2, struct s_14451e4e0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    double v1, v3, v4, v10, v13;
    uint64_t v2, v7, v9;
    uint128_t v5, v6, v8, v11, v12;
    uint64_t local_a8;
    uint8_t local_a0[36];

    v1 = as_f64(a5);
    v2 = a6;
    *(uint64_u *)a2 = 0;
    v3 = a3->f0x418_f64;
    v4 = v1 + as_f64((uint64_t)a4);
    v5 = fmod(v4, v3);
    *(uint64_u *)local_a0 = 0x100000001;
    *(uint64_u *)&local_a0[24] = 0;
    v6 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v3), v5, (uint128_t)as_u64(v4));
    *(uint128_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[32] = 4;
    v7 = sub_141905250(a1, a3, __noarg, v6, v2, local_a0);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v8 = sub_140d2aa40(a3, local_a0);
    local_a8 = v8;
    v9 = _dtest(&local_a8);
    if (!(as_f64((uint64_t)v8) >= 0.0) || (int16_t)v9 > 0) {
        v8 = v6;
    }
    v10 = a3->f0x418_f64;
    v11 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v10), as_u128(fmod(a4, v10)), a4);
    v12 = v_select64x2(insert128(v8, (uint64_t)-(int32_t)(as_f64((uint64_t)v8) < as_f64((uint64_t)v11)), 0, 64), insert128(v11, as_u64(as_f64((uint64_t)v11) - v10), 0, 64), v11);
    if (!(v10 > 0.0)) {
        v13 = 0.0;
    } else {
        v13 = v10 * f64_round_trunc(v1 / v10);
    }
    *(double_u *)a2 = v13 + (as_f64((uint64_t)v8) + as_f64((uint64_t)a4) - as_f64((uint64_t)v12));
    return (uint64_t)(uint32_t)v7;
}
