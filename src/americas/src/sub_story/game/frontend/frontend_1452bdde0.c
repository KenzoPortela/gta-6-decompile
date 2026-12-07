#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452bdde0.h"
#include "americas/src/sub_story/game/audio/audio_1404b7090.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"

void sub_1452bdde0(struct s_1452bdde0_0 *a1)
{
    if ((a1->f0x418_8 & 2) != 0 && a1->f0x41c_8 == 0) {
        if ((uint8_t)sub_1404b7090(a1->f0x410_64) != 0 && a1->f0x244_16 == 0) {
            sub_141694e30((void *)a1 + 592, a1->f0x410_64); return;
        }
    }
    return;
}
