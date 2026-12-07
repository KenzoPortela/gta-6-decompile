#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405773f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/task/ai_1405776a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"

void sub_1405773f0(struct s_1405773f0_0 *a1, void *a2, struct s_1405773f0_2 *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v5, v6;
    uint128_t v2, v10, v11, v14, v16, v21, v23, v24, v27, v28, v30, v31;
    void *v3, *v19;
    uint32_t v4;
    uint8_t v7;
    float v8, v12, v13, v15, v17, v20, v22, v25, v26, v29;
    bool v9;
    struct s_1405773f0_32 *v18;
    uint128_t local_68;
    uint8_t local_58[8];

    v1 = a1->f0x8_64;
    if (v1 < 16) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v4 = a1->f0x10_32;
    v5 = VCALL(v3, 144)(v3, 0);
    if ((uint8_t)v5 != 0) {
        v6 = sub_14528e9b0(a1->f0x8_64, 0, 0);
        v7 = (uint8_t)v6 ^ 1;
    } else {
        v7 = 1;
    }
    v8 = a1->f0x60_f32;
    if (!(3.4028235e38f > v8)) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v9 = (v4 & 0x140b) != 0;
    if ((v9 | v7) == 0) {
        if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) != 8 || a1->f0xbe_8 == 0) {
            v2 = 0;
            *(uint128_t *)a2 = v2;
            return;
        }
    } else if (v9) {
        v10 = *(uint128_t *)a3;
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        if (!(a3->f0x28_f32 > 0.0f)) {
            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v15 = v8 - as_f32((uint32_t)as_u128(atan2f(v_shuffle64x2(v10, v10, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v14)));
        goto L_b6;
    }
    local_68 = *(uint128_t *)a3;
    v16 = (uint128_t)as_u32(v8 - as_f32((uint32_t)sub_1405776a0(&local_68)));
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a3->f0x28_f32 < 0.0f), v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16));
L_b6:
    v17 = as_f32(a5);
    v18 = (struct s_1405773f0_32 *)sub_144db7a10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v19 = (void *)a3 + 16;
    v20 = *(float_u *)(g_14616a840 + ((uint64_t)!((a1->f0x10_32 >> 12) & 1) << 2));
    v21 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a4, *(uint128_u *)v19), 0, 0, 1, 2, 7);
    v22 = f32_max_x86(0.0f, 1.0f - a1->f0xb8_f32) * 130.0f;
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v22 * v20;
    v26 = f32_fma(-v17, as_f32((uint32_t)v24), v15);
    v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f), (uint128_t)as_u32(f32_fma(-v22, v20, -0.0f)), (uint128_t)as_u32(v25));
    v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = (v26 + v26) / (v17 * v17);
    v30 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v29 < as_f32((uint32_t)v28)), 0, 32), v28, insert128(v27, as_u32(f32_min_x86(as_f32((uint32_t)v27), v29)), 0, 32));
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v18->f0x8_64, local_58);
    v31 = (uint128_t)as_u32(as_f32((uint32_t)v30) * *(float_u *)&local_58[4]);
    v2 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v19);
    *(uint128_t *)a2 = v2;
    return;
}
