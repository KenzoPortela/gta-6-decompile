#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b7a550.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_141551a40.h"
#include "americas/src/sub_story/game/task/ai_141e28260.h"

uint64_t class_14652d7a0::vf7(struct s_143b7a550_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    float v3, v6, v7;
    int32_t v8;
    uint8_t v9;

    ((struct class_14652d750 *)((struct class_14652d750 *)this))->vf7(((struct s_141551a40_1 *)(a2)));
    v1 = VCALL(a2, 1)(a2, 0xa4c39ac1);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = this->f0x78_f32;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        a2->f0x84_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (this->f0x7c_f32 - v3) * 3.051851e-5f, v3);
        v6 = this->f0x80_f32;
        v7 = this->f0x84_f32;
        *(uint64_u *)&g_146df5b88 = v5;
        v8 = (uint32_t)v5 & 0x7fff;
        a2->f0x88_f32 = f32_fma((float)v8, (v7 - v6) * 3.051851e-5f, v6);
        v9 = this->f0x88_8;
        a2->f0x8c_8 = v9;
        v1 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | v9;
    }
    return v1;
}
