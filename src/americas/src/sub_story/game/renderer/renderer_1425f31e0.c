#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f31e0.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"

void sub_1425f31e0(float a1, float a2, struct s_1425f31e0_2 *a3)
{
    a3->f0x0_32 = *(uint32_u *)&g_14765a6d0;
    a3->f0x4_32 = *(uint32_u *)&g_14765a6d4;
    a3->f0x8_32 = as_u32(a1);
    a3->f0xc_f32 = f32_fma(a2, -14.0f, 16.0f);
    return;
}
