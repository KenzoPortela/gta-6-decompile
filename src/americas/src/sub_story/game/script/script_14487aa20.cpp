#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487aa20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_1466899e0::vf63(void *a2, uint8_t a3, void *a4)
{
    uint32_t v1;
    struct s_14487aa20_32 *v2, *v4;
    uint64_t v3, v21;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = this->f0x128_32;
    v2 = (struct s_14487aa20_32 *)sub_144f1f810(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = *(uint128_t *)a2;
        if (a3 == 0) {
            sub_1450fcbe0(((void *)(this->f0x48_64)), local_a8);
            v6 = *(uint128_t *)local_a8;
            v7 = *(uint32_u *)&local_a8[12];
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)&local_a8[16];
            v10 = *(uint128_t *)&local_a8[32];
            v11 = v_fadd32x4(v6, v6);
            v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
            v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
            v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = (uint32_t)v5;
            v5 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v10), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v10), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v10), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v9))));
        }
        local_b8 = v5;
        v3 = v2->f0x18_64;
        if (v3 == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_14487aa20_32 *)VCALL(v3, 8)(v3, &local_b8);
            if (a4 == NULL || (uint8_t)(uint64_t)v4 == 0) {
                v3 = __clobbered_rcx;
            } else {
                v21 = this->f0x8_64 + 56;
                *(uint64_u *)a4 = v21;
                v3 = __clobbered_rcx;
                v4 = (struct s_14487aa20_32 *)((v21 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v4);
}
