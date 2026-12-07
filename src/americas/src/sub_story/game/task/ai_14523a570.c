#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523a570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

int8_t sub_14523a570(struct s_14523a570_0 *a1, struct s_140080650_2 *a2)
{
    uint32_t v1, v7;
    struct s_14523a570_32 *v2;
    uint64_t v3, v5, v8;
    uint16_t v4;
    struct s_14523a570_33 *v6, *v9;
    int64_t v10;
    void *v11;
    float v12, v13;
    uint128_t v14, v15, v16, v17;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)&g_14abb6910;
    ((void (*)(FD_ANYARGS))sub_1403acf50)(&local_5c, v1,   &v3);
    v4 = v2->f0xc8_16;
    v5 = (v3 & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        return v5;
    }
    v6 = (struct s_14523a570_33 *)v2->f0xc0_64;
    v7 = local_5c;
    v8 = v4;
    v9 = v6;
    v10 = v4;
    do {
        v8 = v8 >> 1;
        v11 = (void *)v9 + v8 * 88;
        if (*(uint32_u *)v11 < v7) {
            v8 = ~v8 + v10;
            v9 = v11 + 88;
        }
        v10 = v8;
    } while (v10 > 0);
    if ((uint64_t)v9 == (uint64_t)v6 + (uint64_t)v4 * 88 || v9->f0x0_32 != v7) {
        return v5;
    }
    v12 = v9->f0x50_f32;
    if (v9->f0x55_8 == 1) {
        v5 = sub_144f20050(v1);
        if (v5 == 0) {
            v13 = -1.0f;
        } else {
            ((void * (*)(FD_ANYARGS))sub_14534ea50)(v5 + 24, a2, 0,   &v5,   &v14);
            v13 = as_f32((uint32_t)v14);
        }
        if (v13 > v12) {
            v12 = v13;
        }
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_48);
    v15 = v_fsub32x4(local_48, *(uint128_u *)&g_149978350);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    return (v5 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v12 * v12);
}
