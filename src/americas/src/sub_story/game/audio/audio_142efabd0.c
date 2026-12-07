#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efabd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_142efabd0(struct s_142efabd0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144e25680_0 *v2;

    v1 = a1->f0x10_32;
    v2 = (struct s_144e25680_0 *)a1->f0x8_64;
    if (a1->f0x0_8 != 1) {
        sub_140488dc0(v2, v1); return;
    }
    sub_140488dd0(v2, v1, a3); return;
}
