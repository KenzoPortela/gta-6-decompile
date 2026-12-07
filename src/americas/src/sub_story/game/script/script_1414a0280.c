#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a0280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/text/text_1410fc060.h"
#include "americas/src/sub_story/game/script/script_1414a0460.h"
#include "americas/src/sub_story/game/peds/peds_142d9c2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1414a0280(struct class_1463c0050 *a1)
{
    uint64_t v1, v10, v14, v16, v20, v23;
    uint32_t v2, v13, v18, v21;
    struct s_1414a0280_33 *v3;
    struct s_1414a0280_34 *v4;
    uint16_t v5, v8, v11;
    float v6;
    struct s_1414a0280_35 *v7;
    void *v9, *v17;
    struct s_1414a0280_36 *v12, *v15;
    struct s_1414a0280_37 *v19;
    int32_t v22;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        if ((uint8_t)sub_143084010(a1, v2) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_1414a0460(v2) == 0) {
        return;
    }
    v3 = (struct s_1414a0280_33 *)a1->f0x3f0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1414a0280_34 *)v3->f0x158_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_16;
    if (v5 == 0) {
        v6 = 1.0f;
    } else {
        v7 = (struct s_1414a0280_35 *)sub_144e23bb0(*(uint32_u *)v1);
        if (v7 == NULL) {
            v6 = 1.0f;
        } else if ((v7->f0x10_8 & 1) != 0) {
            v8 = *(uint16_u *)&g_14ab72ec0;
            if (v8 == 0) {
                v6 = 1.0f;
            } else {
                v9 = (void *)v4->f0x8_64;
                v10 = ((uint32_t)v5 << 5) + (uint64_t)v9;
                v11 = v8;
                do {
                    if (v11 != 0) {
                        v12 = *(ptr_u *)&g_14ab72eb8;
                        v13 = *(uint32_u *)v9;
                        v14 = v11;
                        v15 = v12;
                        do {
                            v16 = v14 >> 1;
                            v17 = (void *)v15 + (v16 << 4);
                            v18 = *(uint32_u *)v17;
                            v14 = v18 >= v13 ? v16 : ~v16 + v14;
                            v15 = (struct s_1414a0280_36 *)(v18 < v13 ? (uint64_t)v17 + 16 : (uint64_t)v15);
                        } while ((int64_t)v14 > 0);
                        if ((uint64_t)v15 == (uint64_t)v12 + ((uint32_t)v11 << 4) || v15->f0x0_32 != v13) goto continue_b20;
                        v19 = (struct s_1414a0280_37 *)v15->f0x8_64;
                        if (v19 == NULL || v19->f0x184_32 == 0) goto continue_b20;
                        if ((uint8_t)sub_142d9c2e0(v7, (void *)v19 + 384) != 0) {
                            v6 = 2.0f;
                            goto L_b7;
                        }
                        v11 = *(uint16_u *)&g_14ab72ec0;
                    }
                continue_b20:
                    v9 = v9 + 32;
                } while ((uint64_t)v9 != v10);
                v6 = 1.0f;
            }
        } else {
            v6 = 1.0f;
        }
    }
L_b7:
    v20 = *(uint64_u *)&g_146df5b88;
    v21 = v4->f0x0_32;
    v22 = v4->f0x4_32 - v21;
    v23 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    *(uint64_u *)&g_146df5b88 = v23;
    a1->f0x1ac_32 = (uint32_t)f32_to_i64_trunc(v6 * (float)(int32_t)(f32_to_i32_trunc((float)v22 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v23 & 0x7fff)) + v21)) + *(uint32_u *)&g_14abbef40;
    return;
}
