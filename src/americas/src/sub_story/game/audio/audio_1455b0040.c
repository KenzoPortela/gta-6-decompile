#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b0040.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

int32_t sub_1455b0040(struct s_1455b0040_0 *a1)
{
    return f32_to_i32_trunc(f32_fma(a1->f0x4_f32, 8.0f, a1->f0x0_f32));
}
