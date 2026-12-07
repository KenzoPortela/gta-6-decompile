#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7fc90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/peds/peds_141a0aa90.h"
#include "americas/src/sub_story/game/animation/animation_14521cff0.h"

void sub_143c7fc90(struct s_143c7fc90_0 *a1, struct class_14655f2f0 *a2, void *a3, struct s_143c7fc90_3 *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v2;
    uint128_t local_48;

    sub_141231190(&local_48, a2, 0.0, 1.0f, 1);
    *(uint128_t *)a3 = local_48;
    v1 = *(uint128_t *)a3;
    v2 = (void *)a1 + 16;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v4));
    v7 = v_fadd32x4(v6, v6);
    v8 = a1->f0x1c_32;
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    sub_14521cff0(&local_48, a2, 0.0, 1.0f);
    *(uint128_t *)a4 = local_48;
    v9 = *(uint128_t *)v2;
    v10 = a4->f0xc_32;
    v11 = a4->f0x0_32;
    v12 = a4->f0x4_32;
    v13 = a4->f0x8_32;
    v14 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_shuffle32x4(v14, v9, 0, 5, 2, 7);
    v16 = v_shuffle32x4(v14, v9, 4, 1, 2, 7);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle64x2(v9, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9))));
    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)((void *)a1 + 48));
    return;
}
