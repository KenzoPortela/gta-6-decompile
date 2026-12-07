#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14007a7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14518b610.h"

void sub_14007a7d0(struct s_14007a7d0_0 *a1, uint8_t a2)
{
    a1->f0xc4_32 = 0;
    if (((a2 | a1->f0x1f3_8) & 1) != 0) {
        sub_14518b610(a1); return;
    }
    return;
}
