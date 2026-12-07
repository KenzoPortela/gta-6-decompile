#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414aa8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1409b28f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/task/ai_1412460c0.h"
#include "americas/src/sub_story/game/peds/peds_141246180.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1414aab60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"

void sub_1414aa8e0(struct s_1414aa8e0_0 *a1, struct s_1414aa8e0_1 *a2, struct s_141246180_2 *a3, struct s_1414aa8e0_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v8, v9, v20;
    struct s_1414aa8e0_35 *v2;
    uint8_t v3, v5;
    struct s_1412460c0_3 *v4;
    uint32_t v6, v13;
    float v7, v14, v17;
    struct s_1414aa8e0_34 *v10;
    uint128_t v11, v12, v21;
    void *v15, *v16;
    struct s_1414aa8e0_32 *v18;
    struct s_1414aa8e0_33 *v19;

    v1 = a8;
    v2 = (struct s_1414aa8e0_35 *)a5;
    v3 = a6;
    v4 = (struct s_1412460c0_3 *)a7;
    if (a2 == NULL) {
        return;
    }
    v5 = a2->f0x30_8;
    if (v5 != 3) {
        if (v5 != 4) goto L_b6;
        v6 = a2->f0x9c_32;
        if ((uint8_t)sub_140ce1c90(v6) == 0) {
            if ((uint8_t)sub_144eaa590(v6) == 0) goto L_b6;
        }
        v7 = as_f32(a4->f0x48_32);
        v8 = 12;
        v9 = 16;
    } else {
        if ((uint8_t)sub_141246180(a1, a2, a3) != 0) {
            v10 = (struct s_1414aa8e0_34 *)a2->f0x20_64;
            if (v10 == NULL || (int32_t)v10->f0x1c8_32 > 0) {
                v11 = a4->f0x14_64;
                v12 = v_shuffle32x4(*(uint128_u *)((void *)a4 + 52), (uint128_t)a4->f0x3c_32, 0, 4, 2, 3);
            } else {
                v11 = a4->f0x14_64;
                v12 = v_shuffle32x4(*(uint128_u *)((void *)a4 + 48), (uint128_t)a4->f0x38_32, 0, 4, 2, 3);
            }
            a4->f0x14_64 = v_fmul32x4(v11, v12);
        } else if ((uint8_t)sub_1414aab60(a2->f0x9c_32) != 0) {
            a4->f0x14_64 = v_fmul32x4((uint128_t)a4->f0x14_64, (uint128_t)a4->f0x40_64);
            a4->f0x54_32 = a4->f0x58_32;
        }
        v13 = a2->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v13) == 0) {
            if ((uint8_t)sub_144f988c0(v13) == 0) goto L_b6;
        }
        v14 = a4->f0x4c_f32;
        if (!(v14 > 0.0f)) goto L_b6;
        v7 = v14;
        v8 = 20;
        v9 = 24;
    }
    v15 = (void *)a4 + v8;
    *(float_u *)v15 = v7 * *(float_u *)v15;
    v16 = (void *)a4 + v9;
    *(float_u *)v16 = v7 * *(float_u *)v16;
L_b6:
    v17 = a4->f0x50_f32;
    if (v17 > 0.0f) {
        if ((uint8_t)sub_1412460c0(a1->f0x9c_32, a2, (uint16_t)v2->f0x8_32, v4, v1, 0) != 0) {
            *(uint128_u *)&a4->f0xc_64 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), *(uint128_u *)&a4->f0xc_64);
        }
    }
    if (v3 != 0) {
        if (sub_144da6540(a1->f0x9c_32) != 0) {
            v18 = *(ptr_u *)&g_14a9b3e18;
            if ((uint8_t)sub_140bc3240(v18->f0xbf4_32, v18->f0xbf8_64, 0xa549d9fc) != 0) {
                v19 = (struct s_1414aa8e0_33 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xa549d9fc);
                if (v19 == NULL) {
                    v20 = 0;
                } else {
                    v20 = sub_14139c7b0(v19->f0x58_32);
                }
                if (v20 == (uint64_t)a2) {
                    v21 = *(uint32_u *)&g_148765abc;
                    a4->f0xc_64 = v_fmul32x4((uint128_t)a4->f0xc_64, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
                }
            }
        }
    }
    if ((uint8_t)sub_1409b28f0(a1, v2->f0x8_32, v2->f0xc_32, a2, v4) != 0) {
        a4->f0x0_8 = 0;
    }
    return;
}
