#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142023700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_14197a4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int32_t sub_142023700(struct s_142023700_0 *a1, struct s_142023700_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_142023700_33 *v3;
    uint128_t v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_14197a4a0(a1, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0 || a1->f0x480_8 != 1) {
        return v2;
    }
    if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 250) & 1) == 0) {
        return v2;
    }
    v3 = (struct s_142023700_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_14197a540(v3) != 0 || v3->f0x14b4_8 != 1) {
        return v2;
    }
    v4 = a1->f0xd0_32;
    if ((v4 & 0xfe000000) == 0x2c000000) {
        if (4.0f > a1->f0xd4_f32) {
            return v2;
        }
    }
    v5 = (int32_t)(v4 << 7) >> 25;
    if (v5 == 21) {
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v6 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1248), local_38);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (16.81f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            return v2;
        }
    } else if (v5 == 22) {
        return v2;
    }
    return 0;
}
