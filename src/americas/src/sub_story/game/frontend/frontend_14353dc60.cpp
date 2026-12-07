#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353dc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int8_t class_14641c220::vf21()
{
    struct s_14353dc60_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v15, v17, v18, v19, v20, v21, v22, v24, v25;
    float v11, v12, v14, v23, v26, v27;
    uint8_t v16;
    uint128_t local_98;
    uint128_t local_88;

    if (this->f0x52_8 != 1) {
        return 1;
    }
    v1 = (struct s_14353dc60_32 *)this->f0x28_64;
    v2 = v1->f0x9c_32;
    if (*(uint64_u *)(sub_144dd79f0(v2) + 4584) != 0) {
        v3 = sub_1406d8a90(v2);
        v4 = *(uint128_t *)(((char *)((void *)this)) + 48);
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 64), v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        v11 = as_f32((uint32_t)as_u128(atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 7, 7)))) - as_f32((uint32_t)v3);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, &local_98);
        if (0.5f >= f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15))) {
            v16 = 1;
            v17 = v_fsub32x4(local_98, v4);
            v18 = v_fmul32x4(v10, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_fmul32x4(v10, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
            v20 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v18), v_fadd32x4(v18, v20), 0, 4, 1, 5), v10, 2, 1, 6, 7), v17), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            if (1.2f > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)) {
                return v16;
            }
            v24 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v27 = as_f32(rsqrtss(as_u32(v26)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32))) > 2.0f) {
                return v16;
            }
        }
    }
    return 0;
}
