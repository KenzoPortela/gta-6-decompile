#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145743c50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

uint128_t sub_145743c50(uint64_t a1, uint64_t a2, struct s_145743c50_2 *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_b8;
    uint8_t local_78[64];

    v1 = (void *)a5;
    sub_144fbe280(a3, &local_b8);
    v2 = local_b8;
    if ((a3->f0x96_8 & 0x40) != 0) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_145310bd0(a3, local_78);
    v3 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)&local_78[48]);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v6) & v_fmul32x4(rsqrtps(v6), v3), v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), a4, a4 ^ u128(0x8000000080000000, 0x8000000080000000));
    if ((uint8_t)sub_144fbdf20(a3->f0x40_64, a3->f0x50_64) != 0) {
        v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v9;
}
