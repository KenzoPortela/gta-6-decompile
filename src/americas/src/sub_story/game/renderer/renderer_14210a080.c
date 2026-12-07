#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210a080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

void sub_14210a080(struct class_14665a4f0 *a1)
{
    struct s_14210a080_32 *v1;
    struct s_14210a080_33 *v2;
    float v3, v7;
    uint64_t v4;
    uint32_t v5, v6;
    uint128_t v8, v9, v10, v11;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14210a080_32 *)a1->f0x10_64;
    v2 = (struct s_14210a080_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_144ff9ee0(sub_145311de0(a1), &local_38, 0);
    local_28 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_28, &local_48);
    v3 = v2->f0x1704_f32;
    if (!(v3 > 0.0f)) {
        return;
    }
    v4 = a1->f0x9f8_64;
    if ((v4 >> 9) & 1) {
        return;
    }
    v5 = a1->f0xd0_32;
    if ((v5 & 0xfe000000) != 0x38000000) {
        v6 = (int32_t)(v5 << 7) >> 25;
        if (v6 == 8 || v6 == 19) {
            v4 = v4 | 0x200;
            a1->f0x9f8_64 = v4;
        }
    }
    if (!((v4 >> 9) & 1)) {
        v7 = v3 + *(float_u *)&g_14a9509e0;
        v8 = v_fsub32x4(local_48, local_38);
        v9 = (uint128_t)as_u32(v7 * v7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a1->f0x9f8_64 = v4 | 0x200;
        }
    }
    return;
}
