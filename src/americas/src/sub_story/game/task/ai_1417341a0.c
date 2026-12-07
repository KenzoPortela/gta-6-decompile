#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417341a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/peds/peds_1409b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/task/ai_1412460c0.h"
#include "americas/src/sub_story/game/peds/peds_141246180.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/audio/audio_1414aa8e0.h"
#include "americas/src/sub_story/game/task/ai_141734430.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"

void sub_1417341a0(struct s_1417341a0_0 *a1, struct s_1417341a0_1 *a2, struct s_141246180_2 *a3, struct s_1417341a0_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v9, v11, v18;
    struct s_1417341a0_34 *v2;
    struct s_1412460c0_3 *v3;
    uint8_t v4, v5;
    uint32_t v6, v12;
    float v7, v13, v14, v16;
    struct s_1417341a0_3 *v8;
    struct s_1417341a0_33 *v10;
    void *v15;
    struct s_1417341a0_32 *v17;
    uint128_t v19;

    v1 = a8;
    v2 = (struct s_1417341a0_34 *)a5;
    v3 = (struct s_1412460c0_3 *)a7;
    v4 = a6;
    if (a2 == NULL) {
        return;
    }
    v5 = a2->f0x30_8;
    if (v5 != 3) {
        if (v5 != 4) goto L_b7;
        v6 = a2->f0x9c_32;
        if ((uint8_t)sub_140ce1c90(v6) == 0) {
            if ((uint8_t)sub_144eaa590(v6) == 0) goto L_b7;
        }
        v7 = as_f32(a4->f0x44_32);
        v8 = (void *)a4 + 8;
        v9 = 12;
    } else {
        if ((uint8_t)sub_141246180(a1, a2, a3) != 0) {
            v10 = (struct s_1417341a0_33 *)a2->f0x20_64;
            if (v10 == NULL || (int32_t)v10->f0x1c8_32 > 0) {
                v11 = 60;
            } else {
                v11 = 64;
            }
            a4->f0x0_64 = v_fmul32x4((uint128_t)a4->f0x0_64, v_shuffle32x4((uint128_t)*(uint32_u *)((void *)a4 + v11), (uint128_t)a4->f0x38_32, 0, 4, 2, 3));
        }
        if (v4 != 0) {
            if ((uint8_t)sub_141734430(a1->f0x9c_32) != 0) {
                if ((uint8_t)sub_143628f80(a2) == 0) {
                    a4->f0x4_f32 = a4->f0x4_f32 * 0.5f;
                }
            }
        }
        v12 = a2->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v12) != 0) {
            v13 = a4->f0x50_f32;
            if (!(v13 > 0.0f)) goto L_b7;
            v7 = v13;
            v8 = a4;
            v9 = 4;
        } else {
            if ((uint8_t)sub_144f988c0(v12) == 0) goto L_b7;
            v14 = a4->f0x50_f32;
            if (!(v14 > 0.0f)) goto L_b7;
            v7 = v14;
            v8 = a4;
            v9 = 4;
        }
    }
    v8->f0x0_f32 = v7 * v8->f0x0_f32;
    v15 = (void *)a4 + v9;
    *(float_u *)v15 = v7 * *(float_u *)v15;
L_b7:
    v16 = a4->f0x54_f32;
    if (v16 > 0.0f) {
        if ((uint8_t)sub_1412460c0(a1->f0x9c_32, a2, (uint16_t)v2->f0x8_32, v3, v1, 0) != 0) {
            a4->f0x0_64 = v_fmul32x4((uint128_t)a4->f0x0_64, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0));
        }
    }
    if (v4 != 0) {
        if (sub_144da6540(a1->f0x9c_32) != 0) {
            v17 = (struct s_1417341a0_32 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0xa549d9fc);
            if (v17 != NULL) {
                v18 = sub_14139c7b0(v17->f0x58_32);
            } else {
                v18 = 0;
            }
            if (v18 == (uint64_t)a2) {
                v19 = *(uint32_u *)&g_148765abc;
                a4->f0x0_64 = v_fmul32x4((uint128_t)a4->f0x0_64, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
            }
        }
    }
    if ((uint8_t)sub_1409b28f0(a1, v2->f0x8_32, v2->f0xc_32, a2, v3) != 0) {
        a4->f0x34_16 = 0;
        a4->f0x36_8 = 0;
    }
    return;
}
