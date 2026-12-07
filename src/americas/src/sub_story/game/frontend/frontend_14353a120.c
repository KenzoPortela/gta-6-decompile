#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14092b620.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"

int32_t sub_14353a120(struct s_14353a120_0 *a1, struct s_14541a640_0 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5;
    struct s_14353a120_32 *v3;
    void *v6, *v7;
    struct s_14353a120_33 *v8;
    struct s_14353a120_34 *v9;
    uint128_t v10, v11, v12, v13, v14, v17;
    struct s_14353a120_35 *v15;
    float v16;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xe4_8 != 1) {
        return v1;
    }
    v2 = a1->f0x90_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v1;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = (struct s_14353a120_33 *)sub_144fbbe70(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        return v1;
    }
    v9 = (struct s_14353a120_34 *)v8->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v9->f0xee_16,   &v10);
    if (0.0f > as_f32((uint32_t)v10)) {
        v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.75f > as_f32((uint32_t)v10))) {
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_58);
        v11 = v_fsub32x4(local_58, *(uint128_u *)((void *)a1 + 32));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.5625f && a1->f0x100_8 == 1) {
            if (1.5f > a1->f0x40_f32) {
                return v1;
            }
        }
        __unknown("unlifted vcvtph2ps",   v9->f0xe4_16,   &v14);
        if (0.0f > as_f32((uint32_t)v14)) {
            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (!(as_f32((uint32_t)v14) >= 0.95f)) {
            if (0.375f > as_f32((uint32_t)v14) || 0.15 >= (double)as_f32((uint32_t)v14)) {
                v1 = 0;
            } else {
                v15 = *(ptr_u *)(v7 + 32);
                v16 = (v15->f0x40_f32 - v15->f0x30_f32) * as_f32((uint32_t)v14);
                ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a2, 0,   &v17);
                v1 = v16 > as_f32((uint32_t)v17) + 0.25f;
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}
