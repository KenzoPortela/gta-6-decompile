#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141245e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/peds/peds_14050e480.h"
#include "americas/src/sub_story/game/task/ai_1412460c0.h"
#include "americas/src/sub_story/game/peds/peds_141246180.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a0d0.h"
#include "americas/src/sub_story/game/system/system_14146f050.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"

float sub_141245e90(struct s_141245e90_0 *a1, struct s_141245e90_1 *a2, struct s_141246180_2 *a3, struct s_141245e90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct s_141245e90_34 *v2;
    struct s_141245e90_33 *v3;
    float v4, v5, v10, v13;
    struct s_141245e90_1 *v6;
    uint64_t v7, v9;
    uint32_t v8;
    struct s_141245e90_32 *v11;
    struct s_14012adf0_0 *v12;

    v1 = (void *)a5;
    v2 = (struct s_141245e90_34 *)a6;
    v3 = (struct s_141245e90_33 *)a7;
    if (a2 == NULL) {
        v4 = 1.0f;
        v5 = 1.0f;
    } else {
        v6 = a2->f0x30_8 == 3 ? a2 : NULL;
        v7 = sub_145324240(a2);
        v8 = a1->f0x9c_32;
        if ((uint8_t)sub_1412460c0(v8, a2, (uint16_t)v3->f0x8_32, v2, v7, 0) == 0) {
            if (v2 != NULL) {
                v9 = sub_144de7c70(v2->f0x60_32);
                if (v9 != 0) {
                    if (v9 != (uint64_t)a2) {
                        v10 = a4->f0x24_f32;
                        if (v10 != 1.0f && ((v3->f0x0_8 & 0x18) != 0 || (v3->f0x5_8 & 1) != 0)) {
                            v11 = (struct s_141245e90_32 *)sub_144da6540(v8);
                            if (v11 != NULL) {
                                v12 = (struct s_14012adf0_0 *)v11->f0x10c8_64;
                                if (v12 == NULL) {
                                    v13 = 1.0f;
                                    v4 = 1.0f;
                                    goto L_b16;
                                }
                                if (sub_14128a0d0(v12, *(uint32_u *)&g_148765ad4) == (uint64_t)a2) {
                                    v13 = v10;
                                } else {
                                    v13 = 1.0f;
                                }
                                v4 = 1.0f;
                                goto L_b16;
                            }
                        }
                    }
                    v13 = 1.0f;
                    v4 = 1.0f;
                    goto L_b16;
                }
            }
            if (v6 == NULL) {
                v4 = 1.0f;
                v5 = 1.0f;
                return v4 * v5 * a4->f0x14_f32;
            }
            if ((uint8_t)sub_145226d60(v6->f0x9c_32) != 0) {
                v13 = 1.0f;
                v4 = as_f32(a4->f0x20_32);
                goto L_b6;
            }
            v13 = 1.0f;
            v4 = 1.0f;
            goto L_b6;
        }
        v13 = 1.0f;
        v4 = as_f32(a4->f0x1c_32);
    L_b16:
        if (v6 == NULL) {
            v5 = v13;
            return v4 * v5 * a4->f0x14_f32;
        }
    L_b6:
        if ((uint8_t)sub_141246180(a1, v6, a3) != 0) {
            if ((int32_t)sub_1416b2240(a1, v6, a3, *(uint8_t *)v1, 0, 0, 0) <= 2) {
                return v13 * v4 * a4->f0x18_f32;
            }
        }
        if (*(uint8_t *)v1 == 1) {
            if ((uint8_t)sub_14146f050(a1->f0x9c_32, v6) == 0) {
                v5 = v13;
            } else {
                if ((uint8_t)sub_14050e480(a1, 1) == 0) {
                    return v13 * v4 * 90.0f;
                }
                v5 = v13;
            }
        } else {
            v5 = v13;
        }
    }
    return v4 * v5 * a4->f0x14_f32;
}
