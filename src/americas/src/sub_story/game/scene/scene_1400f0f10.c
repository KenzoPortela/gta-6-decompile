#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e29dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

float sub_1400f0f10(struct s_1400f0f10_0 *a1, uint8_t a2)
{
    struct s_1400f0f10_32 *v1;
    uint128_t v2, v3, v4, v12;
    float v5, v6, v7, v20, v21;
    uint64_t v8, v18, v19;
    void *v9, *v11, *v17;
    struct s_1400f0f10_33 *v10;
    struct s_1400f0f10_34 *v13;
    uint16_t v14;
    uint32_t v15, v16;
    uint8_t local_58[32];

    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_58);
    v1 = (struct s_1400f0f10_32 *)a1->f0x20_64;
    v2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
    if ((uint8_t)sub_144e8f2f0(a1, &g_148fc7110) != 0) {
        return v7 + 100.0f;
    }
    v8 = v1->f0x50_64;
    if ((v8 >> 25) & 1) {
        return v7 + 150.0f;
    }
    if ((uint8_t)sub_144e29dd0(a1) != 0) {
        return v7 + 80.0f;
    }
    if ((uint8_t)sub_1451f9a70(v8) != 0) {
        return f32_max_x86((float)(int32_t)(uint32_t)a1->f0x88_16 * 0.75f, v7 + 80.0f);
    }
    if ((v1->f0x9a_8 & 0x7f) == 3) {
        return v7 + 120.0f;
    }
    v9 = (void *)v1 + 16;
    if (sub_144e8f430(v9, *(uint32_u *)&g_149e5822c) != 0) {
        return v7 + 70.0f;
    }
    v10 = (struct s_1400f0f10_33 *)sub_144e8f430(v9, *(uint32_u *)&g_14999adbc);
    if (v10 != NULL && v10->f0x29_8 == 1) {
        return v7 + 100.0f;
    }
    v11 = (void *)sub_144e3bfa0(a1);
    if ((uint8_t)sub_144e8f490(v11, *(uint32_u *)&g_1492d79dc) != 0) {
        if (*(uint8_t *)&g_147c1efc0 != 0) {
            return v7 + 50.0f;
        }
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v12);
        if (as_f32((uint32_t)v12) > 0.5f) {
            return v7 + 50.0f;
        }
    }
    v13 = (struct s_1400f0f10_34 *)sub_144e8f430(v11, *(uint32_u *)&g_14999ee54);
    if (v13 != NULL) {
        return v7 + v13->f0x44_f32;
    }
    v14 = a1->f0x88_16;
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v15 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) != 0) {
            if (a2 == 0) {
                v16 = *(uint32_u *)&g_147c1efcc;
                if (v16 != 0) {
                    v17 = *(ptr_u *)&g_147c1efd0;
                    v18 = (uint64_t)v16 << 3;
                    v19 = 0;
                    do {
                        if (v15 == *(uint32_u *)(v17 + v19 + 4)) goto L_b30;
                        v19 = v19 + 8;
                    } while (v18 != v19);
                }
            }
            if (v14 > 20) {
                v20 = 20.0f;
                return v20 + v7;
            }
            v21 = 20.0f;
            v20 = f32_min_x86(v21, (float)(int32_t)(uint32_t)(uint16_t)(v14 + 5));
            return v20 + v7;
        }
    }
L_b30:
    if ((a1->f0x102_8 & 0x20) != 0) {
        return 120.0f;
    }
    if (v14 > 20) {
        v20 = 60.0f;
        return v20 + v7;
    }
    v21 = 60.0f;
    v20 = f32_min_x86(v21, (float)(int32_t)(uint32_t)(uint16_t)(v14 + 5));
    return v20 + v7;
}
