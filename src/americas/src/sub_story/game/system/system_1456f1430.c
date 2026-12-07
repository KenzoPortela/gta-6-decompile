#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f1430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8060.h"

uint64_t sub_1456f1430(struct s_1456f1430_0 *a1, void *a2, struct s_144fb8060_0 *a3)
{
    uint64_t rax;
    float v1, v4;
    uint128_t v2, v7, v8, v9;
    bool v3, v6;
    uint64_t v5;
    uint32_t v10;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x0_f32;
    v2 = *(uint128_t *)a2;
    v3 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v3) {
        v4 = a1->f0x4_f32;
        v5 = (rax & 0xffffffffffffff00) | 1;
        v6 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v6) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    local_49 = 0;
    local_48 = v2;
    sub_144dc3790(&local_48, local_38);
    v7 = sub_144fb8060(a3, local_38, &local_49);
    if (local_49 != 1) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v8 = v_fmul32x4((uint128_t)a1->f0x0_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v9 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v9) > as_f32((uint32_t)v8))) {
        v10 = v_fcmp_ugt32x4(v7, v8) | v_fcmp_ugt32x4(v9, v7);
    } else {
        v10 = v_fcmp_ole32x4(v8, v7) & v_fcmp_ole32x4(v7, v9);
    }
    v5 = v10;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
