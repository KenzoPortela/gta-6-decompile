#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14433ded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141d0b370.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14433ded0(struct s_14433ded0_0 *a1)
{
    struct s_14433ded0_32 *v1;

    v1 = (struct s_14433ded0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((int8_t)v1->f0xe50_8 <= -1) {
            sub_141d0b370(a1, 1);
            v1->f0xe50_8 = v1->f0xe50_8 & 0x7f;
        }
    }
    return;
}
