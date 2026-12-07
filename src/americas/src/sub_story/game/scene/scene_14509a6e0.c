#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

void sub_14509a6e0(struct s_14509a6e0_0 *a1, int32_t a2, uint16_t a3)
{
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    *(uint16_u *)((void *)a1 + ((int64_t)a2 << 3) + 4) = a3;
    return;
}
