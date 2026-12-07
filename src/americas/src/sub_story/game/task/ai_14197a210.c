#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14197a210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_14197a4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a540.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a580.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t sub_14197a210(struct s_14197a210_0 *a1, struct s_14197a210_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v4, v5, v12, v13, v17, v18;
    struct s_14197a210_33 *v2;
    uint32_t v3;
    uint8_t v6, v11;
    uint128_t v7, v8, v9;
    float v10, v14, v15, v16;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_14197a4a0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    if (a1->f0x480_8 != 1) {
        return 0;
    }
    if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 250) & 1) == 0) {
        return 0;
    }
    v2 = (struct s_14197a210_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14197a540(v2) != 0 || v2->f0x14b4_8 != 1) {
        return 0;
    }
    if ((uint32_t)sub_14197a580(a1->f0x10_64) == 0) {
        return 0;
    }
    v3 = a1->f0xb54_32;
    if (v3 != 0) {
        if ((uint32_t)sub_144dc06c0(v3) < 5000) {
            return 0;
        }
    }
    v4 = sub_144f3aef0(a2->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = sub_14068e100(v4 + 1232, 7);
    if ((uint32_t)v5 == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 7)   < 5000;
    }
    v7 = *(uint128_t *)((void *)a1 + 848);
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, &local_58);
    v8 = v_fsub32x4(local_58, v7);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (0.0f > v10 || v10 > 144.0f) {
        return 0;
    }
    if (v6 == 0) {
        v11 = a1->f0xb6e_8;
        if (v11 == a1->f0xb70_8) {
            return 0;
        }
        a1->f0xb70_8 = v11;
        v12 = sub_1403e9460(a1);
        v13 = *(uint64_u *)&g_146df5b88;
        if (*(float_u *)v12 > 0.25f) {
            v14 = f32_fma(f32_min_x86(f32_max_x86(v10 * 0.0069444445f, 0.0f), 1.0f), -0.5f, 0.7f);
            if (v11 == 0) {
                v15 = 0.0f;
            } else {
                v15 = (float)(int32_t)((uint32_t)v11 - 1) * 0.3f;
            }
            v16 = f32_fma((float)(int32_t)(uint32_t)a1->f0xb71_8, 0.3f, v14 + v15);
            v13 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            if (v16 > (float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f) {
                return 0;
            }
        }
    } else {
        v13 = *(uint64_u *)&g_146df5b88;
    }
    v17 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    *(uint8_t *)a3 = 1;
    if (!((float)(int32_t)((uint32_t)v17 & 0x7fff) * 3.051851e-5f > 0.5f)) {
        v18 = sub_143429a50(a2->f0x9c_32);
    } else {
        v18 = sub_143429a70(a2);
    }
    *(uint32_u *)a4 = v18;
    return 1;
}
