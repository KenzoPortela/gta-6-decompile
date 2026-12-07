#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144549780.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/frontend/frontend_14169d2d0.h"

void sub_144549780(struct s_144549780_0 *a1, uint32_t a2)
{
    if (a1->f0x264_32 != a2) {
        a1->f0x264_32 = a2;
        if (a2 == 2) {
            sub_14169d720(a1, 0); return;
        }
    }
    return;
}
