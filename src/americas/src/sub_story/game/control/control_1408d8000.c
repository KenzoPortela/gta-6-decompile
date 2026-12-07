#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d8000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451a33f0.h"

float sub_1408d8000(uint32_t a1, struct s_1408d8000_1 *a2, float a3)
{
    bool v1;
    uint32_t v2, v17;
    uint64_t v3, v4, v20;
    void *v5, *v18;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_1408d8000_32 *v13;
    uint128_t v14, v21, v22, v23, v24, v25, v26, v27, v28;
    int32_t v15, v16, v19;
    struct s_140070240_1 *v29;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = f32_unordered(a3, 0.0f);
    if (f32_lessgreater(a3, 0.0f) || v1) {
        if ((*(uint8_t *)(sub_144e59150(a1) + 43) & 8) == 0) {
            v2 = 0x3db43958;
        } else {
            v2 = 0;
        }
    } else {
        v3 = sub_144d9fa40(a1);
        if (v3 == 0) {
            return 0.0f;
        }
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v5 = (void *)(v3 + v4);
        v6 = *(uint8_t *)(v5 + 24);
        if (v6 == 30) {
            v7 = *(uint8_t *)(v5 + 25);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(v5 + 26);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(v5 + 27);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(v5 + 28);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(v5 + 29);
                            if (v12 == 30) {
                                return 0.0f;
                            }
                            v8 = v12;
                        }
                    }
                }
            }
        } else {
            v8 = v6;
        }
        if (a2 == NULL) {
            return 0.0f;
        }
        v13 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
        if (v13 == NULL) {
            return 0.0f;
        }
        local_5c = 0xffffffff;
        if ((uint8_t)sub_1400746e0(a2, 0x6686685c, &local_5c) == 0) {
            v14 = 0;
        } else {
            v15 = local_5c;
            v16 = a2->f0x1d0_32;
            v17 = v15 - v16;
            if (v15 >= v16) {
                v18 = (void *)a2 + 416;
                v19 = v17;
            } else {
                v18 = (void *)(a2->f0x18_64 + 48);
                v19 = v15;
            }
            v20 = *(uint64_u *)v18 + ((int64_t)v19 << 6);
            v21 = *(uint128_t *)(v20 + 16);
            v22 = *(uint128_t *)v20;
            v23 = *(uint128_t *)(v20 + 32);
            v24 = *(uint32_u *)(v20 + 56);
            v25 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
            v26 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
            v27 = *(uint32_u *)(v20 + 52);
            v28 = *(uint32_u *)(v20 + 48);
            v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
        }
        v29 = (struct s_140070240_1 *)v13->f0x18_64;
        local_60 = 0;
        sub_1451a33f0(local_48);
        if ((uint8_t)sub_140070240(local_48, v29, 0xb6108b54, &local_60) != 0) {
            v2 = as_u32(as_f32(local_60) - as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)));
        } else {
            v2 = 0;
        }
        local_64 = 0;
        sub_1451a33f0(local_58);
        if ((uint8_t)sub_140070240(local_58, v29, 0xfa019324, &local_64) != 0) {
            v2 = as_u32(as_f32(v2) * as_f32(local_64));
        }
    }
    return as_f32(v2);
}
