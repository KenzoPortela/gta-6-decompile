#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32cd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_145f32cd0(struct s_145f32cd0_0 *a1, float a2)
{
    a1->f0xa0_f32 = f32_min_x86(f32_max_x86(a2, 0.0f), 1.0f);
    return;
}
