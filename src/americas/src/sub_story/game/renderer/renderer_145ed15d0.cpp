#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed15d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1418ce890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcf8d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t class_1463b4410::vf4(void *a2, void *a3, struct s_1400ca9a0_35 *a4)
{
    float v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10;
    uint8_t v5;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = this->f0x68_f32;
    if (v1 >= 0.0f) {
        sub_142fcfbe0(local_78, a3, a4->f0x28_32);
        local_98 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v2 = *(uint128_t *)local_78;
        v3 = *(uint128_t *)&local_78[32];
        v4 = *(uint128_t *)&local_78[16];
        v5 = 1;
        v6 = v_fsub32x4(local_88, *(uint128_u *)&local_78[48]);
        v7 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v9 = (uint32_t)v6;
        v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        if (v1 > as_f32((uint32_t)(v_shuffle32x4(v10, v10, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000)))) {
            return v5;
        }
    }
    return 0;
}
