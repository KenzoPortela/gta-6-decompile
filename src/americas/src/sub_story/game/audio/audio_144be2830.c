#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12b40.h"

void sub_144be2830(struct s_144be2830_0 *a1, float a2)
{
    if (a1 == NULL) {
        return;
    }
    *(float_u *)(sub_145b12b40(a1) + 8) = a2;
    sub_142b83a90(a1->f0x9c_32); return;
}
