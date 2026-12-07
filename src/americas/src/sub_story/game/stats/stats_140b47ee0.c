#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b47ee0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/stats/stats_140b48040.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"

void sub_140b47ee0(struct class_14651e490 *a1, uint128_t a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v10;
    float v6, v7, v8, v9;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_60[24];

    if ((a1->f0x998_8 & 2) != 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140b48040(v1) != 0) {
        return;
    }
    *(uint64_u *)local_60 = 0x3f8000003f800000;
    *(uint8_t *)&local_60[10] = 1;
    *(uint64_u *)&local_60[16] = 0;
    *(uint16_u *)&local_60[8] = 0;
    local_98 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_98, local_88);
    sub_144f9e2b0(&local_78, local_88, local_60);
    v2 = local_78;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v5) + -100.0f;
    if (v6 != 0.0f) {
        v7 = v6 * 0.0015873016f;
        v8 = as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7) * 0.5f), 0, 32)));
    } else {
        v8 = 0.0f;
    }
    v9 = as_f32((uint32_t)a2) * 0.1f * v8;
    v10 = insert128(a2, as_u32(v9), 0, 32);
    if (v9 > 0.0f) {
        sub_1406cf720(a1, v10, 0.0f, -1.0f, v8);
    }
    return;
}
