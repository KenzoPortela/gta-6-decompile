#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_144dd0a60(uint32_t a1)
{
    struct s_144dd0a60_32 *v1;

    v1 = (struct s_144dd0a60_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144dd0a90(v1->f0xf74_32);
}
