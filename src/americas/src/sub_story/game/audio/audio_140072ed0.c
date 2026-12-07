#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140a156e0.h"
#include "americas/src/sub_story/game/control/control_140a15b00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_140072ed0(struct s_140072ed0_0 *a1, struct s_140a156e0_0 *a2, struct s_140072ed0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_140072ed0_32 *v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[56];

    v1 = a3->f0x0_32;
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = a3->f0x4_32;
    v4 = a3->f0x8_32;
    v5 = (struct s_140072ed0_32 *)a1->f0x10_64;
    v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64), v2)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v2, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11), (uint128_t)v5->f0xe0_64);
    v14 = v_fmul32x4(v13, v13);
    if (!(f32_max_x86(0.0f, f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) - a3->f0xc_f32) > v5->f0x1c0_f32 * 0.5f * (v5->f0x0_f32 + v5->f0x100_f32))) {
        local_88 = v2;
        sub_144dc3790(&local_88, &local_68);
        local_78 = v_fsub32x4(local_68, *(uint128_u *)((void *)v5 + 48));
        sub_140a156e0(a2, &local_78, 0.0f, local_58, 0);
        sub_140a15b00(a1, a2, local_58, 0);
    }
    return;
}
