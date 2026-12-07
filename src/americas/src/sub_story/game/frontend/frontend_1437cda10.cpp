#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cda10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142058930.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_14650a110::vf11(struct s_140506590_37 *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v5;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11;
    uint128_t local_58;

    v1 = ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf11(a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    if ((uint8_t)sub_140b89d40(a2) != 0) {
        return 10;
    }
    if (a3 == NULL) {
        v1 = 13;
    } else if (this->f0x38_64 == 0) {
        v1 = 13;
    } else {
        v2 = ((char *)((void *)a2)) + 96;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_58);
        v3 = *(uint128_t *)(this->f0x38_64 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = ((char *)((void *)a2)) + 64;
        v6 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), local_58), *(uint128_u *)v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            v1 = 1;
        } else {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_58);
            v8 = *(uint128_t *)(((char *)(a3)) + 112);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), local_58), *(uint128_u *)v5), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v1 = (uint32_t)(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) << 1;
        }
    }
    return v1;
}
