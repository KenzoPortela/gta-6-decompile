#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142dcc8c0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"

void sub_142dcc8c0(struct s_142dcc8c0_0 *a1, uint8_t a2)
{
    a1->f0x145_8 = (a1->f0x145_8 & 0xfd) | (a2 << 1);
    return;
}
