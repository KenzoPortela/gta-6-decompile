#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422de0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

void sub_1422de0e0(struct s_1422de0e0_0 *a1, float a2)
{
    a1->f0x452_8 = (a1->f0x452_8 & 0xf9) | 2;
    a1->f0x45c_32 = as_u32(a2);
    return;
}
