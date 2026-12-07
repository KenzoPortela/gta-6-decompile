#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8310.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

void sub_1457c8310(struct class_14640ee90 *a1)
{
    float v1, v3;
    uint64_t v2, v4;

    v1 = a1->f0x470_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (a1->f0x474_f32 - v1) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x46c_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1);
    a1->f0x6e0_8 = 0;
    return;
}
