#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1402ec340.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int32_t sub_1451ad1b0(struct s_1451ad1b0_0 *a1)
{
    uint64_t rsi;
    struct s_1451ad1b0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v11;
    uint128_t v7, v8, v10;
    float v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1451ad1b0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = sub_144fd53c0();
    v4 = a1->f0xb180_32;
    v5 = sub_144dc06d0(v4, (uint32_t)v3);
    v6 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v6) <= 0x240c83ff) {
        if ((uint32_t)v5 < *(uint32_u *)&g_149e4484c) {
            local_38 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_38, &local_48);
            if ((uint32_t)v5 < 1250) {
                return v2;
            }
            v7 = v_fsub32x4(*(uint128_t *)((void *)a1 + 0x3020), local_48);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = *(float_u *)&g_149e44970;
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                return v2;
            }
        }
    }
    if ((uint8_t)sub_1410a94a0(a1, v1) == 0) {
        v11 = sub_144f68b80(v1->f0x9c_32);
        if (v11 != 0) {
            if ((uint8_t)sub_1402ec340(v11 + 0x5500) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
