#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb7530.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/camera/camera_142bdbe50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144f65d90.h"

void sub_144eb7530(struct s_144eb7530_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        sub_140004b40(&g_147c17c70);
        sub_144f65de0(a1);
        sub_144d9dab0(&g_147c17c70); return;
    }
    return;
}
