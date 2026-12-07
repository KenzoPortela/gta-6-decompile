#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140117a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

uint64_t sub_140117a80(uint32_t a1)
{
    struct s_140117a80_32 *v1;

    v1 = (struct s_140117a80_32 *)sub_144dd0bd0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9fa40(v1->f0x9c_32);
}
