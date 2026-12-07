#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353e3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

float class_14641c130::vf21()
{
    struct s_14353e3f0_32 *v1;
    uint32_t v2, v16;
    struct s_14353e3f0_34 *v3;
    uint128_t v4, v6, v7, v10, v12, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v5, v8, v9, v11, v13, v15, v26, v27;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14353e3f0_32 *)this->f0x18_64;
    v2 = v1->f0x9c_32;
    v3 = ((struct s_140014c60_34 *)(*(ptr_u *)(sub_144dd79f0(v2) + 4584)));
    v4 = sub_1406d8a90(v2);
    v5 = this->f0x54_f32;
    v6 = cosf(v5);
    v7 = sinf(v5);
    v8 = v5 - as_f32((uint32_t)v4);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    if (v3 == NULL) {
        v13 = 0.725f;
    } else {
        v13 = *(float_u *)(g_1461719a0 + ((uint64_t)(v3->f0x18_64 == 0) << 2));
    }
    v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v12));
    if (!(v13 >= v15)) {
        v16 = as_u32(v15);
    } else {
        v17 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_shuffle32x4(v_shuffle32x4(v17, v6, 0, 4, -1, -1), v17, 0, 1, -1, 4);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v18);
        v20 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
        v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
        v22 = (uint32_t)v_fadd32x4(v20, v21);
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v23 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(v21, v20), 5, 1, -1, -1), v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)this)) + 48))), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v27 = f32_max_x86(v26, as_f32((uint32_t)v25));
        v16 = as_u32(v27);
        if (1.2f > v27) {
            return as_f32(v16);
        }
    }
    return as_f32(v16);
}
