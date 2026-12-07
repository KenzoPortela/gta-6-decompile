#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fbfb70.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_144fbfbc0.h"

void sub_144fbfb70(struct s_144fbfb70_0 *a1, uint32_t a2)
{
    if ((int32_t)sub_144fbfbc0(a2, a1->f0x30_64)   >= 1) {
        if (a1->f0x310_8 == 1 && (a1->f0x311_8 & 1) != 0) {
            return;
        }
    }
    return;
}
