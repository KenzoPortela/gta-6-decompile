#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e69d30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/script/script_140e69de0.h"
#include "americas/src/sub_story/game/animation/animation_140e69ee0.h"

void sub_140e69d30(struct s_140e69d30_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10;
    struct s_140e69ee0_0 *v2;
    void *v5;
    uint128_t local_38;

    if ((a1->f0x104_8 & 2) == 0) {
        v1 = *(uint128_t *)((void *)a1 + 208);
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = (struct s_140e69ee0_0 *)sub_140e69de0(a1->f0x20_64, a1->f0x3a_8);
    if (v2 != NULL) {
        sub_140e69ee0(v2, &local_38, 1);
        v3 = *(uint128_t *)a3;
        v4 = v_fsub32x4(v3, local_38);
        v5 = (void *)a1 + 208;
        v6 = v_fsub32x4(v3, *(uint128_u *)v5);
        v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v1 = local_38;
            *(uint128_t *)a2 = v1;
            return;
        }
        v1 = *(uint128_t *)v5;
        *(uint128_t *)a2 = v1;
        return;
    }
    v1 = *(uint128_t *)((void *)a1 + 208);
    *(uint128_t *)a2 = v1;
    return;
}
