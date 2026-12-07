#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14388a420.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_140575550.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

float sub_14388a420(uint32_t a1)
{
    struct s_14388a420_32 *v1;
    uint8_t v2;
    struct s_14388a420_33 *v3;
    uint32_t v4;
    struct s_14388a420_34 *v5;
    float v6, v7;

    v1 = (struct s_14388a420_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return -1.0f;
    }
    v2 = v1->f0x121_8;
    v3 = (struct s_14388a420_33 *)v1->f0x100_64;
    if (((v3 != NULL) & (v2 >> 1)) != 1 || (v2 & 4) == 0 || v1->f0xd8_64 == 0) {
        return -1.0f;
    }
    if (sub_1450bb780(a1) == 0 || (int16_t)v3->f0x48_16 < 1) {
        v4 = 0xbf800000;
    } else {
        v5 = (struct s_14388a420_34 *)sub_140682120(v3->f0x50_64, 0);
        v6 = v5->f0x3c_f32;
        v7 = v6 - v5->f0x40_f32;
        if (!f32_lessgreater(v7, 0.0f)) {
            v4 = 0xbf800000;
        } else {
            v4 = as_u32((v6 - v5->f0x38_f32) / v7);
        }
    }
    return as_f32(v4);
}
