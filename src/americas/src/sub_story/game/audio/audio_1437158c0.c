#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437158c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/task/ai_142e34870.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int8_t class_1464fa190__vf4(uint64_t a1, struct s_1437158c0_1 *a2)
{
    struct s_1437158c0_32 *v1;
    struct s_1437158c0_33 *v2;
    uint32_t v3, v5, v11, v13;
    struct s_1437158c0_34 *v4;
    struct s_1437158c0_35 *v6;
    struct s_1437158c0_36 *v7;
    struct s_1437158c0_37 *v8;
    struct s_1437158c0_38 *v9;
    uint8_t v10, v12;
    float v14;

    v1 = (struct s_1437158c0_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437158c0_33 *)v1->f0x30_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1437158c0_34 *)sub_144eb3780(v3);
    v5 = v1->f0x3c_32;
    if ((uint8_t)sub_14092e5c0(v4->f0x8_64, v5) == 0) {
        return 0;
    }
    v6 = (struct s_1437158c0_35 *)sub_1450e1790(v2, v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1437158c0_36 *)sub_144f1bf10(v3);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1437158c0_37 *)sub_144ed5cb0(v7->f0x24_32, v7->f0x30_64, (uint32_t)(int16_t)v6->f0x30_16);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1437158c0_38 *)v8->f0x8_64;
    v10 = v9->f0x18_8;
    if ((v10 & 1) != 0) {
        return 0;
    }
    v11 = v8->f0x58_32;
    if ((v11 & 0x40000) == 0) {
        if ((v10 & 2) == 0 || (v10 & 4) != 0) {
            v12 = v11;
        } else {
            v13 = v11 & 0x400000;
            v12 = 1;
            if (v13 == 0) {
                return v12;
            }
        }
        v14 = v9->f0x8_f32;
        v12 = 1;
        if (0.0f > v14) {
            return v12;
        }
        if (0.01f > f32_min_x86(1.0f, v14)) {
            return v12;
        }
    }
    return 0;
}
