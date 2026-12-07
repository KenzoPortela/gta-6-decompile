#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196de10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/script/script_14196ded0.h"
#include "americas/src/sub_story/game/script/script_14196df30.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"

void sub_14196de10(struct s_14196de20_0 *a1)
{
    if (a1 != NULL) {
        sub_14196de20(a1); return;
    }
    return;
}

void sub_14196de20(struct s_14196de20_0 *a1)
{
    struct s_1400f9ca0_0 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    float v6;
    struct s_14196df30_0 *v7;
    uint32_t local_1c;
    uint128_t local_18;

    if ((uint8_t)sub_14536b2e0(a1->f0x1e0_64, a1->f0x21c_32, 0) != 0) {
        local_1c = 0;
        v1 = (struct s_1400f9ca0_0 *)a1->f0x1e8_64;
        if (v1 != NULL) {
            if (sub_1400f9ca0(v1, &local_1c) != 0) {
                sub_14069d370(a1);
            }
        }
    } else {
        v2 = (void *)a1 + 464;
        v3 = *(uint128_t *)v2;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (v6 != 0.0f) {
            v7 = (struct s_14196df30_0 *)sub_14196ded0(*(uint64_u *)(a1->f0x1e0_64 + 48));
            if (v7 != NULL) {
                local_18 = *(uint128_t *)v2;
                sub_14196df30(v7, &local_18);
            }
        }
    }
    return;
}
