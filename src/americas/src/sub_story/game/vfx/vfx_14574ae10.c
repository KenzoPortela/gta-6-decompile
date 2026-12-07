#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574ae10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t sub_14574ae10(struct s_14574ae10_0 *a1, struct s_142f21ff0_1 *a2, uint64_t a3)
{
    uint128_t v1, v10, v11, v12, v13;
    struct s_14574ae10_32 *v2, *v3;
    float v4;
    int64_t v5;
    uint32_t v6, v7;
    uint64_t v8;
    int32_t v9, v14;
    uint8_t local_bd;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a2 != NULL) {
        local_88 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_88, &local_b8);
        a3 = (uint32_t)a3;
    } else {
        local_b8 = 0;
    }
    if ((int32_t)a1->f0xa24_32 <= 0) {
        return 0;
    }
    v1 = local_b8;
    v2 = (void *)a1 + 2600;
    local_bd = a3;
    local_bc = 0xffffffff;
    v3 = v2;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = 0xffffffff;
    do {
        if ((v3->f0x70_8 & 3) != 1) goto continue_b11;
        if ((uint8_t)sub_142f21ff0(v3->f0x40_32, a2) == 0) goto continue_b11;
        if (local_bd == 0 || (v3->f0x70_8 & 8) == 0) {
            v7 = v3->f0x40_32;
            v8 = sub_1450fb340(v7);
            if (v8 == 0) goto continue_b11;
            if (a2 == NULL) {
                return (uint64_t)v3;
            }
            v9 = (uint32_t)sub_142f22250(v7);
            local_a8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_a8, &local_98);
            v10 = v_fsub32x4(local_98, v1);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = local_bc;
            if (v9 <= v14) {
                if (v9 != v14) goto continue_b11;
                if (!(v4 > as_f32((uint32_t)v13))) goto continue_b11;
            }
            local_bc = v9;
            v4 = as_f32((uint32_t)v13);
            v6 = v5;
        }
    continue_b11:
        v5 = v5 + 1;
        v3 = (void *)v3 + 120;
    } while (v5 < (int32_t)a1->f0xa24_32);
    if ((int32_t)v6 >= 0) {
        return (uint64_t)v2 + (uint64_t)v6 * 120;
    }
    return 0;
}
