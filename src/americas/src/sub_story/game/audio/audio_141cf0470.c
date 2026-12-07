#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf0470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int32_t sub_141cf0470(struct s_141cf0470_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e63d10(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_140b76130(v1 + 576, 0, -1.0f);
        }
    }
    return 0;
}
