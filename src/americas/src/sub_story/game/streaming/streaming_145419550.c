#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145419550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

void sub_145419550(struct s_145419550_0 *a1)
{
    struct s_145419550_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v8, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22;
    float v5, v9, v10, v12, v23, v24, v25, v26, v27, v28;
    struct s_145419550_33 *v6;
    uint32_t v7;
    void *v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_145419550_32 *)a1->f0x0_64;
    v2 = sub_144d9f7c0(v1->f0x9c_32);
    v3 = *(uint128_t *)((void *)a1 + 192);
    v4 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0xc4_32);
    if (v2 == 0) {
        v5 = 0.0f;
    } else {
        v6 = (struct s_145419550_33 *)sub_144edcb10(v2);
        v7 = v6->f0x10_32;
        local_88 = *(uint128_t *)v6;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v7, 1,   &v8);
        v5 = as_f32((uint32_t)v8);
    }
    v9 = as_f32((uint32_t)v4) - v5;
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(0.139626f > f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v13)))) {
        return;
    }
    v15 = v_fmul32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fmul32x4(v3, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
    v17 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
    v18 = v_fsub32x4(v17, v15);
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, &local_78);
    v19 = *(ptr_u *)(a1->f0x8_64 + 4584);
    v20 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v18, v_fadd32x4(v15, v17), 0, 4, 1, 5), v3, 2, 1, 6, 7), v_fsub32x4(local_78, *(uint128_u *)((void *)a1 + 176))), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (v19 == NULL) {
        v24 = 1.0f;
    } else {
        v18 = *(uint128_t *)(v19 + 0x2860);
        v24 = as_f32((uint32_t)*(uint128_t *)(v19 + 0x2870));
    }
    v25 = f32_max_x86(v23, as_f32((uint32_t)v22));
    v26 = as_f32((uint32_t)v18) + -0.75f + v24;
    if (v26 != 0.0f) {
        v27 = v26 * 0.5714286f;
        v28 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), insert128(0x3e19999a, as_u32(f32_fma(f32_min_x86(1.0f, v27), 0.15f, 0.15f)), 0, 32)));
    } else {
        v28 = 0.15f;
    }
    if (v28 > v25) {
        return;
    }
    return;
}
