#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410fe8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_1410fe8b0(void *a1, struct s_1410fe8b0_1 *a2)
{
    uint64_t v1;
    struct s_1410fe8b0_32 *v2;
    struct s_141a5ce40_0 *v3;
    uint128_t v4, v5, v7;
    float v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1410fe8b0_32 *)sub_1410fe9d0(a1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x100_8 == 0) {
        v3 = (struct s_141a5ce40_0 *)(v1 + 1232);
    } else {
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_38);
        VCALL(v2, 15)(v2, &local_48);
        v3 = (struct s_141a5ce40_0 *)(v1 + 1232);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v2->f0xc4_f32;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            if ((uint32_t)sub_14068e100(v3, 66) != 0) {
                return;
            }
            sub_1414a6cf0(v3, 66, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
            return;
        }
    }
    if ((uint32_t)sub_14068e100(v3, 66) != 0) {
        sub_141a5ce40(v3, 66);
    }
    return;
}
