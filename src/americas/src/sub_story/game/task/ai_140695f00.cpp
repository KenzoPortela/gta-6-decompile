#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140695f00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_140696470.h"
#include "americas/src/sub_story/game/renderer/renderer_1453696c0.h"

void class_14638d570::vf2(uint128_t a2)
{
    float v1, v5, v6, v7;
    uint64_t v2, v3, v4;

    v1 = this->f0x288_f32 + *(float_u *)&g_14abce278;
    this->f0x288_f32 = v1;
    if (v1 > this->f0x28c_f32) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        this->f0x288_f32 = f32_fma(-3.051851e-5f, (float)(int32_t)((uint32_t)v3 & 0x7fff), -0.666f);
        *(uint64_u *)&g_146df5b88 = v4;
        this->f0x28c_f32 = f32_fma(3.051851e-5f, (float)(int32_t)((uint32_t)v4 & 0x7fff), 0.666f);
    }
    ((struct class_146674940 *)((struct class_146674940 *)this))->vf2(a2);
    v5 = this->f0x284_f32;
    if (v5 == 3.4028235e38f) {
        return;
    }
    if (this->f0x44_8 != 0) {
        return;
    }
    v6 = v5 - as_f32((uint32_t)a2);
    this->f0x284_f32 = v6;
    if (!(0.0f > v6)) {
        return;
    }
    if (this->f0x2a0_16 != 0 || this->f0x220_64 != 0) {
        v7 = this->f0xa0_f32;
        if (v7 != 0.0f) {
            sub_140696470(((struct s_1402b2330_0 *)(this)), 0, 0.0f, 0.0f); return;
        }
    } else {
        this->f0x2a2_8 = this->f0x2a2_8 | 8;
    }
    return;
}
