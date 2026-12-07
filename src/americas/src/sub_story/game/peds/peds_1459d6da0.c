#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d6da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

int8_t sub_1459d6da0(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    if (sub_144f200a0(v1) == 0) {
        v2 = 0;
    } else {
        sub_144ff9ee0(sub_145311de0(a1), &local_28, 0);
        v3 = (void *)a1->f0x10_64;
        local_48 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_48, &local_38);
        v4 = v_fsub32x4(local_38, local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v2;
}
