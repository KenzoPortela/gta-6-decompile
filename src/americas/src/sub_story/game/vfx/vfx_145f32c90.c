#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32c90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_145f32c90(struct s_145f32c90_0 *a1, float a2)
{
    a1->f0x9c_f32 = f32_min_x86(f32_max_x86(a2, -1.0f), 1.0f);
    return;
}
