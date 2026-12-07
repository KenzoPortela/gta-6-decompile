#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac4f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/peds/peds_1416fe190.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

struct class_14650f240 *sub_141ac4f50(struct s_141ac4f50_0 *a1, struct s_141ac4f50_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v6, v8;
    struct s_141ac4f50_32 *v2;
    struct s_143d20fd0_0 *v3;
    bool v4, v11, v15;
    struct s_141ac4f50_33 *v5;
    uint64_t v7, v13;
    struct s_141ac4f50_34 *v9;
    struct s_141ac4f50_35 *v10, *v12, *v16;
    uint8_t v14;
    struct class_14650f240 *v17;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141ac4f50_32 *)sub_1400f7490(v1);
    v3 = (struct s_143d20fd0_0 *)sub_144f1bf10(v1);
    v4 = v2 == NULL;
    if (!v4 && v3 != NULL && a1->f0xfa_8 <= 6) {
        v5 = (struct s_141ac4f50_33 *)sub_1451eddb0(v2->f0x8_64, a3);
        if (v5 != NULL) {
            v6 = v5->f0x2c_32;
            if (v6 == 7 || v6 == 2) {
                sub_143d20fd0(v3);
            }
        }
    }
    sub_1414ab6f0(a1, a2, 0, ((uint32_t)a4 & 0x40) >> 6);
    v7 = sub_14096c700(a1);
    if ((((uint32_t)v7 != a3) | v4) == 0 && v2->f0xf4c_32 == 5) {
        sub_140fc5030(v2, 1, 0, 0);
        v7 = (uint32_t)v7;
    }
    if ((uint32_t)v7 == a3 && (uint8_t)(a1->f0xfa_8 - 7) < 2) {
        v8 = a1->f0x9c_32;
        v9 = (struct s_141ac4f50_34 *)sub_145504340(v8);
        if (v9 != NULL) {
            v10 = (struct s_141ac4f50_35 *)sub_144dd7540(a2->f0x9c_32);
            if (v10 == NULL) {
                v11 = !((a4 >> 40) & 1);
                v12 = (struct s_141ac4f50_35 *)sub_144dc3fc0(v8);
                v13 = ((uint64_t)(uint32_t)(uint64_t)v12 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)v12 ^ 1) & v11);
            } else {
                if ((v10->f0x56b_8 & 0x20) != 0) {
                    v14 = 1;
                } else {
                    v14 = v10->f0x55c_8 >> 7;
                }
                if (v14 != 0) {
                    v13 = 0;
                } else if (((v10->f0x38_32 & 0x40000) | (v10->f0x10_32 & 0x4000000)) != 0) {
                    v13 = 0;
                } else {
                    v15 = !((a4 >> 40) & 1);
                    v16 = (struct s_141ac4f50_35 *)sub_144dc3fc0(v8);
                    v13 = ((uint64_t)(uint32_t)(uint64_t)v16 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)v16 ^ 1) & v15);
                }
            }
            sub_140461e80(v9, v13, 0, 3.4028235e38f, 0x7f7fffff, v9->f0xbc_8, 0);
        }
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_140313300(0xb2df0f32) != 0) {
            sub_142910600(0xb2df0f32, 23);
        }
    }
    sub_141ac5150(a1->f0x9c_32);
    v17 = (struct class_14650f240 *)sub_14066f0d0(a1->f0x9c_32);
    if (v17 == NULL) {
        return v17;
    }
    return FD_ANY(((struct class_14650f240 *)(v17))->vf35(255));
}

void sub_141ac5150(uint32_t a1)
{
    struct s_141ac5150_32 *v1;
    uint64_t v2;

    v1 = (struct s_141ac5150_32 *)sub_1408a1820(a1);
    if (v1 != NULL && v1->f0x1e0_8 == 7) {
        v2 = sub_144eb3780(a1);
        if (v2 != 0) {
            if (sub_144eb37f0(((void *)(v2 + 64))) != 0) {
                return;
            }
        }
        sub_1416fe190(v1, 9); return;
    }
    return;
}
