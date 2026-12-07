#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426a3a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

uint64_t class_14621d5c0::vf109(struct s_1400016d0_33 *a2, struct s_1426a3a90_2 *a3)
{
    uint64_t v1, v4, v5;
    float v2, v3;

    sub_141187ca0(((struct class_146209880 *)(this)), a2, ((struct s_141187ca0_2 *)(a3)));
    a3->f0xb4_32 = *(uint32_u *)&g_149c3a954;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_149c3a95c;
    v3 = *(float_u *)&g_149c3a958;
    v4 = v1 >> 32;
    v5 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v4;
    *(uint64_u *)&g_146df5b88 = v5;
    a3->f0xb8_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    return v4;
}
