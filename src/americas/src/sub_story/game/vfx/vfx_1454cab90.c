#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cab90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ec26b0.h"

void sub_1454cab90(struct s_1454cab90_0 *a1)
{
    a1->f0x2c8_f32 = a1->f0x2c8_f32 + *(float_u *)&g_14abbef4c;
    if ((a1->f0xbb0_8 & 2) != 0) {
        sub_140ec26b0(a1); return;
    }
    return;
}
