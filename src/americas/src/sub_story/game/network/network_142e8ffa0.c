#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e8ffa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140d38760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

void *sub_142e8ffa0(struct s_140d38760_0 *a1, struct s_144fe0120_1 *a2, uint64_t a3, float a4)
{
    uint128_t local_58;
    uint8_t local_48[16];

    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, local_48);
    return (void *)sub_142e90000(a1, a2, local_48, a3, a4);
}

uint64_t sub_142e90000(struct s_140d38760_0 *a1, struct s_144fe0120_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v6, v8, v9;
    float v3;
    uint128_t v4, v5, v7, v10, v11, v12, v13;
    bool v14;
    uint8_t local_6b8[32];
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[1536];

    v1 = (uint32_t)sub_140d38760(a1, a2, a4, local_678);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = as_f32(a5);
        v4 = *(uint128_t *)a3;
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 3.4028235e38f), (uint128_t)as_u32(v3 * v3), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v6 = (uint64_t)local_6b8 + (uint64_t)(uint32_t)v1 * 24 + 40;
        v7 = 0x7f7fffff;
        v2 = 0;
        v8 = (uint64_t)(uint32_t)v1 + 1;
        do {
            v9 = *(uint64_u *)v6;
            local_698 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_698, &local_688);
            v10 = v_fsub32x4(local_688, v4);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v13, v7) & (uint32_t)v_fcmp_olt32x4(v13, v5)) & 1) != 0;
            v2 = v14 ? v9 : v2;
            if (v14) {
                v7 = v13;
            }
            v8 = v8 - 1;
            v6 = v6 - 24;
        } while (v8 > 1);
    }
    return v2;
}
