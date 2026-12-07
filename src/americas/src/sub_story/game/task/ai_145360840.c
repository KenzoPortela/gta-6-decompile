#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145360840.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"

struct s_145360840_0 *sub_145360840(struct s_145360840_0 *a1, float a2, struct s_145360840_2 *a3, struct s_145360840_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a3->f0x0_f32;
    a1->f0x0_f32 = f32_fma(a2, a4->f0x0_f32 - v1, v1);
    v2 = a3->f0x4_f32;
    a1->f0x4_f32 = f32_fma(a2, a4->f0x4_f32 - v2, v2);
    v3 = a3->f0x8_f32;
    a1->f0x8_f32 = f32_fma(a2, a4->f0x8_f32 - v3, v3);
    v4 = a3->f0xc_f32;
    a1->f0xc_f32 = f32_fma(a2, a4->f0xc_f32 - v4, v4);
    v5 = a3->f0x10_f32;
    a1->f0x10_f32 = f32_fma(a2, a4->f0x10_f32 - v5, v5);
    v6 = a3->f0x14_f32;
    a1->f0x14_f32 = f32_fma(a2, a4->f0x14_f32 - v6, v6);
    v7 = a3->f0x18_f32;
    a1->f0x18_f32 = f32_fma(a2, a4->f0x18_f32 - v7, v7);
    v8 = a3->f0x1c_f32;
    a1->f0x1c_f32 = f32_fma(a2, a4->f0x1c_f32 - v8, v8);
    return a1;
}
