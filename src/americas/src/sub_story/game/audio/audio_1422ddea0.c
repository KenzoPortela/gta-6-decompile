#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422ddea0.h"
#include "americas/src/sub_story/game/audio/audio_1422dddf0.h"

void sub_1422ddea0(struct s_1422ddea0_0 *a1)
{
    if (a1->f0x487_8 == 1) {
        a1->f0x4a4_32 = 0x3f800000;
        a1->f0x4c8_8 = a1->f0x4c8_8 & 0xfd;
        a1->f0x487_8 = 0;
    }
    return;
}
